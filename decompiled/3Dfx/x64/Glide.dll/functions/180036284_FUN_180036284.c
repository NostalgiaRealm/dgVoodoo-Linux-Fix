/*
 * FUN_180036284 at 180036284
 * undefined __fastcall FUN_180036284(longlong * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 180036284-1800362d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036284(longlong *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = param_2;
  (**(code **)(*param_1 + 0x2a0))();
  if (param_2 == 0) {
    FUN_1800362d4((longlong)param_1,CONCAT31((int3)(uVar1 >> 8),(char)param_3));
    *(undefined1 *)(param_1 + 0x62e) = 1;
  }
  *(undefined4 *)((longlong)param_1 + (ulonglong)param_2 * 4 + 0x29b4) = param_3;
  return;
}

