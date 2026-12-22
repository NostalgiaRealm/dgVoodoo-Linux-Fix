/*
 * FUN_180017f64 at 180017f64
 * undefined __fastcall FUN_180017f64(longlong param_1)
 * Address ranges: 180017f64-180017fd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180017f64(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0xc28);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180043460(puVar1);
    FUN_18005f508(puVar1);
  }
  FUN_18001580c(param_1);
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar2 * 0x170) != 0) {
      FUN_180021f84(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 7);
  return;
}

