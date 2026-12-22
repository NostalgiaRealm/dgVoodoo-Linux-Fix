/*
 * FUN_1013b210 at 1013b210
 * undefined FUN_1013b210(void)
 * Address ranges: 1013b210-1013b91f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1013b210(int param_1,longlong *param_2,int param_3,int param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  code *pcVar10;
  byte bVar11;
  undefined4 uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar19;
  int iVar20;
  longlong lVar21;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  lVar21 = 0;
  iVar20 = 0;
  iVar13 = 0;
  iVar19 = iVar13;
  if (*(int *)(param_1 + -0xc) != 0) goto LAB_1013b8e4;
  piVar1 = (int *)(param_1 + 8);
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
LAB_1013b3dc:
      puVar2 = (uint *)(param_1 + 0x14);
      if (*puVar2 == 0) {
        local_80[0] = 1;
        local_50 = 0;
        uStack_98 = 0;
        uStack_88 = 0;
        local_90 = 0;
        lStack_70 = ((ulonglong)(*(int *)(param_1 + -0x10) + 0xffU & 0xffffff00) & 0x3fffff) << 10;
        local_78 = 0x10000;
        local_58 = 0x100000000;
        local_68 = 0x1000100000001;
        uStack_60 = 0x100000000;
        uVar14 = FUN_10130f78(*(undefined4 *)(param_1 + -0x30),*(undefined4 *)(param_1 + -0x2c),
                              0x1018ad00,0,local_80,0xac3,0,param_8,(int)&uStack_98 + 4);
        bVar9 = false;
        if ((uVar14 & 1) != 0) {
          uVar12 = (*pcVar10)();
          uVar15 = (*extraout_w11_01)(uVar12);
          uVar12 = (*pcVar10)();
          iVar13 = (*extraout_w11_02)(uVar12,0,0,&uStack_98);
          if (-1 < iVar13) {
            piVar1 = (int *)(param_1 + 0x10);
            puVar3 = (uint *)(param_1 + 0x18);
            if (*puVar2 == 0) {
              if (*puVar3 == 0) {
                iVar13 = FUN_10156250(0x200);
                if (iVar13 == 0) goto LAB_1013b634;
                FUN_10156540(iVar13,*piVar1,((ulonglong)*puVar3 & 0x7ffffff) << 5);
                FUN_10156270(*piVar1);
                *puVar3 = 0x10;
                *piVar1 = iVar13;
              }
              bVar9 = true;
              puVar5 = (undefined8 *)(*piVar1 + *puVar2 * 0x20);
              puVar5[1] = uStack_98;
              *puVar5 = uVar15;
              puVar5[3] = uStack_88;
              puVar5[2] = local_90;
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              goto LAB_1013b6ec;
            }
            iVar13 = *(int *)(param_1 + 0x1c);
            uVar7 = *puVar3;
            if (*puVar2 == uVar7) {
              uVar17 = uVar7 << 1;
              if (uVar7 == 0) {
                uVar17 = 0x10;
              }
              iVar18 = uVar17 * 0x20;
              if (uVar17 >> 0x1b != 0) {
                iVar18 = -1;
              }
              iVar18 = FUN_10156250(iVar18);
              if (iVar18 != 0) {
                FUN_10156540(iVar18,*piVar1,((ulonglong)*puVar3 & 0x7ffffff) << 5);
                FUN_10156270(*piVar1);
                *piVar1 = iVar18;
                *puVar3 = uVar17;
                goto LAB_1013b568;
              }
              bVar9 = false;
            }
            else {
LAB_1013b568:
              uVar7 = iVar13 + 1;
              for (uVar17 = *puVar2; uVar7 < uVar17; uVar17 = uVar17 - 1) {
                puVar5 = (undefined8 *)(*piVar1 + uVar17 * 0x20);
                puVar5[1] = puVar5[-3];
                *puVar5 = puVar5[-4];
                puVar5[3] = puVar5[-1];
                puVar5[2] = puVar5[-2];
              }
              bVar9 = true;
              puVar5 = (undefined8 *)(*piVar1 + uVar7 * 0x20);
              puVar5[1] = uStack_98;
              *puVar5 = uVar15;
              puVar5[3] = uStack_88;
              puVar5[2] = local_90;
              *puVar2 = *puVar2 + 1;
            }
            if (bVar9) goto LAB_1013b6ec;
          }
LAB_1013b634:
          uVar12 = (*pcVar10)();
          (*extraout_w11_03)(uVar12);
        }
LAB_1013b6ec:
        if (!bVar9) goto LAB_1013b86c;
      }
      piVar1 = (int *)(param_1 + 0x1c);
      piVar4 = (int *)(param_1 + 0x10);
      *(undefined4 *)(*piVar4 + *piVar1 * 0x20 + 0x14) = *(undefined4 *)(param_1 + -0x28);
      *(undefined8 *)(*piVar4 + *piVar1 * 0x20 + 0x18) = *(undefined8 *)(param_1 + -0x20);
      uVar7 = *(int *)(param_1 + -0x10) + 0xffU & 0xffffff00;
      if (uVar7 * 0x400 < *(int *)(*piVar4 + *piVar1 * 0x20 + 0x10) + uVar7) {
        uVar17 = *(uint *)(param_1 + 0x14);
        uVar7 = *piVar1 + 1;
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          uVar15 = SoftwareBreakpoint(0xf004,0x1013b774);
          (*(code *)uVar15)();
        }
        uVar8 = 0;
        if (uVar17 != 0) {
          uVar8 = uVar7 / uVar17;
        }
        iVar18 = uVar7 - uVar8 * uVar17;
        iVar13 = *piVar4 + iVar18 * 0x20;
        if (*(int *)(iVar13 + 0x14) != 0) {
          uVar12 = (*pcVar10)();
          uVar14 = (*extraout_w11_04)(uVar12);
          if (*(ulonglong *)(iVar13 + 0x18) <= uVar14) {
            *piVar1 = iVar18;
            *(undefined4 *)(*piVar4 + iVar18 * 0x20 + 0x10) = 0;
            goto LAB_1013b800;
          }
        }
        uVar14 = FUN_1013b9f0(param_1 + -0x38);
        if ((uVar14 & 1) == 0) goto LAB_1013b86c;
        *piVar1 = *piVar1 + 1;
      }
LAB_1013b800:
      plVar6 = (longlong *)(*piVar4 + *piVar1 * 0x20);
      iVar19 = *(int *)((int)plVar6 + 0xc);
      puVar2 = (uint *)(plVar6 + 2);
      *(int *)(param_1 + 0x34) = iVar19;
      lVar21 = *plVar6 + (ulonglong)*puVar2;
      *(longlong *)(param_1 + 0x28) = lVar21;
      iVar20 = *puVar2 + (int)plVar6[1];
      *(int *)(param_1 + 0x30) = iVar20;
      *puVar2 = (*(int *)(param_1 + -0x10) + 0xffU & 0xffffff00) + *puVar2;
    }
    else if (param_3 == 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x14) =
           *(undefined4 *)(param_1 + -0x28);
      *(undefined8 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x18) =
           *(undefined8 *)(param_1 + -0x20);
      iVar19 = *(int *)(param_1 + 0x34);
      iVar20 = *(int *)(param_1 + 0x30);
      lVar21 = *(longlong *)(param_1 + 0x28);
    }
    else if (param_3 == 2) goto LAB_1013b3dc;
LAB_1013b86c:
    if (*(int *)(param_1 + 0x34) != 0) {
      *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x14) = param_4;
      *(undefined8 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x18) = param_5;
    }
  }
  else {
    iVar19 = *(int *)(param_1 + 0x2c);
    if (iVar19 == 0) {
LAB_1013b2cc:
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_1013d740(*piVar1,*(undefined4 *)(param_1 + -0x10),*(undefined8 *)(param_1 + 0x30),
                     *(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + -0x28),
                     *(undefined8 *)(param_1 + -0x20));
      }
      bVar11 = FUN_1013cee8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + -0x10),
                            param_1 + 0x28);
      if (((bVar11 & 1) == 0) && (bVar11 = 0, *(int *)(param_1 + 0xc) != 0)) {
        puVar16 = (undefined4 *)(param_1 + -0x2c);
        uVar12 = (*pcVar10)();
        (*extraout_w11_00)(uVar12,*puVar16);
        bVar11 = FUN_1013cee8(*piVar1,*(undefined4 *)(param_1 + -0x10),param_1 + 0x28);
      }
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      iVar19 = iVar13;
      if (bVar11 != 0) {
LAB_1013b38c:
        iVar20 = *(int *)(param_1 + 0x28);
        lVar21 = *(longlong *)(param_1 + 0x30);
        iVar19 = *(int *)(param_1 + 0x2c);
      }
    }
    else if (param_3 == 1) {
      iVar20 = *(int *)(param_1 + 0x28);
      lVar21 = *(longlong *)(param_1 + 0x30);
    }
    else {
      iVar19 = iVar13;
      if (param_3 == 2) {
        if (*(int *)(param_1 + -0x28) != 0) {
          uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          uVar14 = (*extraout_w11)(uVar12);
          if (uVar14 < *(ulonglong *)(param_1 + -0x20)) goto LAB_1013b2cc;
        }
        if (*(int *)(param_1 + -0x28) == 0) goto LAB_1013b2cc;
        goto LAB_1013b38c;
      }
    }
  }
  if (param_4 != 0) {
    *(int *)(param_1 + -0x28) = param_4;
    *(undefined8 *)(param_1 + -0x20) = param_5;
  }
  if (iVar19 != 0) {
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
  }
LAB_1013b8e4:
  *param_2 = lVar21;
  *(int *)(param_2 + 1) = iVar20;
  *(int *)((int)param_2 + 0xc) = iVar19;
  return param_2;
}

