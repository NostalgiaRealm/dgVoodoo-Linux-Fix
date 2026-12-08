/*
 * FUN_1800266e0 at 1800266e0
 * undefined __fastcall FUN_1800266e0(longlong param_1)
 * Address ranges: 1800266e0-18002674c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800266e0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x668);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180042880(puVar1);
    FUN_18005dc80(puVar1);
  }
  FUN_180023fe8(param_1);
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar2 * 0x170) != 0) {
      FUN_1800308d0(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

