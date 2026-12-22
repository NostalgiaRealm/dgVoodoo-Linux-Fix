/*
 * FUN_1003f830 at 1003f830
 * undefined FUN_1003f830(void)
 * Address ranges: 1003f830-1003f8b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f830(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1003ec40(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10017888(*(int *)(param_1 + 0x1e8));
    FUN_1003eb88(param_1);
    FUN_1003e9b0(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100aa090)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3300) + 0x4a0);
  }
  return;
}

