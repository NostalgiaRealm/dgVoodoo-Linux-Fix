/*
 * FUN_1801ab9e0 at 1801ab9e0
 * undefined FUN_1801ab9e0(void)
 * Address ranges: 1801ab9e0-1801aba8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801ab9e0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  code *extraout_x11;
  
  FUN_18021b5b0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  uVar1 = 0;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar2 = (*extraout_x11)(param_1 + -0x100,1);
  if (lVar2 != 0) {
    uVar1 = FUN_1801a9718(param_1 + -0x100,lVar2,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

