

## Freeze Powerup
- New node is extended from Area2D (Needed to do Area2D as im using `get_overlapping_areas()` which only checks for Area2D)
- Can chage duration from the editor
- Recieves a signal from the player when it is picked up
- Emits a signal to tell the main gdscript to freeze all enemies