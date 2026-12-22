/*
 * FUN_10064970 at 10064970
 * undefined FUN_10064970(void)
 * Address ranges: 10064970-10064a07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10064970(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100aa03c)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_10064d00(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_10064ee0(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_10064ee0(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_100649e4;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_100649e4:
  (*(code *)PTR_FUN_100aa090)(param_1 + 0x1c);
  return uVar2;
}

