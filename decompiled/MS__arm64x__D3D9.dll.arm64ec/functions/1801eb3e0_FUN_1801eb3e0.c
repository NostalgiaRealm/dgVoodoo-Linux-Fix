/*
 * FUN_1801eb3e0 at 1801eb3e0
 * undefined FUN_1801eb3e0(void)
 * Address ranges: 1801eb3e0-1801eb493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801eb3e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  code *extraout_x11;
  
  if (param_6 == 1) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,param_2,param_3,param_4);
    uVar2 = (*extraout_x11)();
    iVar1 = FUN_18021c750(uVar2,s_disable_180231350);
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      iVar1 = FUN_18021c750(uVar2,s_enable_180231344);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        iVar1 = FUN_18021c750(uVar2,s_enablebreak_180231360);
        if (iVar1 != 0) goto LAB_1801eb484;
        uVar3 = 2;
      }
      *param_5 = uVar3;
    }
    uVar2 = 1;
  }
  else {
LAB_1801eb484:
    uVar2 = 0;
  }
  return uVar2;
}

