/*
 * FUN_18002b1c8 at 18002b1c8
 * undefined8 __cdecl FUN_18002b1c8(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 18002b1c8-18002b887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18002b1c8(longlong param_1,byte param_2,byte param_3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  longlong lVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  undefined8 extraout_x1;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  longlong *plVar23;
  longlong lVar24;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  
  if (*(longlong *)(param_1 + 0x248) == *(longlong *)(param_1 + 0x268)) {
    return 0;
  }
  FUN_180011948(*(longlong *)(param_1 + 0x280));
  local_60 = *(longlong *)(param_1 + 0x240);
  lVar14 = *(longlong *)(param_1 + 0x248);
  iVar21 = 0;
  lVar20 = *(longlong *)(param_1 + 0x280);
  lVar24 = *(longlong *)(param_1 + 0x268);
  if (0 < *(int *)(*(longlong *)(lVar20 + 8) + 0x33)) {
    lVar12 = lVar20 + 0x32f9;
    do {
      if (*(char *)(lVar12 + iVar21) != '\0') {
        lVar18 = (longlong)iVar21 * 0x1a0;
        uVar10 = *(uint *)(lVar20 + 0x2dbc + lVar18);
        uVar15 = *(uint *)(lVar20 + 0x2e10 + ((longlong)iVar21 * 0xd + (ulonglong)uVar10) * 0x20);
        uVar11 = uVar15;
        if (uVar10 <= *(uint *)(lVar20 + 0x2db8 + lVar18)) {
          lVar18 = lVar20 + lVar18;
          do {
            lVar8 = (ulonglong)uVar10 * 0x20;
            if (*(uint *)(lVar8 + lVar18 + 0x2e10) == uVar11) {
              uVar11 = (int)(*(float *)(lVar18 + 0x2e1c + lVar8) *
                            *(float *)(lVar18 + lVar8 + 0x2e20)) + uVar11;
            }
            else {
              plVar23 = *(longlong **)(lVar20 + 0x3300);
              uVar22 = 3;
              local_70 = lVar12;
              do {
                lVar12 = (**(code **)(*plVar23 + 0x58))(plVar23,uVar22);
                uVar7 = *(uint *)(lVar12 + 0x18);
                if ((uVar15 < uVar7 && uVar11 <= uVar7) ||
                   (uVar17 = *(uint *)(lVar12 + 0x1c), uVar17 <= uVar15 && uVar17 < uVar11)) {
                  uVar17 = *(uint *)(lVar12 + 0x1c);
                  bVar9 = true;
                }
                else {
                  bVar9 = false;
                }
                if ((((uVar17 != uVar7 && !bVar9) && (*(int *)(lVar12 + 0x74) == 0)) &&
                    (*(int *)(lVar12 + 0x78) == 0)) && ((*(byte *)(lVar12 + 0x4a) >> 1 & 1) != 0)) {
                  (**(code **)(*plVar23 + 0x40))(plVar23,uVar22,1,0);
                  FUN_18002c330((longlong *)plVar23[1],uVar22);
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 < 7);
              uVar15 = *(uint *)(lVar8 + lVar18 + 0x2e10);
              lVar12 = local_70;
              uVar11 = uVar15;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 <= *(uint *)(lVar18 + 0x2db8));
        }
        FUN_180016ab0(*(longlong **)(lVar20 + 0x3300),uVar15,uVar11,0,0);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < *(int *)(*(longlong *)(lVar20 + 8) + 0x33));
  }
  FUN_1800170d8(*(longlong **)(param_1 + 0x280),-1);
  FUN_18002b168(param_1);
  lVar20 = *(longlong *)(param_1 + 0x280);
  uVar10 = FUN_180016998(*(longlong **)(lVar20 + 0x3300),*(int *)(lVar20 + 0x29fc));
  uVar11 = FUN_180016998(*(longlong **)(lVar20 + 0x3300),*(int *)(lVar20 + 0x2a00));
  if (uVar10 == 0xffffffff) {
    lVar12 = 0;
  }
  else {
    lVar12 = (**(code **)(**(longlong **)(lVar20 + 0x3300) + 0x58))
                       (*(longlong **)(lVar20 + 0x3300),uVar10);
  }
  if (uVar11 == 0xffffffff) {
    lVar18 = 0;
  }
  else {
    lVar18 = (**(code **)(**(longlong **)(lVar20 + 0x3300) + 0x58))
                       (*(longlong **)(lVar20 + 0x3300),uVar11);
  }
  if (lVar12 != 0) {
    *(byte *)(lVar12 + 0x4a) = *(byte *)(lVar12 + 0x4a) | 2;
  }
  if (lVar18 != 0) {
    *(byte *)(lVar18 + 0x4a) = *(byte *)(lVar18 + 0x4a) | 2;
  }
  if (lVar12 == 0) {
    lVar12 = lVar18;
  }
  if (lVar12 != 0) {
    uVar15 = *(uint *)(lVar12 + 0x24);
    if ((*(float *)(lVar20 + 0x2c90) != (float)*(uint *)(lVar12 + 0x20)) ||
       (*(float *)(lVar20 + 0x2c94) != (float)uVar15)) {
      *(float *)(lVar20 + 0x2c90) = (float)*(uint *)(lVar12 + 0x20);
      *(float *)(lVar20 + 0x2c94) = (float)uVar15;
      *(undefined1 *)(lVar20 + 0x32f0) = 1;
    }
  }
  lVar12 = lVar20 + (longlong)(int)uVar10 * 0x180;
  lVar18 = lVar12 + 0x36e8;
  if (uVar10 == 0xffffffff) {
    lVar18 = 0;
  }
  lVar8 = lVar20 + (longlong)(int)uVar11 * 0x180;
  lVar19 = lVar8 + 0x36e8;
  if (uVar11 == 0xffffffff) {
    lVar19 = 0;
  }
  if (lVar18 == 0) {
LAB_18002b668:
    local_70 = 0;
  }
  else {
    if (lVar19 != 0) {
      pcVar1 = (char *)(lVar8 + 0x3730);
      if (uVar11 == 0xffffffff) {
        pcVar1 = &DAT_00000048;
      }
      if (*pcVar1 == '\0') {
LAB_18002b594:
        piVar2 = (int *)(lVar8 + 0x3714);
        if (uVar11 == 0xffffffff) {
          piVar2 = (int *)&DAT_0000002c;
        }
        piVar3 = (int *)(lVar12 + 0x3714);
        if (uVar10 == 0xffffffff) {
          piVar3 = (int *)&DAT_0000002c;
        }
        if (*piVar3 == *piVar2) goto LAB_18002b62c;
      }
      else {
        piVar2 = (int *)(lVar8 + 0x3710);
        if (uVar11 == 0xffffffff) {
          piVar2 = (int *)&DAT_00000028;
        }
        piVar3 = (int *)(lVar12 + 0x3710);
        if (uVar10 == 0xffffffff) {
          piVar3 = (int *)&DAT_00000028;
        }
        if (*piVar3 == *piVar2) goto LAB_18002b594;
      }
      plVar23 = (longlong *)(lVar12 + 0x3848);
      if (uVar10 == 0xffffffff) {
        plVar23 = (longlong *)&DAT_00000160;
      }
      if (*plVar23 == 0) {
        puVar4 = (undefined4 *)(lVar12 + 0x3710);
        puVar5 = (undefined4 *)(lVar12 + 0x3714);
        lVar8 = lVar12 + 0x3850;
        puVar6 = (undefined4 *)(lVar12 + 0x3718);
        if (uVar10 == 0xffffffff) {
          lVar8 = 0x168;
          puVar6 = (undefined4 *)&DAT_00000030;
          puVar5 = (undefined4 *)&DAT_0000002c;
        }
        if (uVar10 == 0xffffffff) {
          puVar4 = (undefined4 *)&DAT_00000028;
        }
        FUN_18002d210(lVar18,*puVar4,*puVar5,*puVar6,*(byte *)(*(longlong *)(lVar20 + 8) + 0x54),
                      plVar23,lVar8);
      }
      lVar19 = 0;
    }
LAB_18002b62c:
    pcVar1 = (char *)(lVar12 + 0x3730);
    if (uVar10 == 0xffffffff) {
      pcVar1 = &DAT_00000048;
    }
    if (*pcVar1 != '\0') goto LAB_18002b668;
    plVar23 = (longlong *)(lVar12 + 0x37c8);
    if (uVar10 == 0xffffffff) {
      plVar23 = (longlong *)&DAT_000000e0;
    }
    local_70 = *plVar23;
  }
  if (lVar19 == 0) {
    local_68 = 0;
    if (lVar18 != 0) {
      plVar23 = (longlong *)(lVar12 + 0x3850);
      if (uVar10 == 0xffffffff) {
        plVar23 = (longlong *)&DAT_00000168;
      }
      lVar12 = *plVar23;
      goto LAB_18002b6c0;
    }
  }
  else {
    if (*(char *)(lVar19 + 0x48) == '\0') {
      local_68 = 0;
    }
    else {
      local_68 = *(undefined8 *)(lVar19 + 0xd8);
    }
    if (*(char *)(lVar19 + 0x48) != '\0') {
      lVar12 = *(longlong *)(lVar19 + 0x168);
      goto LAB_18002b6c0;
    }
  }
  lVar12 = 0;
LAB_18002b6c0:
  FUN_1800531d0(*(longlong *)(lVar20 + 0x3330),(ulonglong)*(uint *)(lVar20 + 0x3338),2,
                (longlong)&local_70,lVar12);
  lVar20 = *(longlong *)(param_1 + 0x280);
  if (((*(char *)(lVar20 + 0x32f0) != '\0') || (*(char *)(param_1 + 600) != '\0')) ||
     (lVar12 = *(longlong *)(param_1 + 0x2d0), lVar12 == 0)) {
    lVar12 = FUN_18002b900(param_1 + 0x2d8,lVar20 + 0x2c90,*(uint *)(lVar20 + 0x2a0));
    *(undefined1 *)(param_1 + 600) = 0;
    lVar20 = *(longlong *)(param_1 + 0x280);
    *(longlong *)(param_1 + 0x2d0) = lVar12;
    if (lVar12 == 0) {
      lVar12 = *(longlong *)
                (param_1 + (longlong)
                           *(int *)(&DAT_180064d10 + (ulonglong)*(uint *)(lVar20 + 0x2a0) * 4) * 8 +
                0x288);
    }
  }
  lVar18 = param_1 + (ulonglong)*(uint *)(param_1 + 0x168) * 8;
  uVar16 = *(ulonglong *)(lVar18 + 0x2a0);
  lVar18 = *(longlong *)(lVar18 + 0x2b0);
  FUN_180010640(lVar20,*(int *)(param_1 + 0x274),lVar18,uVar16,lVar12);
  iVar21 = 0;
  lVar20 = lVar14 - local_60;
  do {
    uVar13 = FUN_180013a70(*(longlong *)(param_1 + 0x280),iVar21);
    FUN_1800103d8(*(longlong *)(param_1 + 0x280),extraout_x1,lVar18,uVar16);
    FUN_18000ffd0(*(longlong *)(param_1 + 0x280));
    uVar16 = 0;
    lVar18 = lVar20 >> 2;
    plVar23 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 8);
    (**(code **)(*plVar23 + 0x60))(plVar23,lVar24 - lVar14 >> 2);
    iVar21 = iVar21 + 1;
  } while ((uVar13 & 0xff) != 0);
  uVar10 = FUN_180016998(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                         *(int *)(*(longlong *)(param_1 + 0x228) + 0x29fc));
  uVar11 = FUN_180016998(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                         *(int *)(*(longlong *)(param_1 + 0x228) + 0x2a00));
  if (uVar10 != 0xffffffff) {
    plVar23 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300);
    lVar14 = (**(code **)(*plVar23 + 0x58))(plVar23,uVar10);
    FUN_18001cab0(lVar14);
  }
  if (((uVar11 != 0xffffffff) &&
      (plVar23 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
      lVar14 = (**(code **)(*plVar23 + 0x58))(plVar23,uVar11),
      *(char *)(*(longlong *)(param_1 + 0x228) + 0x2b74) != '\0')) &&
     (*(char *)(lVar14 + 0x48) != '\0')) {
    FUN_18001cab0(lVar14);
  }
  *(undefined4 *)(param_1 + 0x278) = 0xffffffff;
  FUN_18002b048(param_1,param_2,param_3);
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330) + 0x620));
  return 1;
}

