/*
 * FUN_1001a870 at 1001a870
 * undefined FUN_1001a870(void)
 * Address ranges: 1001a870-1001b2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001a870(int param_1,int *param_2,int *param_3,uint param_4,ulonglong param_5,char param_6)

{
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  code *pcVar9;
  undefined8 uVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *extraout_w8;
  byte bVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  int iVar23;
  uint uVar24;
  int local_f0;
  int local_ec;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  int aiStack_90 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  param_2[0] = 0;
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  param_2[1] = 0;
  piVar1 = (int *)(param_1 + 4);
  iVar4 = *piVar1;
  if ((*(uint *)(iVar4 + 0xb8) >> 10 & 1) == 0) {
    return -0x7789f794;
  }
  if ((*(uint *)(iVar4 + 0xb8) >> 0xb & 1) != 0 || (param_4 & 0xffff57ef) != 0) {
    return -0x7789f794;
  }
  iVar13 = *(int *)(iVar4 + 0x60);
  if (iVar13 != -1) {
    puVar19 = (undefined4 *)(iVar4 + 0x50);
    puVar18 = (undefined4 *)(*(int *)(iVar4 + 0x54) + iVar13 * 4);
    uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar12,*puVar19,*puVar18);
    *(int *)(iVar4 + 0x60) = -1;
  }
  (*(code *)PTR_FUN_10154270)
            (aiStack_90,0,0,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  if ((param_3 == (int *)0x0) ||
     ((iVar13 = (*(code *)PTR_FUN_10154214)(param_3), piVar21 = param_3, iVar13 != 0 &&
      ((param_5 & 1) == 0)))) {
    piVar21 = aiStack_90;
  }
  uStack_98 = *(undefined8 *)(piVar21 + 2);
  local_a0 = *(undefined8 *)piVar21;
  (*(code *)PTR_FUN_101541a8)(aiStack_90,&local_a0);
  (*(code *)PTR_FUN_1015420c)(aiStack_90,aiStack_90,&local_a0);
  iVar13 = (*(code *)PTR_FUN_101541a8)(aiStack_90,&local_a0);
  if (iVar13 == 0) {
    return -0x7789f794;
  }
  if ((param_6 == '\0') || (*(char *)(iVar4 + 0x48) != '\0')) {
    piVar21 = (int *)(iVar4 + 0xb4);
    iVar13 = *piVar21;
    if (iVar13 == -1) {
      iVar13 = 0;
      if ((*(uint *)(iVar4 + 0x10) & 3) == 0) {
        iVar13 = (*(code *)PTR_FUN_10154058)
                           (0xffffffff,0,0x8000004,0,
                            (uint)*(ushort *)(iVar4 + 0xc) * *(int *)(iVar4 + 0x14) +
                            (*(uint *)(iVar4 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
        *piVar21 = iVar13;
      }
      else {
        *piVar21 = 0;
      }
    }
    uVar17 = FUN_10037690(iVar4,iVar13,*(int *)(iVar4 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                          *(char *)(iVar4 + 0x48),*(char *)(iVar4 + 0x48) == '\0');
    if ((uVar17 & 1) == 0) {
      return -0x7789f7d9;
    }
  }
  local_f0 = 0;
  local_ec = 0;
  iVar13 = 0;
  *(int *)(iVar4 + 0xb0) = *(int *)(iVar4 + 0xb0) + 1;
  if (*(int *)(param_1 + 0x34) == 3) {
    piVar21 = (int *)(param_1 + 0x24);
  }
  else {
    if ((*(char *)(*(int *)(param_1 + 0x18) + 0x58bd) == '\0') || (*(int *)(param_1 + 0x34) != 0)) {
      FUN_1000d420(*(int *)(param_1 + 0x18),param_1);
      FUN_101409f0(auStack_a8);
      if (*(int *)(param_1 + 0x1c) == 0) {
LAB_1001ab8c:
        iVar15 = 0;
        iVar13 = *piVar1;
        puVar2 = (uint *)(iVar13 + 0x34);
        puVar19 = (undefined4 *)(iVar13 + 0x70);
        puVar18 = (undefined4 *)(iVar13 + 0x6c);
        if ((*puVar2 >> 5 & 1) == 0) {
          uVar12 = (*pcVar9)();
          cVar11 = (*extraout_w11_08)(uVar12,*puVar18,*puVar19);
          if (cVar11 != '\0') {
            local_70 = 0;
            local_68 = FUN_10037200(*(undefined2 *)(iVar13 + 8),*(undefined1 *)(iVar13 + 0x1c),
                                    *(undefined4 *)(iVar13 + 0x18));
            puVar20 = (undefined4 *)(iVar13 + 0xa8);
            iStack_64 = *(ushort *)(iVar13 + 0xe) - 1;
            uVar12 = (*pcVar9)();
            cVar11 = (*extraout_w11_09)(uVar12,*puVar18,*puVar19,*extraout_w8,*puVar20,&local_70);
            *(char *)(iVar13 + 0xae) = cVar11;
            iVar15 = 0;
            if (cVar11 == '\0') {
              iVar15 = 2;
            }
            uVar12 = (*pcVar9)();
            (*extraout_w11_10)(uVar12,*puVar18,*puVar19,0);
          }
          local_f0 = 0;
          local_ec = 0;
        }
        else {
          piVar21 = (int *)(iVar13 + 0x20);
          if (*(int *)(iVar13 + 0x24) == 0) {
            if (*piVar21 == 0) {
              uVar12 = (*pcVar9)();
              iVar15 = (*extraout_w11_03)(uVar12,*puVar18,*puVar19);
              goto LAB_1001b028;
            }
            FUN_10037a60(iVar13);
            uVar12 = (*pcVar9)();
            cVar11 = (*extraout_w11_01)(uVar12,*puVar18,*puVar19);
            if (cVar11 != '\0') {
              uVar14 = FUN_10037fa0(iVar13,*(undefined1 *)(iVar13 + 0x48));
              iVar15 = (uVar14 & 0xff ^ 1) << 1;
              uVar12 = (*pcVar9)();
              (*extraout_w11_02)(uVar12,*puVar18,*puVar19,0);
              *(int *)(iVar13 + 0x30) = *(int *)(iVar13 + 0x30) + 1;
              *(undefined1 *)(iVar13 + 0xae) = 0;
            }
            local_f0 = *piVar21;
          }
          else {
            uVar12 = (*pcVar9)();
            cVar11 = (*extraout_w11_04)(uVar12,*puVar18,*puVar19);
            if (cVar11 != '\0') {
              uVar12 = (*pcVar9)();
              (*extraout_w11_05)(uVar12,*puVar18,*puVar19,0);
              FUN_10037b10(iVar13);
              *(undefined1 *)(iVar13 + 0xae) = 0;
            }
            if (param_6 != '\0') {
              uVar16 = 0x80808080;
              uVar14 = 0;
              uVar24 = 0;
              uVar6 = (uint)*(ushort *)(iVar13 + 0xc) * *(int *)(iVar13 + 0x14) + 0xfff >> 0xc;
              if (uVar6 != 0) {
                bVar8 = false;
                iVar15 = 0;
                do {
                  if ((*(byte *)(*(int *)(iVar13 + 0x28) + iVar15) & uVar16) != 0) {
                    if (uVar14 != uVar24) {
                      if (!bVar8) {
                        FUN_10037a60(iVar13);
                        bVar8 = true;
                      }
                      FUN_10038130(iVar13,auStack_60,uVar14,uVar24);
                      (*pcVar9)();
                      (*extraout_w11_06)(iVar13,auStack_60);
                      uVar14 = uVar24;
                    }
                    uVar14 = uVar14 + 1;
                  }
                  uVar24 = uVar24 + 1;
                  pbVar3 = (byte *)(*(int *)(iVar13 + 0x28) + iVar15);
                  *pbVar3 = *pbVar3 | (byte)uVar16;
                  pbVar3 = (byte *)(*(int *)(iVar13 + 0x24) + iVar15);
                  *pbVar3 = *pbVar3 | (byte)uVar16;
                  iVar15 = (uVar16 & 1) + iVar15;
                  uVar16 = uVar16 >> 1 | uVar16 << 0x1f;
                } while (uVar24 < uVar6);
                if (uVar14 != uVar24) {
                  if (!bVar8) {
                    FUN_10037a60(iVar13);
                  }
                  FUN_10038130(iVar13,auStack_50,uVar14,uVar24);
                  (*pcVar9)();
                  (*extraout_w11_07)(iVar13,auStack_50);
                }
              }
              *puVar2 = *puVar2 | 1;
            }
            iVar15 = 0;
            local_f0 = *piVar21;
          }
          local_ec = *(int *)(iVar13 + 0x10);
        }
LAB_1001b028:
        iVar13 = 0;
        if (iVar15 != 0) {
          iVar13 = -0x7fffbffb;
        }
      }
      else {
        puVar19 = (undefined4 *)(param_1 + 0x48);
        puVar18 = (undefined4 *)(param_1 + 0x4c);
        uVar12 = (*pcVar9)();
        cVar11 = (*extraout_w11_00)(uVar12,*puVar18,*puVar19);
        if (cVar11 != '\0') goto LAB_1001ab8c;
        iVar13 = -0x7fffbffb;
      }
      FUN_10140940(auStack_a8);
      if (iVar13 < 0) {
        return iVar13;
      }
      goto LAB_1001b05c;
    }
    FUN_10037a60(iVar4);
    piVar21 = (int *)(iVar4 + 0x20);
  }
  local_f0 = *piVar21;
  local_ec = *(int *)(iVar4 + 0x10);
LAB_1001b05c:
  if (param_3 == (int *)0x0) {
    iVar15 = 0;
    iVar23 = 0;
  }
  else {
    iVar15 = *param_3;
    iVar23 = param_3[1];
  }
  if (*(int *)(iVar4 + 0x18) == 0) {
    iVar15 = local_f0 + iVar23 * local_ec + (uint)*(byte *)(iVar4 + 0x1e) * iVar15;
  }
  else {
    bVar22 = *(byte *)(iVar4 + 0x1d);
    if (bVar22 == 0) {
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x1001b09c);
      (*(code *)uVar10)();
    }
    iVar7 = 0;
    if (bVar22 != 0) {
      iVar7 = iVar23 / (int)(uint)bVar22;
    }
    bVar22 = *(byte *)(iVar4 + 0x1c);
    if (bVar22 == 0) {
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x1001b0b0);
      (*(code *)uVar10)();
    }
    iVar23 = 0;
    if (bVar22 != 0) {
      iVar23 = iVar15 / (int)(uint)bVar22;
    }
    iVar15 = local_f0 + iVar23 * *(int *)(iVar4 + 0x18) + iVar7 * local_ec;
  }
  param_2[1] = iVar15;
  *param_2 = local_ec;
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_80 = (undefined4)local_a0;
    uStack_7c = local_a0._4_4_;
    local_78 = (undefined4)uStack_98;
    uStack_74 = uStack_98._4_4_;
    iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + 0x3c) + *(int *)(param_1 + 0x4c) * 0x10;
    (*(code *)PTR_FUN_1015429c)(iVar15,iVar15,&local_80);
  }
  *(uint *)(*piVar1 + 0xb8) = *(uint *)(*piVar1 + 0xb8) | 0x800;
  if (param_6 == '\0') {
    piVar1 = (int *)(iVar4 + 0x9c);
    if ((*piVar1 == 0) && (*(int *)(iVar4 + 0xa4) != 0)) {
      bVar22 = 1;
    }
    else {
      bVar22 = 0;
    }
    pbVar3 = (byte *)(iVar4 + 0xad);
    bVar5 = *pbVar3;
    piVar21 = (int *)(iVar4 + 0xa0);
    *pbVar3 = bVar5 | bVar22;
    *piVar1 = local_f0;
    *piVar21 = local_ec;
    if (((bVar5 | bVar22) != 0) && (local_f0 != 0)) {
      FUN_10037a60(iVar4);
      FUN_10037b70(iVar4);
      if ((*pbVar3 != 0) && ((iVar15 = *piVar1, iVar15 != 0 && (*(char *)(iVar4 + 0xac) == '\0'))))
      {
        iVar23 = *(int *)(iVar4 + 0xa4);
        uVar14 = *(uint *)(iVar4 + 0x68);
        if (*(int *)(iVar4 + 0xa8) == *piVar21) {
          FUN_1011ec30(iVar15,iVar23,(*(uint *)(iVar4 + 0x80) >> 3) * uVar14 * *(int *)(iVar4 + 100)
                      );
        }
        else {
          uVar24 = 0;
          if (uVar14 != 0) {
            do {
              FUN_1011ec30(iVar15,iVar23,(uint)(*(int *)(iVar4 + 0x80) * *(int *)(iVar4 + 100)) >> 3
                          );
              uVar24 = uVar24 + 1;
              iVar23 = *(int *)(iVar4 + 0xa8) + iVar23;
              iVar15 = *piVar21 + iVar15;
            } while (uVar24 < *(uint *)(iVar4 + 0x68));
          }
        }
      }
      *pbVar3 = 0;
    }
    *(undefined1 *)(iVar4 + 0xae) = 0;
  }
  return iVar13;
}

