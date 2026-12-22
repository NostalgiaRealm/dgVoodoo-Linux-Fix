/*
 * FUN_10107d50 at 10107d50
 * undefined FUN_10107d50(void)
 * Address ranges: 10107d50-10107de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10107d50(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_10154074)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_10108430(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_10108690(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_10108690(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_10107dc4;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_10107dc4:
  (*(code *)PTR_FUN_101540c0)(param_1 + 0x1c);
  return uVar2;
}

