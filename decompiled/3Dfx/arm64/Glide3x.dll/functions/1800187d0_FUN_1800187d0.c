/*
 * FUN_1800187d0 at 1800187d0
 * undefined __cdecl FUN_1800187d0(longlong * param_1, int param_2)
 * Address ranges: 1800187d0-180018827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800187d0(longlong *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_1800165a8((longlong *)param_1[0x660]);
  (**(code **)(*param_1 + 0x2e0))(param_1);
  uVar1 = *(undefined4 *)(&DAT_180064b18 + (longlong)param_2 * 4);
  *(int *)((longlong)param_1 + 0x2c0c) = param_2;
  *(undefined4 *)(param_1 + 0x560) = uVar1;
  *(undefined1 *)(param_1 + 0x58f) = 1;
  return;
}

