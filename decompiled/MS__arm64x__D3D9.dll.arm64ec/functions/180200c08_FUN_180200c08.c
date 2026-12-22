/*
 * FUN_180200c08 at 180200c08
 * undefined FUN_180200c08(void)
 * Address ranges: 180200c08-180200deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180200c08(longlong param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  code *extraout_x11;
  uint *puVar3;
  undefined8 local_30 [2];
  
  *param_3 = 0;
  iVar1 = FUN_18021ccb0(param_2,&DAT_180222438,0x10);
  if ((((iVar1 == 0) || (iVar1 = FUN_18021ccb0(param_2,&DAT_180222328,0x10), iVar1 == 0)) ||
      (iVar1 = FUN_18021ccb0(param_2,&DAT_180222338,0x10), iVar1 == 0)) ||
     ((iVar1 = FUN_18021ccb0(param_2,&DAT_1802223e8,0x10), iVar1 == 0 ||
      (iVar1 = FUN_18021ccb0(param_2,&DAT_1802223f8,0x10), iVar1 == 0)))) {
    *param_3 = param_1;
    FUN_180200df8(param_1);
    return 0;
  }
  iVar1 = FUN_18021ccb0(param_2,&DAT_180222408,0x10);
  if ((iVar1 != 0) || (*(int *)(param_1 + 0xb60) == 0)) {
    puVar3 = (uint *)(param_1 + 0xb60);
    iVar1 = FUN_18021ccb0(param_2,&DAT_180222418,0x10);
    if (((((iVar1 != 0) || (*puVar3 < 2)) &&
         ((iVar1 = FUN_18021ccb0(param_2,&DAT_180222358,0x10), iVar1 != 0 || (*puVar3 < 3)))) &&
        ((iVar1 = FUN_18021ccb0(param_2,&DAT_180222368,0x10), iVar1 != 0 || (*puVar3 < 4)))) &&
       ((iVar1 = FUN_18021ccb0(param_2,&DAT_1802223b8,0x10), iVar1 != 0 || (*puVar3 < 5)))) {
      iVar1 = FUN_18021ccb0(param_2,&DAT_1802223c8,0x10);
      if (iVar1 != 0) {
        return -0x7fffbffe;
      }
      if (*puVar3 < 6) {
        return -0x7fffbffe;
      }
    }
  }
  if (param_1 == 0) {
    return -0x7fffbffe;
  }
  local_30[0] = 0;
  uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar1 = (*extraout_x11)(uVar2,param_2,local_30);
  if (-1 < iVar1) {
    *param_3 = param_1;
    return iVar1;
  }
  return iVar1;
}

