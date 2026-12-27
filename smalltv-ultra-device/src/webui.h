#pragma once
#include <pgmspace.h>

// ======================================================================
//  Pagina principale di configurazione
// ======================================================================
const char INDEX_HTML[] PROGMEM = R"rawliteral(<!doctype html>
<html lang="it"><head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,viewport-fit=cover">
<meta name="theme-color" content="#05060f">
<title>SmallTV Evolution</title>
<style>
:root{--bg:#05060f;--card:#0e1230;--line:#242a5c;--tx:#f4f6ff;--dim:#8b93c4;--a1:#00e5ff;--a2:#ff2e93}
*{box-sizing:border-box;-webkit-tap-highlight-color:transparent}
html{background:var(--bg)}
body{margin:0;min-height:100vh;color:var(--tx);font:16px/1.45 system-ui,-apple-system,"Segoe UI",Roboto,sans-serif;
background:radial-gradient(900px 480px at 100% -5%,color-mix(in srgb,var(--a2) 22%,transparent),transparent),
radial-gradient(800px 480px at -10% 0,color-mix(in srgb,var(--a1) 18%,transparent),transparent),var(--bg)}
.wrap{max-width:560px;margin:0 auto;padding:20px 16px 120px}
header{display:flex;align-items:center;justify-content:space-between;gap:12px}
h1{margin:0;font-size:26px;letter-spacing:.3px;background:linear-gradient(90deg,var(--a1),var(--a2));-webkit-background-clip:text;background-clip:text;color:transparent}
.logo{display:block;height:44px;width:auto;max-width:100%}
.chip{display:inline-flex;align-items:center;gap:8px;font-size:13px;color:var(--dim);border:1px solid var(--line);border-radius:99px;padding:5px 11px;background:#ffffff08}
.dot{width:8px;height:8px;border-radius:50%;background:#ff4d4d}.dot.on{background:#3ddc84;box-shadow:0 0 8px #3ddc84}
.card{background:linear-gradient(160deg,color-mix(in srgb,var(--card) 90%,#fff 6%),var(--card));border:1px solid var(--line);border-radius:22px;padding:18px;margin:14px 0}
h2{margin:0 0 12px;font-size:12px;letter-spacing:1.6px;text-transform:uppercase;color:var(--dim);font-weight:700}
.live{text-align:center;padding:22px 16px}
#tm{font-size:76px;font-weight:800;line-height:1;font-variant-numeric:tabular-nums;letter-spacing:1px;background:linear-gradient(90deg,var(--tx),var(--a1));-webkit-background-clip:text;background-clip:text;color:transparent}
#sec{font-size:22px;color:var(--a2);font-weight:700;margin-left:6px;font-variant-numeric:tabular-nums}
#ap{font-size:18px;color:var(--a1);font-weight:700;margin-left:6px}
.on-badge{display:none;margin-left:8px;font-size:11px;letter-spacing:.5px;color:#05060f;background:var(--a1);border-radius:99px;padding:2px 9px;vertical-align:middle}
.on-badge.show{display:inline-block}
.thumbs{display:grid;grid-template-columns:repeat(3,1fr);gap:10px;margin-top:14px}
.tb{position:relative;aspect-ratio:1;border-radius:14px;overflow:hidden;border:1px solid var(--line);background:#000}
.tb img{width:100%;height:100%;object-fit:cover;display:block}
.tb button{position:absolute;top:5px;right:5px;width:30px;height:30px;border-radius:50%;border:0;background:#000b;color:#fff;font-size:18px;line-height:1;cursor:pointer}
.tb span{position:absolute;left:6px;bottom:5px;font-size:11px;color:#fff;background:#000a;border-radius:8px;padding:1px 6px}
.btn:disabled{opacity:.45;cursor:default}
#dt{color:var(--dim);text-transform:uppercase;letter-spacing:2px;font-size:13px;margin:6px 0 14px}
.wxrow{display:flex;justify-content:center;align-items:baseline;gap:14px;flex-wrap:wrap}
#wt{font-size:40px;font-weight:700}#wd{color:var(--a1);font-size:17px}
.sub{color:var(--dim);font-size:13px;margin-top:4px}
label{display:block;font-size:14px;color:var(--dim);margin:12px 0 6px}
input[type=text],input[type=number],input[type=password],select{width:100%;background:#00000055;border:1px solid var(--line);color:var(--tx);border-radius:14px;padding:12px 14px;font:inherit;outline:none}
input:focus,select:focus{border-color:var(--a1);box-shadow:0 0 0 3px color-mix(in srgb,var(--a1) 25%,transparent)}
.row{display:flex;gap:10px}.row>*{flex:1}.row>.fix{flex:0 0 auto}
.btn{appearance:none;border:0;border-radius:14px;padding:12px 16px;font:inherit;font-weight:700;color:#05060f;background:linear-gradient(90deg,var(--a1),var(--a2));cursor:pointer}
.btn.ghost{background:#ffffff0d;color:var(--tx);border:1px solid var(--line)}
.btn.warn{background:#ff4d4d22;color:#ff8a8a;border:1px solid #ff4d4d55}
.btn:active{transform:scale(.98)}
.res button{display:block;width:100%;text-align:left;margin:6px 0 0;background:#ffffff0a;border:1px solid var(--line);border-radius:12px;padding:10px 12px;color:var(--tx);font:inherit;cursor:pointer}
.res small{color:var(--dim)}
.themes{display:grid;grid-template-columns:repeat(auto-fit,minmax(96px,1fr));gap:10px}
.th{display:flex;align-items:center;gap:6px;background:#ffffff0a;border:2px solid var(--line);border-radius:14px;padding:10px;color:var(--tx);font:inherit;font-size:14px;cursor:pointer}
.th.on{border-color:var(--a1);background:#ffffff14}
.th i{width:14px;height:14px;border-radius:50%;display:inline-block}
.sw{display:flex;align-items:center;justify-content:space-between;padding:10px 0;border-bottom:1px solid #ffffff10}.sw:last-child{border:0}
.sw span{font-size:15px}.sw small{display:block;color:var(--dim);font-size:12px}
input[type=checkbox]{width:46px;height:26px;appearance:none;background:#ffffff18;border-radius:99px;position:relative;cursor:pointer;transition:.2s;flex:none}
input[type=checkbox]::after{content:"";position:absolute;top:3px;left:3px;width:20px;height:20px;border-radius:50%;background:#fff;transition:.2s}
input[type=checkbox]:checked{background:var(--a1)}input[type=checkbox]:checked::after{left:23px}
input[type=range]{width:100%;accent-color:var(--a1)}
.grid{display:grid;grid-template-columns:1fr 1fr;gap:10px}
.kv{font-size:13px;color:var(--dim)}.kv b{display:block;color:var(--tx);font-size:15px;font-weight:600}
.bar{position:fixed;left:0;right:0;bottom:0;padding:12px 16px calc(12px + env(safe-area-inset-bottom));background:linear-gradient(0deg,var(--bg) 60%,transparent);display:flex;justify-content:center}
.bar .btn{width:100%;max-width:528px;padding:15px;font-size:17px}
#toast{position:fixed;left:50%;bottom:90px;transform:translateX(-50%) translateY(20px);background:#000c;border:1px solid var(--line);padding:10px 18px;border-radius:99px;opacity:0;transition:.3s;pointer-events:none}
#toast.show{opacity:1;transform:translateX(-50%)}
a.btn{display:block;text-align:center;text-decoration:none}
.scr{display:flex;align-items:stretch;gap:2px;margin-top:10px;padding:2px 12px 2px 2px;border:1px solid var(--line);border-radius:16px;background:#ffffff06;position:relative}
.scr .grip{flex:none;width:36px;height:52px;align-self:flex-start;display:flex;align-items:center;justify-content:center;color:var(--dim);font-size:22px;line-height:1;cursor:grab;touch-action:none;user-select:none;-webkit-user-select:none;border-radius:12px;outline:none}
.scr .grip:hover,.scr .grip:focus-visible{color:var(--a1);background:#ffffff0d}
.scr .body{flex:1;min-width:0}
.scr .sw{border:0}
.scr.drag{z-index:6;border-color:var(--a1);background:#1a2058;box-shadow:0 10px 30px #000c;cursor:grabbing}
.scr.drag .grip{cursor:grabbing;color:var(--a1)}
.fixed{margin-top:10px;padding:12px 14px;border:1px dashed var(--line);border-radius:16px;font-size:15px;display:flex;justify-content:space-between;gap:10px}
.fixed small{color:var(--dim);font-size:12px}
.chips{display:flex;flex-wrap:wrap;gap:8px;margin-top:4px}
.cdrow{display:grid;grid-template-columns:1fr auto;gap:8px;align-items:center;margin-top:10px;padding:10px;border:1px solid var(--line);border-radius:14px;background:#ffffff06}.cdrow input[type=text]{grid-column:1/3}.cdrow .yr{display:flex;align-items:center;gap:8px;font-size:13px;color:var(--dim);margin:0;white-space:nowrap}input[type=date]{width:100%;background:#00000055;border:1px solid var(--line);color:var(--tx);border-radius:14px;padding:11px 12px;font:inherit;outline:none;color-scheme:dark;min-width:0}
.ntrow{display:grid;grid-template-columns:auto 1fr;gap:10px;align-items:center;margin-top:10px;padding:10px;border:1px solid var(--line);border-radius:14px;background:#ffffff06}.emo{display:flex;flex-wrap:wrap;gap:6px;margin-top:10px}.emo button{appearance:none;background:#ffffff0a;border:1px solid var(--line);border-radius:10px;font-size:20px;line-height:1;padding:6px 8px;cursor:pointer;color:var(--tx)}
.chip2{appearance:none;display:inline-flex;align-items:center;gap:7px;background:#ffffff0a;border:2px solid var(--line);border-radius:99px;padding:7px 12px;color:var(--tx);font:inherit;font-size:14px;cursor:pointer}
.chip2 i{width:10px;height:10px;border-radius:50%;display:inline-block}
.chip2.on{border-color:var(--a1);background:#ffffff16}
</style></head><body>
<div class="wrap">
<header><div><h1><img src="/logo.webp" alt="SmallTV Evolution" class="logo"></h1><div class="sub" id="ver">V.2.0.4</div></div><span class="chip"><i class="dot" id="dot"></i><span id="ip">...</span></span></header>

<section class="card live">
  <div><span id="tm">--:--</span><span id="sec"></span><span id="ap"></span></div>
  <div id="dt">&nbsp;</div>
  <div class="wxrow"><span id="wt">--&deg;</span><span id="wd">In attesa del meteo...</span></div>
  <div class="sub" id="wx2"></div>
</section>

<section class="card">
  <h2>Posizione meteo</h2>
  <div class="sub">Citt&agrave; attuale</div>
  <div style="font-size:22px;font-weight:700" id="cur">ROMA</div>
  <label for="q">Cerca un&rsquo;altra citt&agrave;</label>
  <div class="row"><input id="q" type="text" placeholder="es. Milano" autocomplete="off"><button class="btn fix" type="button" id="bs">Cerca</button></div>
  <div class="res" id="res"></div>
  <details style="margin-top:12px"><summary class="sub">Coordinate manuali</summary>
    <div class="row"><div><label>Latitudine</label><input id="lat" type="number" step="0.0001"></div><div><label>Longitudine</label><input id="lon" type="number" step="0.0001"></div></div>
  </details>
  <label for="wxm">Aggiorna il meteo ogni</label>
  <select id="wxm"><option value="10">10 minuti</option><option value="15">15 minuti</option><option value="30">30 minuti</option><option value="60">1 ora</option></select>
</section>

<section class="card">
  <h2>Aspetto</h2>
  <div class="themes" id="themes"></div>
  <label>Luminosit&agrave; <b id="brv" style="color:var(--tx)"></b></label>
  <input id="br" type="range" min="5" max="100" step="5">
  <label for="fmt">Formato dell&rsquo;ora</label>
  <select id="fmt"><option value="24">24 ore (es. 19:31)</option><option value="12">12 ore con AM/PM (es. 07:31 PM)</option></select>
</section>

<section class="card">
  <h2>Modalit&agrave; notturna <span class="on-badge" id="nmb">attiva ora</span></h2>
  <div class="sw"><span>Abbassa la luminosit&agrave; di notte<small>nella fascia oraria scelta qui sotto</small></span><input id="nm" type="checkbox"></div>
  <div class="row">
    <div><label for="ns">Dalle</label><input id="ns" type="time" value="22:00"></div>
    <div><label for="ne">Alle</label><input id="ne" type="time" value="07:00"></div>
  </div>
  <label>Luminosit&agrave; notturna <b id="nbv" style="color:var(--tx)"></b></label>
  <input id="nb" type="range" min="0" max="100" step="1">
  <div class="sub">0% = schermo spento durante la notte</div>
</section>

<section class="card">
  <h2>Schermate</h2>
  <div class="sub">La schermata principale (24 s) &egrave; sempre la prima. Trascina <b style="color:var(--tx)">&#8942;&#8942;</b> per scegliere l&rsquo;ordine delle altre; quelle disattivate vengono saltate, poi si torna alla principale. Le foto si alternano una per giro.</div>
  <div class="fixed"><span>Schermata principale<small style="display:block">orologio e meteo &middot; 24 secondi</small></span><span style="color:var(--dim)">sempre prima</span></div>
  <div id="scr">
  <div class="scr" data-k="fc"><div class="grip" tabindex="0" role="button" aria-label="Sposta Previsioni">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Previsioni dei prossimi 3 giorni<small>temperature minime e massime</small></span><input id="fc" type="checkbox"></div>
    <div id="fcbox"><label>Durata delle previsioni <b id="fcsv" style="color:var(--tx)"></b></label><input id="fcs" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="aq"><div class="grip" tabindex="0" role="button" aria-label="Sposta Aria">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Aria<small>indice di qualit&agrave; dell&rsquo;aria, PM2.5 e PM10 (si aggiorna da solo)</small></span><input id="aq" type="checkbox"></div>
    <div id="aqbox"><label>Durata di Aria <b id="aqsv" style="color:var(--tx)"></b></label><input id="aqs" type="range" min="2" max="60" step="1">
      <div class="sub">Dati Open-Meteo per la citt&agrave; impostata, aggiornati ogni 30 minuti (serve Internet).</div></div></div></div>
  <div class="scr" data-k="he"><div class="grip" tabindex="0" role="button" aria-label="Sposta Salute">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Salute<small>indice UV e pollini (graminacee, olivo, betulla)</small></span><input id="he" type="checkbox"></div>
    <div id="hebox"><label>Durata di Salute <b id="hesv" style="color:var(--tx)"></b></label><input id="hes" type="range" min="2" max="60" step="1">
      <div class="sub">Dati Open-Meteo per la citt&agrave; impostata, aggiornati ogni 30 minuti (serve Internet). I pollini sono disponibili solo in Europa e in stagione: fuori stagione la schermata lo indica. Con questa schermata attiva il Tamagotchi starnutisce quando i pollini sono alti e si protegge se l&rsquo;indice UV &egrave; molto alto.</div></div></div></div>
  <div class="scr" data-k="mo"><div class="grip" tabindex="0" role="button" aria-label="Sposta Fasi lunari">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Fasi lunari<small>illuminazione e prossima luna piena</small></span><input id="mo" type="checkbox"></div>
    <div id="mobox"><label>Durata delle fasi lunari <b id="mosv" style="color:var(--tx)"></b></label><input id="mos" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="iss"><div class="grip" tabindex="0" role="button" aria-label="Sposta Radar ISS">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Radar ISS<small>dov&rsquo;&egrave; la Stazione Spaziale in tempo reale e quando passa sopra la tua citt&agrave;</small></span><input id="iss" type="checkbox"></div>
    <div id="issbox"><label>Durata di Radar ISS <b id="isssv" style="color:var(--tx)"></b></label><input id="isss" type="range" min="2" max="60" step="1">
      <div class="sub">Posizione da wheretheiss.at, con Open Notify di riserva (serve Internet); i passaggi sono calcolati dal dispositivo e sono una stima (circa un minuto di margine).</div></div></div></div>
  <div class="scr" data-k="qt"><div class="grip" tabindex="0" role="button" aria-label="Sposta Citazione">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Citazione del giorno<small>una citazione diversa ogni giorno</small></span><input id="qt" type="checkbox"></div>
    <div id="qtbox"><label>Durata della citazione <b id="qtsv" style="color:var(--tx)"></b></label><input id="qts" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="cd"><div class="grip" tabindex="0" role="button" aria-label="Sposta Countdown">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Countdown<small>conto alla rovescia per vacanze, compleanni, Natale, eventi</small></span><input id="cd" type="checkbox"></div>
    <div id="cdbox"><label>Durata di Countdown <b id="cdsv" style="color:var(--tx)"></b></label><input id="cds" type="range" min="2" max="60" step="1">
      <div id="cdev"></div>
      <div class="sub">Fino a 3 eventi, mostrati a rotazione. Gli eventi gi&agrave; passati vengono saltati, a meno che si ripetano ogni anno.</div></div></div></div>
  <div class="scr" data-k="mk"><div class="grip" tabindex="0" role="button" aria-label="Sposta Cripto">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Cripto<small>grafici delle criptovalute (ultime 24 ore)</small></span><input id="mk" type="checkbox"></div>
    <div id="mkbox"><label>Durata di Cripto <b id="mksv" style="color:var(--tx)"></b></label><input id="mks" type="range" min="2" max="60" step="1">
      <label for="mkf">Valuta</label>
      <select id="mkf"><option value="0">Euro (EUR)</option><option value="1">Dollaro (USD)</option></select>
      <label>Monete da mostrare <b id="mkcnt" style="color:var(--tx)"></b></label>
      <div class="chips" id="mkcoins"></div>
      <div class="sub">Massimo 4. Dati di mercato da Binance, aggiornati ogni pochi minuti (serve Internet).</div></div></div></div>
  <div class="scr" data-k="lk"><div class="grip" tabindex="0" role="button" aria-label="Sposta Numeri">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Numeri &#127808;<small>i numeri fortunati del giorno: 5 numeri e il numero Jolly (da 1 a 90)</small></span><input id="lk" type="checkbox"></div>
    <div id="lkbox"><label>Durata di Numeri <b id="lksv" style="color:var(--tx)"></b></label><input id="lks" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="fr"><div class="grip" tabindex="0" role="button" aria-label="Sposta Frattali">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Frattali<small>Mandelbrot e Julia disegnati in tempo reale, anche in movimento</small></span><input id="fr" type="checkbox"></div>
    <div id="frbox"><label>Durata di Frattali <b id="frsv" style="color:var(--tx)"></b></label><input id="frs" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="tam"><div class="grip" tabindex="0" role="button" aria-label="Sposta Tamagotchi">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Tamagotchi<small>un compagno pixel-art che reagisce a meteo, aria, notte, cripto ed eventi</small></span><input id="tam" type="checkbox"></div>
    <div id="tambox"><label>Durata di Tamagotchi <b id="tamsv" style="color:var(--tx)"></b></label><input id="tams" type="range" min="2" max="60" step="1">
      <div class="sub">Usa i dati gi&agrave; presenti: pioggia, neve, caldo e freddo, aria cattiva (se attivi anche Aria o questa schermata scarica la qualit&agrave; dell&rsquo;aria), notte, cripto in forte salita o discesa, eventi del Countdown.</div></div></div></div>
  <div class="scr" data-k="nt"><div class="grip" tabindex="0" role="button" aria-label="Sposta Post-it">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Post-it<small>una nota breve su carta colorata, con le emoticon</small></span><input id="nt" type="checkbox"></div>
    <div id="ntbox"><label>Durata di Post-it <b id="ntsv" style="color:var(--tx)"></b></label><input id="nts" type="range" min="2" max="60" step="1">
      <div id="ntnotes"></div>
      <div class="emo" id="ntemo"></div>
      <div class="sub">Fino a 3 note (massimo 40 caratteri ciascuna), mostrate a rotazione: attiva solo quelle che vuoi. Tocca un&rsquo;emoticon per inserirla nella nota selezionata; si possono scrivere anche a mano: :) ;) :D :( :P :O &lt;3 8) :&rsquo;( ^_^. Le lettere accentate diventano e&rsquo; a&rsquo; ecc.</div></div></div></div>
  <div class="scr" data-k="sys"><div class="grip" tabindex="0" role="button" aria-label="Sposta Sistema">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Sistema<small>schermata in stile Matrix con Wi-Fi, indirizzo IP, qualit&agrave; del segnale, uptime e memoria libera</small></span><input id="sys" type="checkbox"></div>
    <div id="sysbox"><label>Durata di Sistema <b id="syssv" style="color:var(--tx)"></b></label><input id="syss" type="range" min="2" max="60" step="1"></div></div></div>
  <div class="scr" data-k="ph"><div class="grip" tabindex="0" role="button" aria-label="Sposta Foto">&#8942;&#8942;</div><div class="body">
    <div class="sw"><span>Mostra le foto<small>carica le foto nella sezione qui sotto</small></span><input id="ph" type="checkbox"></div>
    <div id="phbox"><label>Durata di ogni foto <b id="phsv" style="color:var(--tx)"></b></label><input id="phs" type="range" min="2" max="60" step="1"></div></div></div>
  </div>
</section>

<section class="card">
  <h2>Foto <span class="on-badge show" id="phn">0 / 20</span></h2>
  <div class="sub">Le foto vengono ridimensionate a 240&times;240 e compresse direttamente qui, nel browser, prima dell&rsquo;invio (pochi KB ciascuna).</div>
  <label for="phfit">Adattamento</label>
  <select id="phfit"><option value="fill">Riempi lo schermo (ritaglia i bordi)</option><option value="fit">Mostra tutta la foto (con bande nere)</option></select>
  <input id="phfile" type="file" accept="image/*" multiple hidden>
  <button class="btn" type="button" id="phadd" style="width:100%;margin-top:14px">Aggiungi foto</button>
  <div class="sub" id="phmsg" style="margin-top:10px"></div>
  <div class="thumbs" id="thumbs"></div>
  <div class="sub" id="phfree" style="margin-top:10px"></div>
</section>

<section class="card">
  <h2>Schermo</h2>
  <div class="sw"><span>Ruota di 180&deg;<small>se il dispositivo &egrave; montato al contrario</small></span><input id="flip" type="checkbox"></div>
  <div class="sw"><span>Inverti colori<small>se i colori sembrano in negativo</small></span><input id="inv" type="checkbox"></div>
  <div class="sw"><span>Scambia rosso/blu<small>se rosso e blu sono invertiti</small></span><input id="swp" type="checkbox"></div>
</section>

<section class="card">
  <h2>Sistema</h2>
  <div class="grid" style="margin-bottom:14px">
    <div class="kv">Rete<b id="i_ssid">-</b></div><div class="kv">Segnale<b id="i_rssi">-</b></div>
    <div class="kv">Firmware<b id="i_fw">-</b></div><div class="kv">RAM libera<b id="i_heap">-</b></div>
    <div class="kv">Cripto<b id="i_mke" style="font-size:12px;word-break:break-all">-</b></div>
    <div class="kv">Salute<b id="i_he" style="font-size:12px;word-break:break-all">-</b></div>
  </div>
  <div class="grid">
    <button class="btn ghost" type="button" id="bref">Aggiorna meteo ora</button>
    <a class="btn ghost" href="/wifi">Cambia Wi-Fi</a>
    <a class="btn ghost" href="/update">Aggiorna firmware</a>
    <button class="btn ghost" type="button" id="breb">Riavvia</button>
  </div>
  <button class="btn warn" type="button" id="bforget" style="width:100%;margin-top:10px">Dimentica rete Wi-Fi</button>
  <button class="btn warn" type="button" id="bfact" style="width:100%;margin-top:10px">Ripristino di fabbrica</button>
</section>
</div>

<div class="bar"><button class="btn" type="button" id="bsave">Salva impostazioni</button></div>
<div id="toast"></div>

<script>
const $=s=>document.querySelector(s);
const TH=[
 {n:"Neon",a:"#00e5ff",b:"#ff2e93",bg:"#05060f",c:"#0e1230"},
 {n:"Aurora",a:"#2dffb2",b:"#7c5cff",bg:"#030f0e",c:"#0a2422"},
 {n:"Tramonto",a:"#ff9f1c",b:"#ff3d81",bg:"#120610",c:"#2a0f26"},
 {n:"Ghiaccio",a:"#7fd1ff",b:"#a78bfa",bg:"#06101c",c:"#0f2338"},
 {n:"Ambra",a:"#ffb000",b:"#ff6a00",bg:"#000000",c:"#14100a"}];
let C={city:"ROMA",lat:41.8919,lon:12.5113,theme:0,bright:80,wx:15,flip:false,invert:true,swap:false,h12:false,night:false,ns:"22:00",ne:"07:00",nb:10,fc:false,fcs:5,mo:false,mos:5,qt:false,qts:5,mk:false,mks:5,mkc:11,mkf:0,ord:"18D2A39467BEC5",ph:false,phs:5,lk:false,lks:5,fr:false,frs:5,iss:false,isss:5,tm:false,tms:5,sy:false,sys:5,he:false,hes:5,nt:false,nts:5,nte:[{t:"Ciao! :)",y:true},{t:"",y:false},{t:"",y:false}],aq:false,aqs:5,cd:false,cds:5,cev:[{n:"Natale",d:"2026-12-25",y:true},{n:"",d:"",y:false},{n:"",d:"",y:false}]};
const KEYS=["fc","mo","qt","mk","ph","lk","fr","aq","cd","iss","tam","sys","he","nt"];  /* cifre dell'ordine: 1..9, A..E */
const COINS=[["BTC","Bitcoin","#f7931a"],["ETH","Ethereum","#8c9eff"],["BNB","BNB","#f3ba2f"],["SOL","Solana","#14f195"],["XRP","XRP","#9ab4c8"],["ADA","Cardano","#4f8bff"],["DOGE","Dogecoin","#e0b53a"],["LTC","Litecoin","#b8c4d6"],["LINK","Chainlink","#4c7dff"],["AVAX","Avalanche","#ff5a5f"]];
const strip=s=>s.normalize('NFD').replace(/[̀-ͯ]/g,'').replace(/[^\x20-\x7e]/g,'');
function toast(t){const e=$('#toast');e.textContent=t;e.className='show';clearTimeout(toast.t);toast.t=setTimeout(()=>e.className='',2200)}
function wxText(c){
 if(c===0)return'Sereno';if(c===1)return'Quasi sereno';if(c===2)return'Parzialmente nuvoloso';if(c===3)return'Coperto';
 if(c===45||c===48)return'Nebbia';if(c>=51&&c<=57)return'Pioviggine';if(c>=61&&c<=67)return'Pioggia';
 if(c>=71&&c<=77)return'Neve';if(c>=80&&c<=82)return'Rovesci';if(c===85||c===86)return'Rovesci di neve';
 if(c>=95)return'Temporale';return'--'}
function applyTheme(i){const t=TH[i]||TH[0],r=document.documentElement.style;
 r.setProperty('--a1',t.a);r.setProperty('--a2',t.b);r.setProperty('--bg',t.bg);r.setProperty('--card',t.c);
 document.querySelector('meta[name=theme-color]').content=t.bg}
function renderThemes(){const box=$('#themes');box.innerHTML='';
 TH.forEach((t,i)=>{const b=document.createElement('button');b.type='button';b.className='th'+(C.theme===i?' on':'');
  b.innerHTML='<i style="background:'+t.a+'"></i><i style="background:'+t.b+'"></i><span>'+t.n+'</span>';
  b.onclick=()=>{C.theme=i;applyTheme(i);renderThemes()};box.appendChild(b)})}
function render(){
 $('#cur').textContent=C.city;$('#lat').value=C.lat;$('#lon').value=C.lon;$('#wxm').value=String(C.wx);
 $('#br').value=C.bright;$('#brv').textContent=C.bright+'%';
 $('#flip').checked=!!C.flip;$('#inv').checked=!!C.invert;$('#swp').checked=!!C.swap;
 $('#fmt').value=C.h12?'12':'24';
 $('#nm').checked=!!C.night;$('#ns').value=C.ns;$('#ne').value=C.ne;$('#nb').value=C.nb;$('#nbv').textContent=C.nb+'%';
 $('#fc').checked=!!C.fc;$('#fcs').value=C.fcs;$('#fcsv').textContent=C.fcs+' s';
 $('#mo').checked=!!C.mo;$('#mos').value=C.mos;$('#mosv').textContent=C.mos+' s';
 $('#qt').checked=!!C.qt;$('#qts').value=C.qts;$('#qtsv').textContent=C.qts+' s';
 $('#mk').checked=!!C.mk;$('#mks').value=C.mks;$('#mksv').textContent=C.mks+' s';$('#mkf').value=String(C.mkf);renderCoins();
 $('#aq').checked=!!C.aq;$('#aqs').value=C.aqs;$('#aqsv').textContent=C.aqs+' s';
 $('#cd').checked=!!C.cd;$('#cds').value=C.cds;$('#cdsv').textContent=C.cds+' s';renderEvents();
 $('#iss').checked=!!C.iss;$('#isss').value=C.isss;$('#isssv').textContent=C.isss+' s';
 $('#tam').checked=!!C.tm;$('#tams').value=C.tms;$('#tamsv').textContent=C.tms+' s';$('#sys').checked=!!C.sy;$('#syss').value=C.sys;$('#syssv').textContent=C.sys+' s';
 $('#he').checked=!!C.he;$('#hes').value=C.hes;$('#hesv').textContent=C.hes+' s';
 $('#nt').checked=!!C.nt;$('#nts').value=C.nts;$('#ntsv').textContent=C.nts+' s';renderNotes();
 $('#lk').checked=!!C.lk;$('#lks').value=C.lks;$('#lksv').textContent=C.lks+' s';
 $('#fr').checked=!!C.fr;$('#frs').value=C.frs;$('#frsv').textContent=C.frs+' s';
 $('#ph').checked=!!C.ph;$('#phs').value=C.phs;$('#phsv').textContent=C.phs+' s';syncBoxes();applyOrder();
 applyTheme(C.theme);renderThemes()}
async function load(){try{const r=await fetch('/api/config',{cache:'no-store'});C=Object.assign(C,await r.json());render()}catch(e){toast('Impossibile leggere le impostazioni')}}
async function save(){
 C.bright=+$('#br').value;C.wx=+$('#wxm').value;C.flip=$('#flip').checked;C.invert=$('#inv').checked;C.swap=$('#swp').checked;
 C.h12=$('#fmt').value==='12';C.night=$('#nm').checked;C.ns=$('#ns').value||'22:00';C.ne=$('#ne').value||'07:00';C.nb=+$('#nb').value;
 C.fc=$('#fc').checked;C.fcs=+$('#fcs').value;C.mo=$('#mo').checked;C.mos=+$('#mos').value;C.qt=$('#qt').checked;C.qts=+$('#qts').value;C.mk=$('#mk').checked;C.mks=+$('#mks').value;C.mkf=+$('#mkf').value;C.ord=readOrder();C.ph=$('#ph').checked;C.phs=+$('#phs').value;C.aq=$('#aq').checked;C.aqs=+$('#aqs').value;C.cd=$('#cd').checked;C.cds=+$('#cds').value;readEvents();C.iss=$('#iss').checked;C.isss=+$('#isss').value;C.tm=$('#tam').checked;C.tms=+$('#tams').value;C.sy=$('#sys').checked;C.sys=+$('#syss').value;C.he=$('#he').checked;C.hes=+$('#hes').value;C.nt=$('#nt').checked;C.nts=+$('#nts').value;readNotes();C.lk=$('#lk').checked;C.lks=+$('#lks').value;C.fr=$('#fr').checked;C.frs=+$('#frs').value;
 C.lat=parseFloat($('#lat').value)||C.lat;C.lon=parseFloat($('#lon').value)||C.lon;
 try{const r=await fetch('/api/config',{method:'POST',headers:{'Content-Type':'application/json'},body:JSON.stringify(C)});
  toast(r.ok?'Salvato ✓':'Errore nel salvataggio');render()}catch(e){toast('Dispositivo non raggiungibile')}}
async function post(u){try{await fetch(u,{method:'POST'});return true}catch(e){return false}}
async function search(){
 const q=$('#q').value.trim();if(!q)return;const res=$('#res');res.textContent='Cerco...';
 try{const r=await fetch('https://geocoding-api.open-meteo.com/v1/search?name='+encodeURIComponent(q)+'&count=6&language=it&format=json');
  const j=await r.json();res.innerHTML='';
  if(!j.results||!j.results.length){res.textContent='Nessun risultato';return}
  j.results.forEach(o=>{const b=document.createElement('button');b.type='button';
   const n=document.createElement('span');n.textContent=o.name;const s=document.createElement('small');
   s.textContent='  '+[o.admin1,o.country].filter(Boolean).join(', ');b.append(n,s);
   b.onclick=()=>{C.city=strip(o.name).toUpperCase().slice(0,20);C.lat=o.latitude;C.lon=o.longitude;res.innerHTML='';$('#q').value='';render();toast('Città scelta: ricordati di salvare')};
   res.appendChild(b)})
 }catch(e){res.textContent='Ricerca non disponibile: serve internet su questo telefono/PC. Usa le coordinate manuali.'}}
async function poll(){
 try{const s=await(await fetch('/api/status',{cache:'no-store'})).json();
  $('#dot').className='dot on';$('#ip').textContent=s.ip;
  let hm=s.time.slice(0,5),ap='';
  if(s.synced&&C.h12){let h=+s.time.slice(0,2);ap=h>=12?'PM':'AM';h=h%12||12;hm=(h<10?'0':'')+h+s.time.slice(2,5)}
  $('#tm').textContent=s.synced?hm:'--:--';$('#sec').textContent=s.synced?s.time.slice(6):'';$('#ap').textContent=ap;
  $('#nmb').className='on-badge'+(s.nm?' show':'');
  if(s.synced){const p=s.date.split('-').map(Number);
   $('#dt').textContent=new Date(p[0],p[1]-1,p[2]).toLocaleDateString('it-IT',{weekday:'long',day:'numeric',month:'long'})}
  if(s.wx&&s.wx.ok){$('#wt').textContent=Math.round(s.wx.t)+'°';$('#wd').textContent=wxText(s.wx.code);
   $('#wx2').textContent='Min '+Math.round(s.wx.min)+'°  Max '+Math.round(s.wx.max)+'°  Umidità '+s.wx.hum+'%'}
  else{$('#wt').textContent='--°';$('#wd').textContent='In attesa del meteo...';$('#wx2').textContent=''}
  $('#i_ssid').textContent=s.ssid||'-';$('#i_rssi').textContent=s.rssi+' dBm';$('#i_fw').textContent='V.'+s.fw;$('#ver').textContent='V.'+s.fw;$('#i_mke').textContent=s.mke||'-';$('#i_he').textContent=s.he||'in attesa dei dati';$('#i_heap').textContent=Math.round(s.heap/1024)+' KB (blocco '+Math.round((s.blk||0)/1024)+' KB)'
 }catch(e){$('#dot').className='dot'}
 setTimeout(poll,2000)}
$('#bs').onclick=search;$('#q').onkeydown=e=>{if(e.key==='Enter')search()};
$('#bsave').onclick=save;$('#br').oninput=()=>$('#brv').textContent=$('#br').value+'%';$('#br').onchange=save;
$('#nb').oninput=()=>$('#nbv').textContent=$('#nb').value+'%';
function syncBoxes(){$('#fcbox').style.display=$('#fc').checked?'':'none';$('#phbox').style.display=$('#ph').checked?'':'none';$('#mobox').style.display=$('#mo').checked?'':'none';$('#qtbox').style.display=$('#qt').checked?'':'none';$('#mkbox').style.display=$('#mk').checked?'':'none';$('#aqbox').style.display=$('#aq').checked?'':'none';$('#cdbox').style.display=$('#cd').checked?'':'none';$('#issbox').style.display=$('#iss').checked?'':'none';$('#tambox').style.display=$('#tam').checked?'':'none';$('#sysbox').style.display=$('#sys').checked?'':'none';$('#hebox').style.display=$('#he').checked?'':'none';$('#ntbox').style.display=$('#nt').checked?'':'none';$('#lkbox').style.display=$('#lk').checked?'':'none';$('#frbox').style.display=$('#fr').checked?'':'none'}
$('#fc').onchange=syncBoxes;$('#ph').onchange=syncBoxes;$('#mo').onchange=syncBoxes;$('#qt').onchange=syncBoxes;$('#mk').onchange=syncBoxes;$('#aq').onchange=syncBoxes;$('#cd').onchange=syncBoxes;$('#iss').onchange=syncBoxes;$('#tam').onchange=syncBoxes;$('#sys').onchange=syncBoxes;$('#he').onchange=syncBoxes;$('#nt').onchange=syncBoxes;$('#lk').onchange=syncBoxes;$('#fr').onchange=syncBoxes;
$('#fcs').oninput=()=>$('#fcsv').textContent=$('#fcs').value+' s';
$('#phs').oninput=()=>$('#phsv').textContent=$('#phs').value+' s';
$('#mos').oninput=()=>$('#mosv').textContent=$('#mos').value+' s';
$('#qts').oninput=()=>$('#qtsv').textContent=$('#qts').value+' s';
$('#mks').oninput=()=>$('#mksv').textContent=$('#mks').value+' s';
$('#aqs').oninput=()=>$('#aqsv').textContent=$('#aqs').value+' s';
$('#cds').oninput=()=>$('#cdsv').textContent=$('#cds').value+' s';
$('#isss').oninput=()=>$('#isssv').textContent=$('#isss').value+' s';
$('#tams').oninput=()=>$('#tamsv').textContent=$('#tams').value+' s';$('#syss').oninput=()=>$('#syssv').textContent=$('#syss').value+' s';$('#hes').oninput=()=>$('#hesv').textContent=$('#hes').value+' s';$('#nts').oninput=()=>$('#ntsv').textContent=$('#nts').value+' s';
$('#lks').oninput=()=>$('#lksv').textContent=$('#lks').value+' s';
$('#frs').oninput=()=>$('#frsv').textContent=$('#frs').value+' s';
/* ---- Cripto: scelta monete (massimo 4) ---- */
function renderCoins(){const box=$('#mkcoins');box.innerHTML='';let n=0;
 COINS.forEach((c,i)=>{const on=!!(C.mkc&(1<<i));if(on)n++;
  const b=document.createElement('button');b.type='button';b.className='chip2'+(on?' on':'');
  b.innerHTML='<i style="background:'+c[2]+'"></i><span>'+c[0]+'</span>';b.title=c[1];b.setAttribute('aria-pressed',on);
  b.onclick=()=>{const cnt=COINS.filter((_,j)=>C.mkc&(1<<j)).length;
   if(!(C.mkc&(1<<i))&&cnt>=4){toast('Massimo 4 monete');return}
   C.mkc^=(1<<i);renderCoins()};
  box.appendChild(b)});
 $('#mkcnt').textContent=n+' / 4'}
/* ---- Countdown: nome, data e ripetizione annuale di 3 eventi ---- */
function renderEvents(){const box=$('#cdev');box.innerHTML='';
 for(let i=0;i<3;i++){const e=(C.cev&&C.cev[i])||{n:'',d:'',y:false};
  const r=document.createElement('div');r.className='cdrow';
  r.innerHTML='<input type="text" maxlength="16" placeholder="Evento '+(i+1)+' (es. Vacanze)" aria-label="Nome evento '+(i+1)+'"><input type="date" aria-label="Data evento '+(i+1)+'"><label class="yr"><input type="checkbox" aria-label="Ripeti ogni anno"> ogni anno</label>';
  r.children[0].value=e.n||'';r.children[1].value=e.d||'';r.querySelector('input[type=checkbox]').checked=!!e.y;box.appendChild(r)}}
function readEvents(){const rows=[...$('#cdev').children];if(!rows.length)return;
 C.cev=rows.map(r=>({n:r.children[0].value.trim(),d:r.children[1].value,y:r.querySelector('input[type=checkbox]').checked}))}
/* ---- Post-it: 3 note con emoticon (sul dispositivo viaggiano come :) ;) :D ecc., qui si vedono come emoji) ---- */
const EMO={':)':'🙂',':-)':'🙂',';)':'😉',';-)':'😉',':D':'😀',':-D':'😀',':(':'🙁',':-(':'🙁',':P':'😛',':p':'😛',':-P':'😛',':-p':'😛',':O':'😮',':o':'😮',':-O':'😮',':-o':'😮','<3':'❤️','8)':'😎','8-)':'😎','B)':'😎','B-)':'😎',":'(":'😢','^_^':'😊'};
const EMO_BTN=[':)',';)',':D',':(',':P',':O','<3','8)',":'(",'^_^'];
const EMO_RE=new RegExp(Object.keys(EMO).sort((a,b)=>b.length-a.length).map(k=>k.replace(/[.*+?^${}()|[\]\\]/g,'\\$&')).join('|'),'g');
const EMO_BACK=new RegExp('(🙂|😉|😀|🙁|😛|😮|❤\uFE0F?|😎|😢|😊)','g');
const EMO_REV={'🙂':':)','😉':';)','😀':':D','🙁':':(','😛':':P','😮':':O','❤':'<3','😎':'8)','😢':":'(",'😊':'^_^'};
const isAl=c=>/[A-Za-z0-9]/.test(c||'');
function emoDec(s){return s.replace(EMO_RE,(m,o,str)=>{if(isAl(m[0])&&o>0&&isAl(str[o-1]))return m;if(isAl(m[m.length-1])&&isAl(str[o+m.length]))return m;return EMO[m]})}
function emoEnc(s){return s.replace(EMO_BACK,m=>EMO_REV[m.replace('\uFE0F','')]||'')}
let ntFocus=null;
function renderNotes(){const box=$('#ntnotes');box.innerHTML='';
 for(let i=0;i<3;i++){const e=(C.nte&&C.nte[i])||{t:'',y:false};
  const r=document.createElement('div');r.className='ntrow';
  r.innerHTML='<input type="checkbox" aria-label="Attiva nota '+(i+1)+'"><input type="text" maxlength="40" placeholder="Nota '+(i+1)+' (es. Latte e pane :) )" aria-label="Testo nota '+(i+1)+'">';
  r.children[0].checked=!!e.y;r.children[1].value=emoDec(e.t||'');r.children[1].onfocus=()=>{ntFocus=r.children[1]};box.appendChild(r)}
 const eb=$('#ntemo');eb.innerHTML='';
 EMO_BTN.forEach(k=>{const b=document.createElement('button');b.type='button';b.textContent=EMO[k];b.title=k;b.setAttribute('aria-label','Inserisci '+k);
  b.onclick=()=>{const t=ntFocus||box.querySelector('input[type=text]');if(!t)return;
   const a=t.selectionStart==null?t.value.length:t.selectionStart,z=t.selectionEnd==null?a:t.selectionEnd;
   t.value=t.value.slice(0,a)+EMO[k]+t.value.slice(z);t.focus();const p=a+EMO[k].length;try{t.setSelectionRange(p,p)}catch(e){}};
  eb.appendChild(b)})}
function readNotes(){const rows=[...$('#ntnotes').children];if(!rows.length)return;
 C.nte=rows.map(r=>({t:emoEnc(r.children[1].value).trim().slice(0,40),y:r.children[0].checked}))}
/* ---- ordine delle schermate: trascinamento (mouse e touch) o frecce da tastiera ---- */
function readOrder(){return [...$('#scr').children].map(e=>(KEYS.indexOf(e.dataset.k)+1).toString(36).toUpperCase()).join('')}
/* ordine salvato da versioni precedenti: le schermate mancanti si inseriscono dopo la loro precedente di default (come sul dispositivo) */
function fixOrd(str){const D=[1,8,13,2,10,3,9,4,6,7,11,14,12,5],o=[];
 String(str||'').split('').forEach(c=>{const v=parseInt(c,36);if(v>=1&&v<=14&&!o.includes(v))o.push(v)});
 D.forEach((v,i)=>{if(o.includes(v))return;o.splice(i?o.indexOf(D[i-1])+1:0,0,v)});return o}
function applyOrder(){const box=$('#scr');
 fixOrd(C.ord).forEach(v=>{const k=KEYS[v-1];const el=k&&box.querySelector('[data-k='+k+']');if(el)box.appendChild(el)})}
(function(){const box=$('#scr');let drag=null,timer=0;
 const mid=e=>{const r=e.getBoundingClientRect();return r.top+r.height/2};
 function place(y){const el=drag.el;el.style.transform='none';
  const want=y-drag.dy,h=el.offsetHeight,cy=want+h/2;
  /* si spostano i vicini, non l'elemento trascinato: cosi' il puntatore resta agganciato */
  let p=el.previousElementSibling;while(p&&cy<mid(p)){box.insertBefore(p,el.nextSibling);p=el.previousElementSibling}
  let n=el.nextElementSibling;while(n&&cy>mid(n)){box.insertBefore(n,el);n=el.nextElementSibling}
  el.style.transform='translateY('+(want-el.getBoundingClientRect().top)+'px)'}
 function stop(){if(!drag)return;clearInterval(timer);drag.el.classList.remove('drag');drag.el.style.transform='';drag=null}
 box.addEventListener('pointerdown',ev=>{const g=ev.target.closest('.grip');if(!g||(ev.pointerType==='mouse'&&ev.button!==0))return;
  ev.preventDefault();const el=g.closest('.scr');try{g.setPointerCapture(ev.pointerId)}catch(e){}
  drag={el,g,y:ev.clientY,dy:ev.clientY-el.getBoundingClientRect().top};el.classList.add('drag');
  timer=setInterval(()=>{if(!drag)return;const m=70;let d=0;if(drag.y<m)d=-14;else if(drag.y>innerHeight-m)d=14;if(d){scrollBy(0,d);place(drag.y)}},30)});
 box.addEventListener('pointermove',ev=>{if(!drag)return;ev.preventDefault();drag.y=ev.clientY;place(ev.clientY)});
 ['pointerup','pointercancel'].forEach(t=>box.addEventListener(t,stop));
 box.addEventListener('keydown',ev=>{const g=ev.target.closest&&ev.target.closest('.grip');if(!g)return;const el=g.closest('.scr');
  if(ev.key==='ArrowUp'&&el.previousElementSibling){ev.preventDefault();box.insertBefore(el,el.previousElementSibling);g.focus()}
  else if(ev.key==='ArrowDown'&&el.nextElementSibling){ev.preventDefault();box.insertBefore(el.nextElementSibling,el);g.focus()}})})();
/* ---- foto: conversione 240x240 nel browser, invio, elenco ---- */
const PH_MAX_BYTES=24*1024;
let PH={max:20,rev:0,free:0,photos:[]};
function msg(t){$('#phmsg').textContent=t}
function loadBitmap(file){
 if(window.createImageBitmap)return createImageBitmap(file,{imageOrientation:'from-image'}).catch(()=>createImageBitmap(file));
 return new Promise((ok,ko)=>{const u=URL.createObjectURL(file),i=new Image();i.onload=()=>{URL.revokeObjectURL(u);ok(i)};i.onerror=()=>ko(new Error('immagine non leggibile'));i.src=u})}
async function toJpeg(file,fill){
 const src=await loadBitmap(file),sw=src.width,sh=src.height;
 if(!sw||!sh)throw new Error('immagine vuota');
 const s=fill?Math.max(240/sw,240/sh):Math.min(240/sw,240/sh);
 const w=Math.round(sw*s),h=Math.round(sh*s);
 let cur=src,cw=sw,ch=sh;
 while(cw/2>=w&&ch/2>=h){const t=document.createElement('canvas');t.width=Math.ceil(cw/2);t.height=Math.ceil(ch/2);
  const g=t.getContext('2d');g.imageSmoothingQuality='high';g.drawImage(cur,0,0,t.width,t.height);cur=t;cw=t.width;ch=t.height}
 const c=document.createElement('canvas');c.width=c.height=240;const g=c.getContext('2d');
 g.fillStyle='#000';g.fillRect(0,0,240,240);g.imageSmoothingQuality='high';
 g.drawImage(cur,(240-w)/2,(240-h)/2,w,h);
 for(const q of [.9,.82,.74,.66,.58,.5,.42,.35]){
  const b=await new Promise(r=>c.toBlob(r,'image/jpeg',q));
  if(b&&b.size<=PH_MAX_BYTES)return b}
 throw new Error('foto troppo complessa')}
function loadSeq(list,i){if(i>=list.length)return;const im=list[i];im.onload=im.onerror=()=>loadSeq(list,i+1);im.src=im.dataset.src}
function drawThumbs(){
 const box=$('#thumbs');box.innerHTML='';const imgs=[];
 PH.photos.forEach(p=>{const d=document.createElement('div');d.className='tb';
  const im=document.createElement('img');im.alt='';im.dataset.src='/photo?i='+p.i+'&v='+PH.rev;imgs.push(im);
  const x=document.createElement('button');x.type='button';x.textContent='×';x.title='Elimina';x.onclick=()=>delPhoto(p.i);
  const s=document.createElement('span');s.textContent=Math.round(p.s/1024)+' KB';
  d.append(im,x,s);box.appendChild(d)});
 loadSeq(imgs,0);
 $('#phn').textContent=PH.photos.length+' / '+PH.max;
 $('#phadd').disabled=PH.photos.length>=PH.max;
 $('#phfree').textContent=PH.photos.length?('Spazio libero sul dispositivo: '+Math.round(PH.free/1024)+' KB'):'Nessuna foto caricata'}
async function loadPhotos(){
 try{PH=await(await fetch('/api/photos',{cache:'no-store'})).json();drawThumbs()}catch(e){msg('Impossibile leggere le foto')}}
async function addFiles(files){
 const fill=$('#phfit').value==='fill';$('#phadd').disabled=true;let n=0;
 for(const f of files){
  if(PH.photos.length+n>=PH.max){msg('Limite di '+PH.max+' foto raggiunto');break}
  try{
   msg('Preparo '+f.name+'...');
   const blob=await toJpeg(f,fill);
   msg('Invio '+f.name+' ('+Math.round(blob.size/1024)+' KB)...');
   const fd=new FormData();fd.append('photo',blob,'photo.jpg');
   const r=await fetch('/api/photo',{method:'POST',body:fd});
   let j={};try{j=await r.json()}catch(e){}
   if(!r.ok||!j.ok)throw new Error(j.err||('errore '+r.status));
   n++;
  }catch(e){msg('Errore con '+f.name+': '+e.message);await loadPhotos();return}
 }
 if(n)msg(n+(n>1?' foto aggiunte':' foto aggiunta')+' ✓');
 await loadPhotos()}
async function delPhoto(i){
 if(!confirm('Eliminare questa foto?'))return;
 try{await fetch('/api/photo/delete?i='+i,{method:'POST'})}catch(e){}
 await loadPhotos()}
$('#phadd').onclick=()=>$('#phfile').click();
$('#phfile').onchange=()=>{const fl=Array.from($('#phfile').files);$('#phfile').value='';if(fl.length)addFiles(fl)};
$('#fmt').onchange=()=>{C.h12=$('#fmt').value==='12'};
$('#bref').onclick=async()=>{await post('/api/refresh');toast('Aggiornamento richiesto')};
$('#breb').onclick=async()=>{if(confirm('Riavviare SmallTV?')){await post('/api/reboot');toast('Riavvio...')}};
$('#bfact').onclick=async()=>{if(confirm('Ripristinare le impostazioni di fabbrica?\n\nVerranno cancellate TUTTE le impostazioni, le foto caricate e la rete Wi-Fi: il dispositivo ripartirà dalla configurazione iniziale (rete SmallTV-Setup).')){
 if(await post('/api/factory')){document.querySelector('.wrap').innerHTML='<section class="card" style="margin-top:40px;text-align:center"><h2>Ripristino in corso</h2><div style="font-size:18px;margin:10px 0">Il dispositivo si sta riavviando con le impostazioni di fabbrica.</div><div class="sub">Tra qualche secondo collegati alla rete <b>SmallTV-Setup</b> (password smalltv1234) per configurare di nuovo il Wi-Fi. Questa pagina non sarà più raggiungibile.</div></section>';document.querySelector('.bar').remove()}else toast('Dispositivo non raggiungibile')}};
$('#bforget').onclick=async()=>{if(confirm('Dimenticare la rete Wi-Fi? Lo schermo mostrerà di nuovo la procedura di configurazione.')){await post('/api/forget');toast('Fatto, riavvio...')}};
load();poll();loadPhotos();
</script></body></html>)rawliteral";

// ======================================================================
//  Pagina configurazione Wi-Fi (captive portal)
// ======================================================================
const char WIFI_HTML[] PROGMEM = R"rawliteral(<!doctype html>
<html lang="it"><head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,viewport-fit=cover">
<meta name="theme-color" content="#05060f">
<title>SmallTV - Wi-Fi</title>
<style>
:root{--bg:#05060f;--card:#0e1230;--line:#242a5c;--tx:#f4f6ff;--dim:#8b93c4;--a1:#00e5ff;--a2:#ff2e93}
*{box-sizing:border-box;-webkit-tap-highlight-color:transparent}
body{margin:0;min-height:100vh;color:var(--tx);font:16px/1.45 system-ui,-apple-system,"Segoe UI",Roboto,sans-serif;
background:radial-gradient(900px 480px at 100% -5%,#ff2e9338,transparent),radial-gradient(800px 480px at -10% 0,#00e5ff2e,transparent),var(--bg)}
.wrap{max-width:520px;margin:0 auto;padding:26px 16px 40px}
h1{margin:0 0 4px;font-size:28px;background:linear-gradient(90deg,var(--a1),var(--a2));-webkit-background-clip:text;background-clip:text;color:transparent}
p{color:var(--dim);margin:0 0 18px}
.card{background:var(--card);border:1px solid var(--line);border-radius:22px;padding:18px;margin:14px 0}
h2{margin:0 0 10px;font-size:12px;letter-spacing:1.6px;text-transform:uppercase;color:var(--dim)}
.net{display:flex;justify-content:space-between;align-items:center;width:100%;margin:6px 0 0;background:#ffffff0a;border:1px solid var(--line);border-radius:14px;padding:12px 14px;color:var(--tx);font:inherit;cursor:pointer;text-align:left}
.net.on{border-color:var(--a1);background:#ffffff16}
.net small{color:var(--dim)}
label{display:block;font-size:14px;color:var(--dim);margin:14px 0 6px}
input{width:100%;background:#00000055;border:1px solid var(--line);color:var(--tx);border-radius:14px;padding:13px 14px;font:inherit;outline:none}
input:focus{border-color:var(--a1);box-shadow:0 0 0 3px #00e5ff40}
.btn{appearance:none;width:100%;border:0;border-radius:14px;padding:15px;font:inherit;font-size:17px;font-weight:700;color:#05060f;background:linear-gradient(90deg,var(--a1),var(--a2));cursor:pointer;margin-top:18px}
.btn.ghost{background:#ffffff0d;color:var(--tx);border:1px solid var(--line);margin-top:10px;font-size:15px;padding:11px}
.btn:disabled{opacity:.5}
#msg{margin-top:14px;color:var(--a1);min-height:22px}
.show{font-size:13px;color:var(--dim);margin-top:8px;display:flex;gap:8px;align-items:center}.show input{width:auto}
</style></head><body><div class="wrap">
<h1><img src="/logo.webp" alt="SmallTV Evolution" style="height:44px;width:auto;display:block"></h1>
<p>Scegli la tua rete Wi-Fi: il display torner&agrave; da solo all&rsquo;orologio.</p>
<div class="card"><h2>Reti trovate</h2><div id="list">Cerco reti...</div><button class="btn ghost" type="button" id="rs">Cerca di nuovo</button></div>
<div class="card"><h2>Collega</h2>
<label for="ssid">Nome rete (SSID)</label><input id="ssid" type="text" autocapitalize="off" autocorrect="off" spellcheck="false">
<label for="pw">Password</label><input id="pw" type="password" autocomplete="off">
<label class="show"><input type="checkbox" id="sp"> Mostra password</label>
<button class="btn" type="button" id="go">Connetti e salva</button><div id="msg"></div></div>
</div>
<script>
const $=s=>document.querySelector(s);
function draw(n){const l=$('#list');l.innerHTML='';
 if(!n.length){l.textContent='Nessuna rete trovata: scrivi il nome a mano.';return}
 n.forEach(x=>{const b=document.createElement('button');b.type='button';b.className='net';
  const a=document.createElement('span');a.textContent=x.ssid;const s=document.createElement('small');
  s.textContent=(x.enc?'🔒 ':'')+x.rssi+' dBm';b.append(a,s);
  b.onclick=()=>{$('#ssid').value=x.ssid;document.querySelectorAll('.net').forEach(e=>e.classList.remove('on'));b.classList.add('on');$('#pw').focus()};
  l.appendChild(b)})}
async function scan(){$('#list').textContent='Cerco reti...';
 for(let i=0;i<14;i++){try{const j=await(await fetch('/api/scan',{cache:'no-store'})).json();if(j.networks){draw(j.networks);return}}catch(e){}
  await new Promise(r=>setTimeout(r,1200))}
 $('#list').textContent='Nessuna rete trovata: scrivi il nome a mano.'}
$('#rs').onclick=scan;
$('#sp').onchange=()=>$('#pw').type=$('#sp').checked?'text':'password';
$('#go').onclick=async()=>{const ssid=$('#ssid').value.trim();if(!ssid){$('#msg').textContent='Inserisci il nome della rete';return}
 $('#go').disabled=true;$('#msg').textContent='Salvo...';
 try{const r=await fetch('/api/wifi',{method:'POST',headers:{'Content-Type':'application/json'},body:JSON.stringify({ssid:ssid,pass:$('#pw').value})});
  if(!r.ok)throw 0;
  $('#msg').innerHTML='Salvato! SmallTV si riavvia e si collega a <b></b>.<br>Se la password &egrave; giusta vedrai l&rsquo;ora sul display. Poi riconnetti il telefono al tuo Wi-Fi e apri <b>http://smalltv.local</b> (o l&rsquo;IP mostrato sullo schermo) per personalizzarlo.';
  $('#msg b').textContent=ssid}
 catch(e){$('#msg').textContent='Errore: riprova.';$('#go').disabled=false}};
scan();
</script></body></html>)rawliteral";
