/*
 * FUN_10051fc0 at 10051fc0
 * undefined FUN_10051fc0(void)
 * Address ranges: 10051fc0-100521ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051fc0(int param_1,int param_2,int param_3,undefined8 *param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auVar7 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  param_6 = param_6 & 1;
  if (param_6 != 0) {
    FUN_1004a3c0(param_1,0,0,0);
  }
  iVar3 = -0x7fffbffb;
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  iVar4 = iVar3;
  if (param_3 == 9) {
    if (param_5 - 1U < 3) goto LAB_10052078;
    auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 4),uVar2);
    iVar4 = (*extraout_w11_02)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,&local_40);
  }
  else {
    if (param_3 != 0xb) {
      if (param_3 == 0xc) {
        if (6 < param_5 - 1U) {
          uVar6 = 0x10;
          puVar1 = &local_40;
          if (param_5 == 0) {
            uVar6 = 0;
            puVar1 = (undefined4 *)0x0;
          }
          auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                             (*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 4),uVar2,puVar1,uVar6,
                              param_6 ^ 1);
          iVar4 = (*extraout_w11_00)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff);
          if (iVar4 == 0) {
            if (param_4 == (undefined8 *)0x0) {
              return 0;
            }
            *param_4 = CONCAT44(uStack_3c,local_40);
            return 0;
          }
        }
      }
      else {
        auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar4 = (*extraout_w11)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,param_4,param_5)
        ;
        if (iVar4 == 0) {
          return 0;
        }
      }
      goto LAB_10052078;
    }
    if (param_5 - 1U < 3) goto LAB_10052078;
    uVar6 = 0x10;
    puVar1 = &local_40;
    if (param_5 == 0) {
      uVar6 = 0;
      puVar1 = (undefined4 *)0x0;
    }
    auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 4),uVar2,puVar1,uVar6,
                        param_6 ^ 1);
    iVar4 = (*extraout_w11_01)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff);
    local_40 = local_38;
  }
  if (iVar4 == 0) {
    if (param_4 != (undefined8 *)0x0) {
      *(undefined4 *)param_4 = local_40;
    }
    return 0;
  }
LAB_10052078:
  iVar5 = 1;
  if (iVar4 != 1) {
    iVar5 = iVar3;
  }
  return iVar5;
}

