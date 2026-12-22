/*
 * FUN_10098850 at 10098850
 * undefined FUN_10098850(void)
 * Address ranges: 10098850-10098ad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10098850(int param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined4 local_6c;
  undefined4 local_60 [8];
  
  iVar6 = param_1 + -0x88;
  FUN_100f6608(*(int *)(param_1 + -0x48),param_2,iVar6);
  piVar1 = (int *)(param_1 + -0x14);
  if (*piVar1 == 0) {
    FUN_100c0c30(iVar6,local_60);
    puVar2 = (uint *)(param_1 + -100);
    puVar3 = (uint *)(param_1 + -0x68);
    FUN_10096610(param_1 + -0x20,*(undefined4 *)(param_1 + -0x74),*(undefined4 *)(param_1 + -0x70),
                 *puVar3,*puVar2,1,local_60[0],0,0);
    if (*puVar2 != 0) {
      uVar8 = 0;
      do {
        uVar7 = 0;
        if (*puVar3 != 0) {
          do {
            FUN_100c0bd8(iVar6,*(undefined4 *)(param_1 + -0x70),uVar7);
            uVar5 = FUN_100c0b80(iVar6,*(undefined4 *)(param_1 + -0x74),uVar7);
            (*(code *)PTR_FUN_10154270)
                      (*(int *)(param_1 + -0x28) +
                       (uVar7 + *(int *)(param_1 + -0x5c) * uVar8) * 0x1c + 0xc,0,0,uVar5);
            uVar7 = uVar7 + 1;
          } while (uVar7 < *puVar3);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar2);
    }
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = 0;
  if (*piVar1 != 0) {
    auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),*piVar1,
                        (int)param_2 + *(int *)(param_1 + -0x5c) * param_3);
    iVar6 = (*extraout_w11)(auVar9._0_8_ & 0xffffffff,auVar9._8_8_ & 0xffffffff);
    uVar5 = 0;
    if (-1 < iVar6) {
      uVar5 = (*pcVar4)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),extraout_x1,
                        (int)param_2 + *(int *)(param_1 + -0x5c) * param_3);
      (*extraout_w11_00)(uVar5,*piVar1);
      uVar5 = local_6c;
    }
  }
  (*(code *)PTR_FUN_101540c0)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar5;
}

