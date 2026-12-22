/*
 * FUN_10083eb8 at 10083eb8
 * undefined FUN_10083eb8(void)
 * Address ranges: 10083eb8-10083f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10083eb8(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100c90b0)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_10084520(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_10084780(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_10084780(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_10083f2c;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_10083f2c:
  (*(code *)PTR_FUN_100c9100)(param_1 + 0x1c);
  return uVar2;
}

