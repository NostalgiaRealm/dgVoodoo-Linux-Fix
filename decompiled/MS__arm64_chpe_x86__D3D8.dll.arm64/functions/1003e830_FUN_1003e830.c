/*
 * FUN_1003e830 at 1003e830
 * undefined FUN_1003e830(void)
 * Address ranges: 1003e830-1003e863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e830(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xdacc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xdadc);
  }
  FUN_1005fc98(param_1,param_1 + 0x90,param_1 + 0xd970,param_2,iVar1);
  return;
}

