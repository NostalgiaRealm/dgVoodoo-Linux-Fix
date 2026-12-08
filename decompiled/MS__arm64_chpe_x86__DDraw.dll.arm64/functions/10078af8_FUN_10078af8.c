/*
 * FUN_10078af8 at 10078af8
 * undefined FUN_10078af8(void)
 * Address ranges: 10078af8-10078b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10078af8(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong extraout_x15;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100ba0a0)(param_1 + 0x1c);
  uVar2 = 0;
  iVar1 = FUN_10078f38(param_1,&local_30);
  if (iVar1 != 0) {
    iVar1 = FUN_100791a0(iVar1 + 4,local_2c);
    if (iVar1 == 0) {
      local_2c[0] = 0xffffffff;
      iVar1 = FUN_100791a0(extraout_x15 & 0xffffffff,local_2c);
      if (iVar1 == 0) goto LAB_10078b6c;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
LAB_10078b6c:
  (*(code *)PTR_FUN_100ba0f0)(param_1 + 0x1c);
  return uVar2;
}

