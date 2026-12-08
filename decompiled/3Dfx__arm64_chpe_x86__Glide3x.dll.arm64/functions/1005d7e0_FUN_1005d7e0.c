/*
 * FUN_1005d7e0 at 1005d7e0
 * undefined FUN_1005d7e0(void)
 * Address ranges: 1005d7e0-1005d877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d7e0(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100a003c)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_1005da88(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_1005dcf0(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_1005dcf0(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_1005d854;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_1005d854:
  (*(code *)PTR_FUN_100a0090)(param_1 + 0x1c);
  return uVar2;
}

