| Character {abstract} |
| --- |
| - name : string <br/> - attack_name : string <br/> - attack : int <br/> - attack_variance : int <br/> - current_health : int <br/> - base_health : int |
| + attack(Character) : void <br/> + describe() : void {abstract} |

| Player : Character |
| --- |
| - inventory : Item [4] <br/> - armor : string |
| + add_item(Item) : void <br/> + use_item(string) : void <br/> + describe() : void {override} |

| Enemy : Character |
| --- |
| - description : string <br/> - lines : string [5] |
| + describe() : void {override} <br/> + speak() : void |

| Item |
| --- |
| - name : string <br/> - description : string |
| + use(Player, Enemy) |

| Room |
| --- |
| - item : optional<Item> <br/> - item_collected : bool <br/> - enemy : Enemy <br/> - name : str <br/> - enemy_defeated : bool |
| + enter() : bool |