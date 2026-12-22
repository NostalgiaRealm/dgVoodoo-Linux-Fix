/*
 * FUN_1004e1f0 at 1004e1f0
 * undefined FUN_1004e1f0(void)
 * Address ranges: 1004e1f0-1004e273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e1f0(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1004d7d8(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10028658(*(int *)(param_1 + 0x3c));
    FUN_1004d720(param_1);
    FUN_1004d540(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100a6090)(*(int *)(*(int *)(param_1 + 0x3c) + 0x3180) + 0x4a0);
  }
  return;
}

