/*
 * FUN_180063e70 at 180063e70
 * undefined __cdecl FUN_180063e70(void)
 * Address ranges: 180063e70-180063ecf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063e70(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (DAT_18006f9bc != 0) {
    puVar1 = DAT_18006f9b0 + DAT_18006f9bc;
    puVar2 = DAT_18006f9b0;
    while (puVar2 < puVar1) {
      puVar4 = puVar2 + 1;
      pcVar3 = (code *)*puVar2;
      puVar2 = puVar4;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
  }
  FUN_180063e30(DAT_18006f9b0);
  return;
}

