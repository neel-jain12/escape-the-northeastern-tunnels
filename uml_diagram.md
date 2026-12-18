| Character {abstract} |
| --- |
| - name : string <br/> - attack_name : string <br/> - attack : int <br/> - attack_variance : int <br/> - current_health : int <br/> - base_health : int |
| + attack(Character) : void <br/> + describe() : void {abstract} |

| Player : Character |
| --- |
| - inventory : Item[4] <br/> - armor : str |
| + add_item(Item) : void <br/> + use_item(string) : void <br/> + describe() : void {override} |