/*
 * FUN_100bb8a0 at 100bb8a0
 * undefined FUN_100bb8a0(void)
 * Address ranges: 100bb8a0-100bbbc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100bb8a0(int param_1,ulonglong param_2,int param_3,uint param_4,char param_5,undefined4 *param_6
            ,undefined4 *param_7)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar8;
  uint uVar9;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  iVar7 = param_1 + -0x88;
  FUN_1012d748(*(int *)(param_1 + -0x48),param_2,iVar7);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 2;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(iVar7);
  if (iVar5 != 0) {
    piVar1 = (int *)(param_1 + -0x14);
    if (*piVar1 == 0) {
      FUN_100e3dd0(iVar7,&local_60);
      puVar2 = (uint *)(param_1 + -100);
      puVar3 = (uint *)(param_1 + -0x68);
      FUN_100b8760(param_1 + -0x20,*(undefined4 *)(param_1 + -0x74),*(undefined4 *)(param_1 + -0x70)
                   ,*puVar3,*puVar2,1,local_60,0,0);
      if (*puVar2 != 0) {
        uVar9 = 0;
        do {
          uVar8 = 0;
          if (*puVar3 != 0) {
            do {
              FUN_100e3d78(iVar7,*(undefined4 *)(param_1 + -0x70),uVar8);
              uVar6 = FUN_100e3d20(iVar7,*(undefined4 *)(param_1 + -0x74),uVar8);
              (*(code *)PTR_FUN_10191270)
                        (*(int *)(param_1 + -0x28) +
                         (uVar8 + *(int *)(param_1 + -0x5c) * uVar9) * 0x1c + 0xc,0,0,uVar6);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *puVar3);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar2);
      }
    }
    uVar6 = 2;
    if (*piVar1 != 0) {
      (*pcVar4)();
      (*extraout_w11_00)(iVar7,param_2 & 0xffffffff,param_3);
      uVar6 = 3;
      if (param_5 != '\0') {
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
      uVar6 = (*pcVar4)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),extraout_x1,
                        (int)param_2 + *(int *)(param_1 + -0x5c) * param_3,uVar6,
                        (param_4 & 4) << 0x12);
      iVar7 = (*extraout_w11_01)(uVar6,*piVar1);
      if (iVar7 < 0) {
        uVar6 = 1;
        if (iVar7 != -0x7785fff6) {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 0;
        *param_6 = local_60;
        *param_7 = uStack_5c;
      }
    }
  }
  (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar6;
}

