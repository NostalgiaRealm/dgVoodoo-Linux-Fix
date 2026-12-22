/*
 * FUN_18002583c at 18002583c
 * undefined __fastcall FUN_18002583c(longlong param_1)
 * Address ranges: 18002583c-1800258a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002583c(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x668);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180041554(puVar1);
    FUN_18005c7e8(puVar1);
  }
  FUN_180023134(param_1);
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar2 * 0x170) != 0) {
      FUN_18002f77c(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

