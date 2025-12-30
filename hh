<!doctype html>
<html lang="fr" dir="ltr">
<head>
<meta charset="utf-8" />
<meta name="viewport" content="width=device-width, initial-scale=1" />
<title>Zayris Trading | Premium Edition</title>

<link rel="preconnect" href="https://fonts.googleapis.com">
<link href="https://fonts.googleapis.com/css2?family=Rajdhani:wght@500;600;700&family=Inter:wght@400;500;800&display=swap" rel="stylesheet">

<style>
:root{
  --bg-dark:#121212;
  --bg-panel:#1e1e1e;
  --accent:#00e5ff;
  --accent-dim:rgba(0,229,255,.15);
  --text-main:#fff;
  --text-muted:#a0a0a0;
  --border:#333;
}

*{box-sizing:border-box}
html{scroll-behavior:smooth}
body{
  margin:0;
  font-family:Inter,sans-serif;
  background:var(--bg-dark);
  color:var(--text-main);
  overflow-x:hidden;
  padding-top:80px;
}

/* ===== HERO BACKGROUND ===== */
#hero-canvas{
  position:fixed;
  inset:0;
  z-index:-2;
}
.hero-overlay{
  position:fixed;
  inset:0;
  background:linear-gradient(135deg,var(--accent-dim),transparent 60%);
  z-index:-1;
}

/* ===== HERO CONTENT ===== */
.hero-content{
  position:fixed;
  top:50%;
  left:50%;
  transform:translate(-50%,-50%);
  text-align:center;
  max-width:900px;
  padding:0 20px;
  z-index:5;
}
.hero h1{
  font-family:Rajdhani,sans-serif;
  font-size:clamp(3rem,8vw,6rem);
  margin:0 0 1rem;
  background:linear-gradient(135deg,var(--accent),#fff);
  -webkit-background-clip:text;
  -webkit-text-fill-color:transparent;
}
.hero p{
  font-size:clamp(1.1rem,3vw,1.4rem);
  margin-bottom:2rem;
}
.hero-cta{
  display:inline-block;
  padding:16px 36px;
  border-radius:50px;
  font-weight:800;
  text-decoration:none;
  background:linear-gradient(135deg,var(--accent),#0099cc);
  color:#000;
}

/* ===== NAVBAR ===== */
.nav-wrap{
  position:fixed;
  top:0;
  width:100%;
  z-index:100;
  background:rgba(18,18,18,.95);
  backdrop-filter:blur(15px);
  border-bottom:1px solid var(--border);
}
.navbar{
  max-width:1200px;
  margin:auto;
  padding:15px 20px;
  display:flex;
  justify-content:space-between;
  align-items:center;
}
.brand{
  font-weight:800;
  text-decoration:none;
  color:#fff;
}
.nav-links a{
  margin:0 10px;
  text-decoration:none;
  color:var(--text-muted);
}
.lang-btn{
  border:1px solid var(--border);
  background:none;
  color:var(--text-muted);
  padding:6px 10px;
  cursor:pointer;
}
.lang-btn.active{
  background:var(--accent);
  color:#000;
}

/* ===== SECTIONS ===== */
section{
  padding:100px 0;
  scroll-margin-top:100px;
}
.section-title{
  text-align:center;
  margin-bottom:50px;
}
.section-title h2{
  font-family:Rajdhani;
  font-size:clamp(2.5rem,5vw,4rem);
  background:linear-gradient(135deg,var(--accent),#fff);
  -webkit-background-clip:text;
  -webkit-text-fill-color:transparent;
}

/* ===== GRID ===== */
.grid{
  max-width:1200px;
  margin:auto;
  padding:0 20px;
  display:grid;
  grid-template-columns:repeat(auto-fill,minmax(280px,1fr));
  gap:25px;
}
.card{
  background:var(--bg-panel);
  border:1px solid var(--border);
  border-radius:12px;
  overflow:hidden;
  transition:.3s;
}
.card:hover{
  transform:translateY(-8px);
  border-color:var(--accent);
}
.media{
  aspect-ratio:1;
  display:flex;
  align-items:center;
  justify-content:center;
  font-size:4rem;
}
.body{
  padding:20px;
}
.price{
  color:var(--accent);
  font-size:2rem;
  font-weight:800;
}

/* ===== FOOTER ===== */
footer{
  text-align:center;
  padding:50px 20px;
  border-top:1px solid var(--border);
  color:var(--text-muted);
}

/* ===== RTL ===== */
html[dir="rtl"]{direction:rtl}

/* ===== MOBILE ===== */
@media(max-width:768px){
  .navbar{flex-direction:column;gap:10px}
  .hero-content{top:50%}
}
</style>
</head>

<body>

<canvas id="hero-canvas"></canvas>
<div class="hero-overlay"></div>

<nav class="nav-wrap">
  <div class="navbar">
    <a class="brand" href="#">ZAYRIS</a>
    <div class="nav-links">
      <a href="#products" data-i18n="nav_products">PRODUITS</a>
      <a href="https://wa.me/212693638753" target="_blank" data-i18n="nav_contact">CONTACT</a>
    </div>
    <div>
      <button class="lang-btn active" onclick="setLang('fr')">FR</button>
      <button class="lang-btn" onclick="setLang('ar')">AR</button>
    </div>
  </div>
</nav>

<div class="hero-content hero">
  <h1 data-i18n="hero_title">ZAYRIS TRADING</h1>
  <p data-i18n="hero_sub">Microfibres premium pour un nettoyage parfait</p>
  <a class="hero-cta" href="https://wa.me/212693638753" target="_blank" data-i18n="btn">Commander</a>
</div>

<section id="products">
  <div class="section-title">
    <h2 data-i18n="prod_title">Collection Exclusive</h2>
  </div>
  <div class="grid">
    <div class="card">
      <div class="media">🌀</div>
      <div class="body">
        <h3>Twisted Loop</h3>
        <div class="price">100 DHS</div>
      </div>
    </div>
  </div>
</section>

<footer>
  © 2025 Zayris Trading
</footer>

<script>
/* ===== LANG ===== */
const dict={
  fr:{
    nav_products:"PRODUITS",
    nav_contact:"CONTACT",
    hero_title:"ZAYRIS TRADING",
    hero_sub:"Microfibres premium pour un nettoyage parfait",
    btn:"Commander",
    prod_title:"Collection Exclusive"
  },
  ar:{
    nav_products:"المنتجات",
    nav_contact:"اتصل بنا",
    hero_title:"زايريس للتجارة",
    hero_sub:"مايكروفايبر احترافي لتنظيف مثالي",
    btn:"اطلب الآن",
    prod_title:"المجموعة الحصرية"
  }
};

function setLang(l){
  document.documentElement.lang=l;
  document.documentElement.dir=l==="ar"?"rtl":"ltr";
  document.querySelectorAll(".lang-btn").forEach(b=>{
    b.classList.toggle("active",b.textContent.toLowerCase()===l);
  });
  document.querySelectorAll("[data-i18n]").forEach(el=>{
    el.innerHTML=dict[l][el.dataset.i18n];
  });
}

/* ===== CANVAS LIGHT ===== */
const c=document.getElementById("hero-canvas"),
ctx=c.getContext("2d");
function resize(){
  c.width=innerWidth;
  c.height=innerHeight;
}
addEventListener("resize",resize);
resize();

let t=0;
function anim(ts){
  ctx.clearRect(0,0,c.width,c.height);
  ctx.fillStyle="#0d1b2a";
  ctx.fillRect(0,0,c.width,c.height);
  t+=0.5;
  requestAnimationFrame(anim);
}
anim();
</script>

</body>
</html>
