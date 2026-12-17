/* STEP 1: Kawasaki Color Palette & Dark Industrial Surfaces */
:root {
  --bg-carbon: #0B0D0E;
  --bg-gunmetal: #161A1D;
  --bg-gunmetal-hover: #1E2429;
  --accent-lime: #66CC00;
  --accent-lime-hover: #76E600;
  --text-primary: #FFFFFF;
  --text-secondary: #A0A8B0;
  --border-subtle: #262C31;

  /* STEP 2: Geometric Display, Body & Monospace Font Stacks */
  --font-display: 'Barlow Condensed', 'Rajdhani', sans-serif;
  --font-body: 'Inter', 'Roboto', system-ui, sans-serif;
  --font-mono: 'JetBrains Mono', monospace;
}

*, *::before, *::after {
  box-sizing: border-box;
  margin: 0;
  padding: 0;
}

html {
  scroll-behavior: smooth;
  background-color: var(--bg-carbon);
  color: var(--text-primary);
  font-family: var(--font-body);
  line-height: 1.6;
}

body {
  background-color: var(--bg-carbon);
  min-height: 100vh;
}

img {
  display: block;
  max-width: 100%;
  height: auto;
}

.container {
  width: min(1200px, 92%);
  margin-inline: auto;
}

.mono {
  font-family: var(--font-mono);
}

/* STEP 2: Uppercase Geometric Display Hierarchy */
.eyebrow {
  display: inline-block;
  font-family: var(--font-mono);
  font-size: 0.78rem;
  font-weight: 700;
  letter-spacing: 0.14em;
  text-transform: uppercase;
  color: var(--accent-lime);
  margin-bottom: 0.5rem;
}

.hero-title {
  font-family: var(--font-display);
  font-weight: 800;
  font-size: clamp(2.1rem, 4.5vw, 3.4rem);
  line-height: 1.05;
  letter-spacing: 0.04em;
  text-transform: uppercase;
  color: var(--text-primary);
  margin-bottom: 1rem;
}

.section-title {
  font-family: var(--font-display);
  font-weight: 800;
  font-size: clamp(1.75rem, 3.2vw, 2.5rem);
  line-height: 1.1;
  letter-spacing: 0.05em;
  text-transform: uppercase;
  color: var(--text-primary);
}

/* STEP 3: Sticky Brand Header & Racing Livery Accents */
.site-header {
  position: sticky;
  top: 0;
  z-index: 100;
  background-color: rgba(11, 13, 14, 0.94);
  backdrop-filter: blur(8px);
  border-bottom: 3px solid var(--accent-lime);
  overflow: hidden;
}

.livery-stripe {
  position: absolute;
  top: 0;
  right: -24px;
  width: 140px;
  height: 100%;
  background: linear-gradient(
    135deg,
    transparent 35%,
    var(--accent-lime) 35%,
    var(--accent-lime) 52%,
    transparent 52%
  );
  opacity: 0.22;
  pointer-events: none;
}

.header-inner {
  display: flex;
  align-items: center;
  justify-content: space-between;
  min-height: 68px;
  gap: 1rem;
}

.brand-lockup {
  display: inline-flex;
  align-items: baseline;
  gap: 0.65rem;
  text-decoration: none;
  min-height: 44px;
  align-items: center;
}

.brand-wordmark {
  font-family: var(--font-display);
  font-weight: 800;
  font-size: 1.75rem;
  letter-spacing: 0.08em;
  color: var(--text-primary);
}

.brand-sub {
  font-family: var(--font-mono);
  font-size: 0.72rem;
  font-weight: 700;
  letter-spacing: 0.12em;
  color: var(--accent-lime);
  border-left: 2px solid var(--accent-lime);
  padding-left: 0.6rem;
}

.site-nav {
  display: flex;
  align-items: center;
  gap: 0.25rem;
}

.site-nav a {
  display: inline-flex;
  align-items: center;
  min-height: 44px;
  padding: 0 0.85rem;
  font-family: var(--font-display);
  font-weight: 700;
  font-size: 1.05rem;
  letter-spacing: 0.06em;
  text-transform: uppercase;
  text-decoration: none;
  color: var(--text-secondary);
  transition: color 0.18s ease;
}

.site-nav a:hover, .site-nav a:focus-visible {
  color: var(--accent-lime);
}

/* STEP 4: Asymmetric 2-Column OEM Silencer Hero Layout */
.hero-section {
  padding: clamp(2.5rem, 5vw, 4.5rem) 0;
  border-bottom: 1px solid var(--border-subtle);
}

.hero-grid {
  display: grid;
  grid-template-columns: 1.2fr 1fr;
  gap: clamp(1.75rem, 4vw, 3.25rem);
  align-items: center;
}

.hero-stage {
  position: relative;
  background: radial-gradient(circle at center, #22282E 0%, #0B0D0E 78%);
  border: 1px solid var(--border-subtle);
  border-radius: 6px;
  padding: 1.5rem;
}

.hero-stage img {
  width: 100%;
  aspect-ratio: 4 / 3;
  object-fit: contain;
  filter: drop-shadow(0 18px 28px rgba(0, 0, 0, 0.75));
}

.oem-stamp {
  position: absolute;
  top: 1rem;
  left: 1rem;
  background-color: rgba(11, 13, 14, 0.88);
  border: 1px solid var(--accent-lime);
  color: var(--accent-lime);
  font-family: var(--font-mono);
  font-size: 0.72rem;
  font-weight: 700;
  letter-spacing: 0.1em;
  padding: 0.3rem 0.65rem;
  border-radius: 3px;
}

.mono-caption {
  margin-top: 0.85rem;
  font-family: var(--font-mono);
  font-size: 0.76rem;
  color: var(--text-secondary);
  text-align: right;
  letter-spacing: 0.06em;
}

.hero-summary {
  color: var(--text-secondary);
  font-size: 1.02rem;
  margin-bottom: 1.5rem;
}

.hero-meta {
  display: grid;
  grid-template-columns: repeat(2, minmax(0, 1fr));
  gap: 0.85rem;
  margin-bottom: 1.75rem;
}

.meta-pill {
  background-color: var(--bg-gunmetal);
  border: 1px solid var(--border-subtle);
  border-left: 3px solid var(--accent-lime);
  padding: 0.7rem 0.9rem;
  border-radius: 4px;
}

.meta-label {
  display: block;
  font-size: 0.7rem;
  letter-spacing: 0.1em;
  color: var(--text-secondary);
  margin-bottom: 0.15rem;
}

.meta-value {
  font-size: 0.95rem;
  font-weight: 700;
  color: var(--text-primary);
}

.hero-actions {
  display: flex;
  flex-wrap: wrap;
  gap: 0.85rem;
}

.btn-primary, .btn-secondary {
  display: inline-flex;
  align-items: center;
  justify-content: center;
  min-height: 46px;
  padding: 0.75rem 1.4rem;
  font-family: var(--font-display);
  font-weight: 800;
  font-size: 1.05rem;
  letter-spacing: 0.07em;
  text-transform: uppercase;
  text-decoration: none;
  border-radius: 4px;
  transition: background-color 0.18s ease, color 0.18s ease, border-color 0.18s ease;
}

.btn-primary {
  background-color: var(--accent-lime);
  color: #0B0D0E;
  border: 2px solid var(--accent-lime);
}

.btn-primary:hover, .btn-primary:focus-visible {
  background-color: var(--accent-lime-hover);
  border-color: var(--accent-lime-hover);
}

.btn-secondary {
  background-color: transparent;
  color: var(--text-primary);
  border: 2px solid var(--border-subtle);
}

.btn-secondary:hover, .btn-secondary:focus-visible {
  border-color: var(--accent-lime);
  color: var(--accent-lime);
}

/* STEP 5: Gunmetal Technical Spec Cards & 4:3 Gallery */
.specs-section, .gallery-section {
  padding: clamp(2.5rem, 5vw, 4rem) 0;
}

.specs-section {
  border-bottom: 1px solid var(--border-subtle);
}

.section-header {
  margin-bottom: 1.75rem;
}

.spec-grid {
  display: grid;
  grid-template-columns: repeat(4, minmax(0, 1fr));
  gap: 1.15rem;
}

.spec-card {
  background-color: var(--bg-gunmetal);
  border: 1px solid var(--border-subtle);
  border-left: 3px solid var(--accent-lime);
  border-radius: 4px;
  padding: 1.25rem;
  transition: background-color 0.18s ease, transform 0.18s ease;
}

.spec-card:hover {
  background-color: var(--bg-gunmetal-hover);
  transform: translateY(-2px);
}

.spec-tag {
  display: block;
  font-size: 0.74rem;
  font-weight: 700;
  color: var(--accent-lime);
  letter-spacing: 0.08em;
  margin-bottom: 0.45rem;
}

.spec-heading {
  font-family: var(--font-display);
  font-size: 1.35rem;
  font-weight: 700;
  letter-spacing: 0.03em;
  text-transform: uppercase;
  color: var(--text-primary);
  margin-bottom: 0.5rem;
}

.spec-body {
  font-size: 0.92rem;
  color: var(--text-secondary);
}

.gallery-grid {
  display: grid;
  grid-template-columns: repeat(3, minmax(0, 1fr));
  gap: 1.25rem;
}

.gallery-card {
  background-color: var(--bg-gunmetal);
  border: 1px solid var(--border-subtle);
  border-radius: 4px;
  overflow: hidden;
}

.gallery-card img {
  width: 100%;
  aspect-ratio: 4 / 3;
  object-fit: cover;
}

.gallery-card figcaption {
  padding: 0.85rem 1rem;
  font-size: 0.88rem;
  color: var(--text-secondary);
  border-top: 1px solid var(--border-subtle);
}

.gallery-card figcaption span {
  color: var(--accent-lime);
  font-weight: 700;
}

/* Footer */
.site-footer {
  border-top: 2px solid var(--border-subtle);
  padding: 1.75rem 0;
  color: var(--text-secondary);
  font-size: 0.82rem;
}

.footer-inner {
  display: flex;
  flex-wrap: wrap;
  justify-content: space-between;
  gap: 0.75rem;
}

/* STEP 6: Responsive Breakpoints & Mobile Stacking (< 768px) */
@media (max-width: 960px) {
  .spec-grid {
    grid-template-columns: repeat(2, minmax(0, 1fr));
  }
}

@media (max-width: 768px) {
  .header-inner {
    flex-direction: column;
    align-items: flex-start;
    padding: 0.65rem 0;
  }
  .site-nav {
    width: 100%;
    justify-content: space-between;
    overflow-x: auto;
  }
  .site-nav a {
    padding: 0 0.5rem;
    font-size: 0.98rem;
  }
  .hero-grid, .spec-grid, .gallery-grid, .hero-meta {
    grid-template-columns: 1fr;
  }
  .hero-actions {
    flex-direction: column;
  }
  .btn-primary, .btn-secondary {
    width: 100%;
  }
}
