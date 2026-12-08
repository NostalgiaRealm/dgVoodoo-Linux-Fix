/*
 * FUN_1801f2e98 at 1801f2e98
 * undefined FUN_1801f2e98(void)
 * Address ranges: 1801f2e98-1801f2f4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801f2e98(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  code *extraout_x11;
  
  if (param_6 == 1) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000,param_2,param_3,param_4);
    uVar2 = (*extraout_x11)();
    iVar1 = FUN_180222f98(uVar2,s_disable_180237c30);
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      iVar1 = FUN_180222f98(uVar2,s_enable_180237c44);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        iVar1 = FUN_180222f98(uVar2,s_enablebreak_180237c38);
        if (iVar1 != 0) goto LAB_1801f2f3c;
        uVar3 = 2;
      }
      *param_5 = uVar3;
    }
    uVar2 = 1;
  }
  else {
LAB_1801f2f3c:
    uVar2 = 0;
  }
  return uVar2;
}

