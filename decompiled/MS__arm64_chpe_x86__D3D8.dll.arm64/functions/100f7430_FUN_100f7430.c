/*
 * FUN_100f7430 at 100f7430
 * undefined FUN_100f7430(void)
 * Address ranges: 100f7430-100f747f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f7430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 0x520;
  }
  iVar2 = FUN_100e9ea8(iVar1,param_2,param_3,param_4,param_5,*(undefined4 *)(iVar2 + 0x176c0));
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 0x38;
  }
  return iVar1;
}

