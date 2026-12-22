/*
 * FUN_1013f170 at 1013f170
 * undefined FUN_1013f170(void)
 * Address ranges: 1013f170-1013f207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1013f170(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_10191078)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_1013f850(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_1013fab0(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_1013fab0(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_1013f1e4;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_1013f1e4:
  (*(code *)PTR_FUN_101910c4)(param_1 + 0x1c);
  return uVar2;
}

