/*
 * FUN_1800ffb88 at 1800ffb88
 * undefined FUN_1800ffb88(void)
 * Address ranges: 1800ffb88-1800ffbe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ffb88(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (DAT_1802468ec != 0) {
    puVar1 = DAT_1802468e0 + DAT_1802468ec;
    puVar2 = DAT_1802468e0;
    while (puVar2 < puVar1) {
      puVar4 = puVar2 + 1;
      pcVar3 = (code *)*puVar2;
      puVar2 = puVar4;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
  }
  FUN_1800ffc90(DAT_1802468e0);
  return;
}

