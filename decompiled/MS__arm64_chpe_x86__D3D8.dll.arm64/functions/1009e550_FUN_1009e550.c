/*
 * FUN_1009e550 at 1009e550
 * undefined FUN_1009e550(void)
 * Address ranges: 1009e550-1009e8d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1009e550(int param_1,ulonglong param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined1 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 *puVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int extraout_w12;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  
  uVar18 = param_2 & 0xffffffff;
  uVar17 = (uint)param_2;
  if (*(char *)(param_1 + 0xc9) == '\0') {
    uVar10 = FUN_1009a4a0(param_1,uVar18,param_3,param_4,param_5,param_6);
    return uVar10;
  }
  iVar5 = param_1 + -0x88;
  FUN_100f6608(*(int *)(param_1 + -0x48),param_2,iVar5);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar11 = (*extraout_w11)(iVar5);
  if ((iVar11 != 0) && (uVar14 = FUN_10098690(iVar5), (uVar14 & 1) != 0)) {
    (*pcVar7)();
    (*extraout_w11_00)(iVar5,uVar18,param_3);
    piVar6 = (int *)(param_1 + -0x5c);
    puVar15 = (undefined4 *)(param_1 + -0x14);
    uVar12 = (*pcVar7)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),extraout_x1,
                       uVar17 + *piVar6 * param_3);
    iVar11 = (*extraout_w11_01)(uVar12,*puVar15);
    if (-1 < iVar11) {
      iVar11 = *(int *)(param_1 + -0x6c);
      bVar3 = *(byte *)(iVar11 + 0x1014bfb0);
      uVar2 = *(uint *)(&DAT_1014be20 + iVar11 * 4);
      if (uVar2 == 0x18) {
        uVar2 = 0x20;
      }
      uVar19 = uVar2 >> 3;
      if (uVar2 < 8) {
        uVar19 = *(uint *)(&DAT_1014bf20 + iVar11 * 4);
      }
      uVar13 = FUN_100c0b80(iVar5,*(uint *)(param_1 + -0x74),uVar18,uVar19);
      uVar16 = uVar13;
      if (uVar2 < 8) {
        bVar4 = *(byte *)(extraout_w12 + 0x1014bf90);
        if (bVar4 == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1009e6f4);
          (*(code *)uVar8)();
        }
        uVar16 = 0;
        if (bVar4 != 0) {
          uVar16 = uVar13 / bVar4;
        }
      }
      puVar1 = (uint *)(param_6 + 3);
      uVar13 = param_6[1];
      uVar8 = extraout_x1_00;
      if (uVar13 <= *puVar1) {
        iVar11 = *param_6;
        bVar9 = uVar13 == *puVar1;
        do {
          if (bVar9) {
            uVar16 = param_6[2];
          }
          FUN_1011ec30(local_50 + uVar13 * iStack_4c + iVar11 * uVar19,
                       param_4 + uVar13 * param_5 + iVar11 * uVar19,(uVar16 - iVar11) * uVar19);
          uVar13 = uVar13 + 1;
          iVar11 = 0;
          bVar9 = uVar13 == *puVar1;
          uVar8 = extraout_x1_01;
        } while (uVar13 <= *puVar1);
      }
      uVar19 = (uint)bVar3;
      uVar12 = (*pcVar7)(*(undefined4 *)(*extraout_w11_02 + 4),uVar8,uVar17 + *piVar6 * param_3);
      (*extraout_w11_03)(uVar12,*puVar15);
      local_60 = 0;
      local_5c = param_6[1];
      if (uVar2 < 8) {
        local_5c = local_5c * uVar19;
      }
      local_58 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar17 & 0x1f);
      if (local_58 == 0) {
        local_58 = 1;
      }
      local_54 = *puVar1 + 1;
      if (uVar2 < 8) {
        local_54 = uVar19 + *puVar1 * uVar19;
      }
      auVar20 = (*pcVar7)(iVar5,uVar17 + *piVar6 * param_3);
      (*extraout_w11_04)(auVar20._0_8_ & 0xffffffff,auVar20._8_8_,&local_60);
      uVar10 = 1;
      goto LAB_1009e878;
    }
  }
  uVar10 = 0;
LAB_1009e878:
  (*(code *)PTR_FUN_101540c0)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar10;
}

