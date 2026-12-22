/*
 * FUN_10013de0 at 10013de0
 * undefined FUN_10013de0(void)
 * Address ranges: 10013de0-100140c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10013de0(int param_1,int param_2,int param_3,uint param_4,uint param_5,undefined4 *param_6,
            undefined4 *param_7)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar7;
  uint uVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 2;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(param_1);
  if (iVar5 != 0) {
    piVar1 = (int *)(param_1 + 0x74);
    if (*piVar1 == 0) {
      FUN_10038910(param_1,&local_58);
      puVar2 = (uint *)(param_1 + 0x24);
      puVar3 = (uint *)(param_1 + 0x20);
      FUN_10012370(param_1 + 0x68,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *puVar3,*puVar2,1,local_58,0,0);
      if (*puVar2 != 0) {
        uVar8 = 0;
        do {
          uVar7 = 0;
          if (*puVar3 != 0) {
            do {
              FUN_100388b8(param_1,*(undefined4 *)(param_1 + 0x18),uVar7);
              uVar6 = FUN_10038860(param_1,*(undefined4 *)(param_1 + 0x14),uVar7);
              (*(code *)PTR_FUN_100c92cc)
                        (*(int *)(param_1 + 0x60) +
                         (uVar7 + *(int *)(param_1 + 0x2c) * uVar8) * 0x1c + 0xc,0,0,uVar6);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *puVar3);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *puVar2);
      }
    }
    uVar6 = 2;
    if (*piVar1 != 0) {
      (*pcVar4)();
      (*extraout_w11_00)(param_1,param_2,param_3);
      uVar6 = 3;
      if ((param_5 & 1) != 0) {
        if ((param_4 & 1) == 0) {
          uVar6 = 2;
          if ((param_4 & 2) == 0) {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 1;
        }
      }
      uVar6 = (*pcVar4)(*(undefined4 *)(*(int *)(param_1 + 0x44) + 4),extraout_x1,
                        param_2 + *(int *)(param_1 + 0x2c) * param_3,uVar6,(param_4 & 4) << 0x12);
      iVar5 = (*extraout_w11_01)(uVar6,*piVar1);
      if (iVar5 < 0) {
        uVar6 = 1;
        if (iVar5 != -0x7785fff6) {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 0;
        *param_6 = local_58;
        *param_7 = uStack_54;
      }
    }
  }
  return uVar6;
}

