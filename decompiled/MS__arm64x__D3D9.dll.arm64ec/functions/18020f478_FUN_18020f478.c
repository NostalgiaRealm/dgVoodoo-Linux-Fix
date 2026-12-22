/*
 * FUN_18020f478 at 18020f478
 * undefined FUN_18020f478(void)
 * Address ranges: 18020f478-18020f50b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18020f478(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_x11;
  
  iVar1 = FUN_18021ccb0(param_2,&DAT_180222438,0x10);
  if ((iVar1 == 0) || (iVar1 = FUN_18021ccb0(param_2,&DAT_180222348,0x10), iVar1 == 0)) {
    *param_3 = param_1;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_1);
    uVar2 = 0;
  }
  else {
    *param_3 = 0;
    uVar2 = 0x80004002;
  }
  return uVar2;
}

