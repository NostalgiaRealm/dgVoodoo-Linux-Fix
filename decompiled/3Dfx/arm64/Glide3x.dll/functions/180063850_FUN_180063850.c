/*
 * FUN_180063850 at 180063850
 * undefined __cdecl FUN_180063850(void)
 * Address ranges: 180063850-1800638af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180063850(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  if (DAT_18006e9bc != 0) {
    puVar1 = DAT_18006e9b0 + DAT_18006e9bc;
    puVar2 = DAT_18006e9b0;
    while (puVar2 < puVar1) {
      puVar4 = puVar2 + 1;
      pcVar3 = (code *)*puVar2;
      puVar2 = puVar4;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
  }
  FUN_180063810(DAT_18006e9b0);
  return;
}

