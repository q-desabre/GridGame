# Game Design Document – Working Title

## Genre

**Asynchronous PvP Auto-Battler / Strategy**

- Solo-focused
- High replayability

---

## Core Concept

Players build a compact grid-based base using units and buildings bought from a shop. Each round, their build automatically fights another player's saved build from the same progression tier. Strategy comes from positioning, economy, scaling units, and board manipulation, not micro.

---

## Core Pillars

- **Asynchronous PvP** (no real-time matchmaking)
- **Small grid**, high-impact decisions
- **Board matters** as much as units
- **Risk–reward** via hearts as a resource
- **Over-the-top late-game scaling**

---

## Core Gameplay Loop

### Shop Phase
- Buy units/buildings
- Reroll shop
- Buy XP (level up)

### Build Phase
- Place items on a limited grid
- Merge 3 identical units → upgraded version

### Battle Phase (Automatic)
- Fight a saved opponent build

### Resolution
- **Win** → +1 Victory Point
- **Lose** → −1 Heart
- Repeat until win or defeat

---

## Win / Lose Conditions

| Condition | Outcome |
|-----------|---------|
| Reach **15 Victory Points** | Win the run |
| **Hearts reach 0** | Lose the run |

---

## Player Resources

### Hearts
- Start with ~9 Hearts
- Lose 1 heart per lost round
- Hearts can be:
  - Prevented
  - Delayed
  - Spent for power

### Economy

**Gold:**
- Buy units
- Reroll shop
- Buy XP

**XP:**
- Increases level
- Improves shop rarity odds
- Unlocks larger grids

### Grid / Board

**Small grid sizes:**
- **Early:** 2×2
- **Mid:** 3×2
- **Late:** 3×3

Every slot matters. Grid space is shared between:
- Combat units
- Support units
- Economy buildings

---

## Unit Categories

### 1. Combat Units

**Purpose:** Win fights

- Deal damage, tank, heal, debuff
- Affected by:
  - Tile effects
  - Directional links
- Usually immediate power

### 2. Support / Heart Units

**Purpose:** Manipulate survival

**Examples:**
- Prevent heart loss on defeat
- Revive units
- Delay defeat
- Trade hearts for buffs

- Weak in combat
- High strategic value

### 3. Economy Buildings

**Purpose:** Long-term advantage

- Occupy grid space

**Examples:**
- Generate gold
- Grant XP
- Improve shop odds
- Weaken board short-term to scale later

---

## Merging System

**Rule:** 3 identical units → upgraded version

**Upgrades:**
- Improved stats
- Enhanced or additional effects

**Applies to:**
- Combat units
- Support units
- Economy buildings (optional, later)

---

## Board Mechanics (Key Differentiators)

### Tile Effects

Each grid cell may have an attribute:
- Fire, Ice, Energy, etc.

**Benefits:**
- Units placed gain bonuses and/or drawbacks
- Encourages positional strategy

### Directional / Link System

- Units have arrow directions (↑ ↓ ← →)
- Effects trigger only in the arrow direction
- Directions are partially randomized
- Forces adaptive layouts and prevents solved boards

---

## Scaling & Over-the-Top Builds

Some units are intentionally weak early but grant permanent bonuses when triggered:

- On activation
- On survival
- On ally death
- On heart loss

This enables extreme late-game builds if players survive long enough.

---

## Augments (Run Modifiers)

Every X rounds, choose 1 augment

**Augments:**
- Change rules
- Modify tiles
- Alter heart mechanics
- Enable unique builds

**Limit:** 3–5 max per run

---

## Asynchronous PvP System

Each round, player build is saved as a snapshot.

**Matched against:**
- Another player on same round/day
- Similar progression level
- Opponent is unaffected by outcome

---

## v1 Scope

### ✅ Included

- Directional links
- Tile effects (2–3 types)
- Combat units
- 1 support/heart unit
- 1 economy building

### ⏸️ Excluded (Later)

- Grid resizing items
- Hybrid units
- Complex augments
- Diagonal links

---

## Design Philosophy

> Every decision costs grid space.
> 
> Survival is a resource.
> 
> The board is the real character.

---

## Next Steps

- Turn this into a 1-page Steam pitch
- Translate it into C++ systems & structs
- Define exact v1 units to start coding
- Lock scope to ship the MVP

