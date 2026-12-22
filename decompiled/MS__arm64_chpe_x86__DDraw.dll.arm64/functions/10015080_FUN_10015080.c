/*
 * FUN_10015080 at 10015080
 * undefined FUN_10015080(void)
 * Address ranges: 10015080-100152c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10015080(int param_1,ulonglong param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  int extraout_w11_00;
  code *extraout_w11_01;
  uint extraout_w12;
  undefined8 uVar13;
  int *piVar14;
  int iVar15;
  int local_90;
  uint *local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int *local_7c;
  code *pcStack_78;
  undefined4 *local_74;
  undefined1 auStack_70 [48];
  
  piVar14 = (int *)(param_1 + -0x48);
  iVar3 = param_1 + -0x88;
  uVar13 = 0;
  local_88 = param_4;
  FUN_100788b0(*piVar14,param_2,iVar3);
  local_90 = 0;
  local_8c = (uint *)0x0;
  iVar7 = FUN_10013de0(iVar3,param_2 & 0xffffffff,param_3,1,1,&local_90,&local_8c);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar7 == 0) {
    local_74 = (undefined4 *)(param_1 + -0x14);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8,auStack_70);
    uVar10 = *(uint *)(&DAT_100c1620 + *(int *)(param_1 + -0x6c) * 4);
    if (uVar10 == 0x18) {
      uVar10 = 0x20;
    }
    uVar11 = uVar10 >> 3;
    if (uVar10 < 8) {
      uVar11 = *(uint *)(&DAT_100c1720 + *(int *)(param_1 + -0x6c) * 4);
    }
    uVar9 = FUN_10038860(iVar3,*(undefined4 *)(param_1 + -0x74),param_2 & 0xffffffff,uVar11);
    iVar7 = local_88;
    puVar5 = local_8c;
    iVar3 = local_90;
    uVar10 = uVar9;
    if (extraout_w12 < 8) {
      bVar2 = *(byte *)(extraout_w11_00 + 0x100c1790);
      if (bVar2 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100151a0);
        (*(code *)uVar13)();
      }
      uVar10 = 0;
      if (bVar2 != 0) {
        uVar10 = uVar9 / bVar2;
      }
    }
    uVar9 = param_6[1];
    uVar1 = param_6[3];
    uVar13 = extraout_x1;
    iVar15 = (int)param_2;
    if (uVar9 <= uVar1) {
      iVar12 = *param_6;
      local_8c = (uint *)(param_6 + 2);
      pcStack_78 = pcVar4;
      bVar6 = uVar9 == uVar1;
      local_90 = param_1;
      local_84 = (int)param_2;
      iStack_80 = param_3;
      local_7c = piVar14;
      do {
        if (bVar6) {
          uVar10 = *local_8c;
        }
        FUN_1009f000(iVar7 + uVar9 * param_5 + iVar12 * uVar11,
                     iVar3 + uVar9 * (int)puVar5 + iVar12 * uVar11,(uVar10 - iVar12) * uVar11);
        uVar1 = param_6[3];
        uVar9 = uVar9 + 1;
        iVar12 = 0;
        bVar6 = uVar9 == uVar1;
        uVar13 = extraout_x1_00;
        param_1 = local_90;
        param_3 = iStack_80;
        iVar15 = local_84;
        piVar14 = local_7c;
        pcVar4 = pcStack_78;
      } while (uVar9 <= uVar1);
    }
    uVar8 = (*pcVar4)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),uVar13,
                      iVar15 + *(int *)(param_1 + -0x5c) * param_3);
    (*extraout_w11_01)(uVar8,*local_74);
    uVar13 = 1;
  }
  (*(code *)PTR_FUN_100c9100)(*piVar14 + 0x4a0);
  return uVar13;
}

