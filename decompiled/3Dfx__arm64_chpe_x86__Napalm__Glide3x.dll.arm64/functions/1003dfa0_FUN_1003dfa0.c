/*
 * FUN_1003dfa0 at 1003dfa0
 * undefined FUN_1003dfa0(void)
 * Address ranges: 1003dfa0-1003e023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dfa0(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1003d388(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10017f28(*(int *)(param_1 + 0x1e8));
    FUN_1003d2d0(param_1);
    FUN_1003d0f8(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100b2090)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3680) + 0x4a0);
  }
  return;
}

