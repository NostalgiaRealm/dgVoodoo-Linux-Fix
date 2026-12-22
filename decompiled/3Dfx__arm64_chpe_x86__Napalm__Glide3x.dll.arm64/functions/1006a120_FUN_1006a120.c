/*
 * FUN_1006a120 at 1006a120
 * undefined FUN_1006a120(void)
 * Address ranges: 1006a120-1006a1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006a120(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100b203c)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_1006a4b0(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_1006a690(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_1006a690(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_1006a194;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_1006a194:
  (*(code *)PTR_FUN_100b2090)(param_1 + 0x1c);
  return uVar2;
}

