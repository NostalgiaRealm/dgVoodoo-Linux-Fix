/*
 * FUN_100475b0 at 100475b0
 * undefined FUN_100475b0(void)
 * Address ranges: 100475b0-10047633
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100475b0(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10047018(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_100259e8(*(int *)(param_1 + 0x3c));
    FUN_10046f60(param_1);
    FUN_10046df8(param_1,param_2,param_3);
    (*(code *)PTR_FUN_1009d090)(*(int *)(*(int *)(param_1 + 0x3c) + 0x3180) + 0x4a0);
  }
  return;
}

