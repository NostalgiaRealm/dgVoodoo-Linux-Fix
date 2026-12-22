/*
 * FUN_1800350e4 at 1800350e4
 * undefined __fastcall FUN_1800350e4(longlong * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 1800350e4-180035130
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800350e4(longlong *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = param_2;
  (**(code **)(*param_1 + 0x2a0))();
  if (param_2 == 0) {
    FUN_180035134((longlong)param_1,CONCAT31((int3)(uVar1 >> 8),(char)param_3));
    *(undefined1 *)(param_1 + 0x62e) = 1;
  }
  *(undefined4 *)((longlong)param_1 + (ulonglong)param_2 * 4 + 0x29b4) = param_3;
  return;
}

