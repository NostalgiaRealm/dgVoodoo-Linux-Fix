/*
 * FUN_180025388 at 180025388
 * undefined __fastcall FUN_180025388(longlong param_1)
 * Address ranges: 180025388-1800253f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025388(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x668);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800410a0(puVar1);
    FUN_18005c338(puVar1);
  }
  FUN_180022c80(param_1);
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar2 * 0x170) != 0) {
      FUN_18002f2c8(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

