/*
 * FUN_18013f788 at 18013f788
 * undefined FUN_18013f788(void)
 * Address ranges: 18013f788-18013f957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18013f788(longlong param_1,longlong param_2,int param_3,undefined8 *param_4,
                       int param_5,uint param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  undefined1 auVar7 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  param_6 = param_6 & 1;
  if (param_6 != 0) {
    FUN_180139460(param_1,0,0,0);
  }
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar4 = 0x80004005;
  if (param_3 == 9) {
    if (param_5 - 1U < 3) goto LAB_18013f824;
    auVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                       (0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 8),uVar5);
    uVar4 = (*extraout_x11_02)(auVar7._0_8_,auVar7._8_8_,&local_40);
    iVar3 = (int)uVar4;
  }
  else {
    if (param_3 != 0xb) {
      if (param_3 == 0xc) {
        if (6 < param_5 - 1U) {
          uVar6 = 0x10;
          puVar2 = &local_40;
          if (param_5 == 0) {
            uVar6 = 0;
            puVar2 = (undefined4 *)0x0;
          }
          (*(code *)__hybrid_os_arm64x_dispatch_icall)
                    (0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 8),uVar5,puVar2,
                     uVar6,param_6 ^ 1);
          uVar4 = (*extraout_x11_00)();
          if ((int)uVar4 == 0) {
            if (param_4 == (undefined8 *)0x0) {
              return uVar4;
            }
            *param_4 = CONCAT44(uStack_3c,local_40);
            return uVar4;
          }
        }
      }
      else {
        auVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        uVar4 = (*extraout_x11)(auVar7._0_8_,auVar7._8_8_,param_4,param_5);
        if ((int)uVar4 == 0) {
          return uVar4;
        }
      }
      goto LAB_18013f824;
    }
    if (param_5 - 1U < 3) goto LAB_18013f824;
    uVar6 = 0x10;
    puVar2 = &local_40;
    if (param_5 == 0) {
      uVar6 = 0;
      puVar2 = (undefined4 *)0x0;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)
              (0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 8),uVar5,puVar2,uVar6,
               param_6 ^ 1);
    uVar4 = (*extraout_x11_01)();
    iVar3 = (int)uVar4;
    local_40 = local_38;
  }
  if (iVar3 == 0) {
    if (param_4 == (undefined8 *)0x0) {
      return uVar4;
    }
    *(undefined4 *)param_4 = local_40;
    return uVar4;
  }
LAB_18013f824:
  uVar1 = 1;
  if ((int)uVar4 != 1) {
    uVar1 = 0x80004005;
  }
  return (ulonglong)uVar1;
}

