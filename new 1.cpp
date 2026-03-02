<style>
        :root {
            --primary: #ff477e;
            --secondary: #ff8fab;
            --accent: #ffd166;
            --drink: #48cae4;
            --dark: #2d3436;
            --glass: rgba(255, 255, 255, 0.9);
            --gradient: linear-gradient(135deg, #ff477e 0%, #ff8fab 100%);
            --shadow: 0 20px 40px rgba(0,0,0,0.06);
        }

        * { margin: 0; padding: 0; box-sizing: border-box; scroll-behavior: smooth; }
        
        body { 
            background: #fffcfd; 
            color: var(--dark); 
            font-family: 'Quicksand', sans-serif;
            overflow-x: hidden;
        }

        /* --- Animations --- */
        @keyframes fadeInUp {
            from { opacity: 0; transform: translateY(30px); }
            to { opacity: 1; transform: translateY(0); }
        }

        .reveal { animation: fadeInUp 0.8s ease forwards; }

        /* --- Navigation --- */
        nav {
            position: fixed;
            top: 20px;
            left: 50%;
            transform: translateX(-50%);
            width: 90%;
            max-width: 1100px;
            background: rgba(255, 255, 255, 0.8);
            backdrop-filter: blur(15px);
            padding: 15px 40px;
            border-radius: 100px;
            display: flex;
            justify-content: space-between;
            align-items: center;
            z-index: 1000;
            border: 1px solid rgba(255,255,255,0.4);
            box-shadow: 0 10px 30px rgba(0,0,0,0.05);
        }

        .nav-logo { font-family: 'Fredoka'; font-size: 1.5rem; color: var(--primary); text-decoration: none; font-weight: 700; }
        .nav-links a { text-decoration: none; color: var(--dark); margin-left: 25px; font-weight: 600; font-size: 0.9rem; transition: 0.3s; }
        .nav-links a:hover { color: var(--primary); }

        /* --- Background Decoration --- */
        .bg-decoration { position: fixed; top: 0; left: 0; width: 100%; height: 100%; z-index: -1; pointer-events: none; }
        .sprinkle { position: absolute; width: 12px; height: 4px; border-radius: 5px; animation: fall linear infinite; }
        @keyframes fall {
            0% { transform: translateY(-10vh) rotate(0deg); opacity: 0; }
            20% { opacity: 0.7; }
            100% { transform: translateY(110vh) rotate(360deg); opacity: 0; }
        }

        /* --- HERO SECTION --- */
        .hero-section {
            min-height: 100vh;
            width: 100%;
            display: flex;
            flex-direction: column;
            align-items: center;
            justify-content: center;
            background: var(--gradient);
            color: white;
            text-align: center;
            position: relative;
            padding: 100px 20px;
        }

        .floating-donut {
            position: absolute;
            font-size: 5rem;
            filter: drop-shadow(0 10px 15px rgba(0,0,0,0.2));
            animation: float-around 6s ease-in-out infinite;
            z-index: 1;
            opacity: 0.6;
        }
        @keyframes float-around {
            0%, 100% { transform: translateY(0) rotate(0deg); }
            50% { transform: translateY(-30px) rotate(15deg); }
        }

        .hero-content { position: relative; z-index: 10; max-width: 800px; }
        .hero-content img { width: 100%; max-width: 500px; filter: drop-shadow(0 20px 30px rgba(0,0,0,0.2)); margin-bottom: 30px; }
        
        .hero-section p {
            font-size: clamp(1.1rem, 3vw, 1.5rem);
            margin-bottom: 40px;
            font-weight: 500;
            color: #ffe0e9;
        }

        .cta-button {
            background: var(--accent);
            color: var(--dark);
            padding: 22px 50px;
            border-radius: 100px;
            text-decoration: none;
            font-size: 1.4rem;
            font-weight: 800;
            box-shadow: 0 15px 35px rgba(0,0,0,0.2);
            transition: 0.4s cubic-bezier(0.175, 0.885, 0.32, 1.275);
            display: inline-block;
        }
        .cta-button:hover { transform: scale(1.1) rotate(-2deg); background: #fff; }

        .wave-container { position: absolute; bottom: -2px; left: 0; width: 100%; line-height: 0; }
        .wave-container svg { height: 100px; width: 100%; fill: #fffcfd; }

        /* --- MENU SECTION --- */
        .container { max-width: 1200px; margin: 0 auto; padding: 80px 20px; }
        .section-header { text-align: center; margin-bottom: 60px; }
        .section-title { font-family: 'Fredoka'; font-size: 3.5rem; color: var(--primary); margin-bottom: 10px; }
        
        .items-grid { display: grid; grid-template-columns: repeat(auto-fit, minmax(300px, 1fr)); gap: 30px; }
        
        .item-card { 
            background: white; 
            padding: 20px; 
            border-radius: 40px; 
            border: 1px solid #f0f0f0;
            transition: 0.4s ease;
            text-align: center;
        }
        .item-card:hover { transform: translateY(-10px); box-shadow: var(--shadow); border-color: var(--secondary); }
        
        .item-card img { 
            width: 100%; 
            height: 250px; 
            object-fit: cover; 
            border-radius: 30px; 
            margin-bottom: 20px;
            background: #f9f9f9;
        }

        .price-tag { font-family: 'Fredoka'; font-size: 1.8rem; color: var(--primary); margin-bottom: 15px; }
        .qty-controls { display: flex; align-items: center; justify-content: center; gap: 15px; margin-bottom: 20px; }
        
        .qty-input { 
            width: 60px; border: 2px solid #eee; border-radius: 12px; 
            padding: 8px; text-align: center; font-weight: 700; font-size: 1.1rem;
        }

        .add-btn {
            width: 100%; padding: 18px; border-radius: 20px; border: none;
            color: white; font-weight: 700; cursor: pointer; transition: 0.3s;
            font-family: 'Quicksand';
        }
        .btn-donut { background: var(--primary); }
        .btn-drink { background: var(--drink); }
        .add-btn:hover { opacity: 0.9; transform: scale(0.98); }

        /* --- CHECKOUT AREA --- */
        .checkout-grid { display: grid; grid-template-columns: 1fr 400px; gap: 40px; margin-top: 60px; align-items: start; }
        @media (max-width: 900px) { .checkout-grid { grid-template-columns: 1fr; } }

        .panel { 
            background: white; padding: 40px; border-radius: 40px; 
            box-shadow: var(--shadow); border: 1px solid #f0f0f0;
        }

        .method-card {
            display: flex; align-items: center; padding: 15px 20px;
            border: 2px solid #f7f7f7; border-radius: 20px; margin-bottom: 12px;
            cursor: pointer; transition: 0.2s; font-weight: 600;
        }
        .method-card input { margin-right: 15px; accent-color: var(--primary); }
        .method-card:hover { border-color: var(--secondary); background: #fffcfd; }

        /* Cart Items UI */
        .cart-item {
            display: flex; align-items: center; gap: 15px;
            padding: 15px 0; border-bottom: 1px solid #f1f1f1;
        }
        .cart-item-img { width: 50px; height: 50px; border-radius: 10px; object-fit: cover; }
        .cart-item-info { flex: 1; }
        .cart-item-info b { font-size: 0.9rem; }
        .remove-item { color: #ff477e; cursor: pointer; font-size: 0.8rem; font-weight: 700; border: none; background: none; }

        .grand-total { font-family: 'Fredoka'; font-size: 2.8rem; color: var(--primary); margin-top: 10px; }
        
        #checkout-btn {
            width: 100%; padding: 22px; border-radius: 25px; border: none;
            background: #00b894; color: white; font-size: 1.4rem; font-weight: 800;
            cursor: pointer; margin-top: 30px; transition: 0.3s;
        }
        #checkout-btn:disabled { background: #dfe6e9; cursor: not-allowed; }

        #toast { 
            position: fixed; bottom: 30px; left: 50%; transform: translateX(-50%); 
            background: var(--dark); color: white; padding: 15px 35px; border-radius: 50px; 
            display: none; z-index: 2000; font-weight: 600; box-shadow: 0 10px 30px rgba(0,0,0,0.2); 
        }
    /* Customer Details Form Styling */
        /* Better Form Styling */
.customer-form {
    display: flex;
    flex-direction: column;
    gap: 15px;
}

.form-group {
    display: flex;
    flex-direction: column;
    gap: 5px;
}

.form-group label {
    font-size: 0.85rem;
    font-weight: 700;
    color: var(--dark);
    margin-left: 5px;
}

.form-group input {
    width: 100%;
    padding: 12px 20px;
    border: 2px solid #f0f0f0;
    border-radius: 15px;
    font-family: 'Quicksand', sans-serif;
    font-size: 1rem;
    transition: 0.3s;
}

.form-group input:focus {
    outline: none;
    border-color: var(--secondary);
    background: #fffcfd;
}
    </style>