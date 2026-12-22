/*
 * FUN_100bbf00 at 100bbf00
 * undefined FUN_100bbf00(void)
 * Address ranges: 100bbf00-100bc30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100bbf00(int param_1,undefined8 param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 *puVar14;
  int iVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int extraout_w11_03;
  code *extraout_w11_04;
  uint extraout_w12;
  uint uVar16;
  uint uVar17;
  int local_90;
  int iStack_8c;
  undefined1 auStack_78 [56];
  
  iVar13 = (int)param_2;
  iVar15 = param_1 + -0x88;
  uVar10 = 0;
  FUN_1012d748(*(undefined4 *)(param_1 + -0x48),param_2,iVar15);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(iVar15);
  if (iVar9 != 0) {
    piVar3 = (int *)(param_1 + -0x14);
    if (*piVar3 == 0) {
      FUN_100e3dd0(iVar15,&local_90);
      puVar4 = (uint *)(param_1 + -100);
      puVar5 = (uint *)(param_1 + -0x68);
      FUN_100b8760(param_1 + -0x20,*(undefined4 *)(param_1 + -0x74),*(undefined4 *)(param_1 + -0x70)
                   ,*puVar5,*puVar4,1,local_90,0,0);
      uVar17 = 0;
      if (*puVar4 != 0) {
        do {
          uVar16 = 0;
          if (*puVar5 != 0) {
            do {
              FUN_100e3d78(iVar15,*(undefined4 *)(param_1 + -0x70),uVar16);
              uVar10 = FUN_100e3d20(iVar15,*(undefined4 *)(param_1 + -0x74),uVar16);
              (*(code *)PTR_FUN_10191270)
                        (*(int *)(param_1 + -0x28) +
                         (uVar16 + *(int *)(param_1 + -0x5c) * uVar17) * 0x1c + 0xc,0,0,uVar10);
              uVar16 = uVar16 + 1;
            } while (uVar16 < *puVar5);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < *puVar4);
      }
    }
    uVar10 = 0;
    if (*piVar3 != 0) {
      (*pcVar6)();
      (*extraout_w11_00)(iVar15,iVar13,param_3);
      uVar11 = (*pcVar6)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),extraout_x1,
                         iVar13 + *(int *)(param_1 + -0x5c) * param_3);
      iVar9 = (*extraout_w11_01)(uVar11,*piVar3);
      if (-1 < iVar9) {
        uVar10 = (*pcVar6)();
        (*extraout_w11_02)(uVar10,auStack_78);
        uVar17 = *(uint *)(&DAT_10187d30 + *(int *)(param_1 + -0x6c) * 4);
        if (uVar17 == 0x18) {
          uVar17 = 0x20;
        }
        uVar16 = uVar17 >> 3;
        if (uVar17 < 8) {
          uVar16 = *(uint *)(&DAT_10187840 + *(int *)(param_1 + -0x6c) * 4);
        }
        uVar12 = FUN_100e3d20(iVar15,*(undefined4 *)(param_1 + -0x74),iVar13);
        uVar17 = uVar12;
        if (extraout_w12 < 8) {
          bVar2 = *(byte *)(extraout_w11_03 + 0x101878e8);
          if (bVar2 == 0) {
                    /* WARNING: Does not return */
            uVar7 = SoftwareBreakpoint(0xf004,0x100bc1f8);
            (*(code *)uVar7)();
          }
          uVar17 = 0;
          if (bVar2 != 0) {
            uVar17 = uVar12 / bVar2;
          }
        }
        uVar12 = param_6[1];
        uVar1 = param_6[3];
        uVar7 = extraout_x1_00;
        if (uVar12 <= uVar1) {
          iVar15 = *param_6;
          bVar8 = uVar12 == uVar1;
          do {
            if (bVar8) {
              uVar17 = param_6[2];
            }
            FUN_10156540(param_4 + uVar12 * param_5 + iVar15 * uVar16,
                         local_90 + uVar12 * iStack_8c + iVar15 * uVar16,(uVar17 - iVar15) * uVar16)
            ;
            uVar1 = param_6[3];
            uVar12 = uVar12 + 1;
            iVar15 = 0;
            bVar8 = uVar12 == uVar1;
            uVar7 = extraout_x1_01;
          } while (uVar12 <= uVar1);
        }
        puVar14 = (undefined4 *)(param_1 + -0x14);
        uVar10 = (*pcVar6)(*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),uVar7,
                           iVar13 + *(int *)(param_1 + -0x5c) * param_3);
        (*extraout_w11_04)(uVar10,*puVar14);
        uVar10 = 1;
      }
    }
  }
  (*(code *)PTR_FUN_101910c4)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar10;
}

