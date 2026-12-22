/*
 * FUN_180036ed0 at 180036ed0
 * undefined8 __cdecl FUN_180036ed0(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180036ed0-1800373bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180036ed0(longlong param_1,byte param_2,byte param_3)

{
  longlong lVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined8 extraout_x1;
  longlong extraout_x8;
  longlong extraout_x8_00;
  int extraout_w9;
  longlong lVar20;
  int iVar21;
  longlong lVar22;
  longlong lVar23;
  int local_70 [2];
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x48)) {
    return 0;
  }
  FUN_18001e100(*(longlong *)(param_1 + 0x60));
  local_68 = *(longlong *)(param_1 + 0x20);
  lVar19 = *(longlong *)(param_1 + 0x28);
  lVar23 = *(longlong *)(param_1 + 0x48);
  uVar12 = FUN_180036e70(param_1);
  lVar22 = *(longlong *)(param_1 + 0x60);
  uVar13 = FUN_1800230f8(uVar12,*(int *)(lVar22 + 0x2984));
  iVar21 = (int)uVar13;
  uVar14 = FUN_1800230f8(uVar13,*(int *)(lVar22 + 0x2988));
  iVar10 = (int)uVar14;
  if (iVar21 == -1) {
    lVar15 = 0;
  }
  else {
    lVar15 = (**(code **)(**(longlong **)(lVar22 + 0x3180) + 0x58))
                       (*(longlong **)(lVar22 + 0x3180),uVar13 & 0xffffffff);
  }
  if (iVar10 == -1) {
    lVar16 = 0;
  }
  else {
    lVar16 = (**(code **)(**(longlong **)(lVar22 + 0x3180) + 0x58))
                       (*(longlong **)(lVar22 + 0x3180),uVar14 & 0xffffffff);
  }
  if (lVar15 != 0) {
    *(byte *)(lVar15 + 0x4a) = *(byte *)(lVar15 + 0x4a) | 2;
  }
  if (lVar16 != 0) {
    *(byte *)(lVar16 + 0x4a) = *(byte *)(lVar16 + 0x4a) | 2;
  }
  if (lVar15 == 0) {
    lVar15 = lVar16;
  }
  if (lVar15 != 0) {
    uVar9 = *(uint *)(lVar15 + 0x24);
    if ((*(float *)(lVar22 + 0x2bf0) != (float)*(uint *)(lVar15 + 0x20)) ||
       (*(float *)(lVar22 + 0x2bf4) != (float)uVar9)) {
      *(float *)(lVar22 + 0x2bf0) = (float)*(uint *)(lVar15 + 0x20);
      *(float *)(lVar22 + 0x2bf4) = (float)uVar9;
      *(undefined1 *)(lVar22 + 0x3170) = 1;
    }
  }
  lVar15 = lVar22 + (longlong)iVar21 * 0x180;
  lVar16 = lVar15 + 0x3568;
  if (iVar21 == -1) {
    lVar16 = 0;
  }
  lVar1 = lVar22 + (longlong)iVar10 * 0x180;
  lVar20 = lVar1 + 0x3568;
  if (iVar10 == -1) {
    lVar20 = 0;
  }
  if (lVar16 == 0) {
LAB_180037158:
    local_60 = 0;
  }
  else {
    if (lVar20 != 0) {
      pcVar2 = (char *)(lVar1 + 0x35b0);
      if (iVar10 == -1) {
        pcVar2 = &DAT_00000048;
      }
      if (*pcVar2 == '\0') {
LAB_180037084:
        piVar3 = (int *)(lVar1 + 0x3594);
        if (iVar10 == -1) {
          piVar3 = (int *)&DAT_0000002c;
        }
        piVar4 = (int *)(lVar15 + 0x3594);
        if (iVar21 == -1) {
          piVar4 = (int *)&DAT_0000002c;
        }
        if (*piVar4 == *piVar3) goto LAB_18003711c;
      }
      else {
        piVar3 = (int *)(lVar1 + 0x3590);
        if (iVar10 == -1) {
          piVar3 = (int *)&DAT_00000028;
        }
        piVar4 = (int *)(lVar15 + 0x3590);
        if (iVar21 == -1) {
          piVar4 = (int *)&DAT_00000028;
        }
        if (*piVar4 == *piVar3) goto LAB_180037084;
      }
      plVar18 = (longlong *)(lVar15 + 0x36c8);
      if (iVar21 == -1) {
        plVar18 = (longlong *)&DAT_00000160;
      }
      if (*plVar18 == 0) {
        lVar1 = lVar15 + 0x36d0;
        bVar11 = iVar21 == -1;
        if (bVar11) {
          lVar1 = 0x168;
        }
        puVar5 = (undefined4 *)(lVar15 + 0x3598);
        puVar6 = (undefined4 *)(lVar15 + 0x3594);
        puVar7 = (undefined4 *)(lVar15 + 0x3590);
        if (bVar11) {
          puVar5 = (undefined4 *)&DAT_00000030;
          puVar6 = (undefined4 *)&DAT_0000002c;
        }
        if (bVar11) {
          puVar7 = (undefined4 *)&DAT_00000028;
        }
        FUN_180039268(lVar16,*puVar7,*puVar6,*puVar5,*(byte *)(*(longlong *)(lVar22 + 8) + 0x54),
                      plVar18,lVar1);
      }
      lVar20 = 0;
    }
LAB_18003711c:
    pcVar2 = (char *)(lVar15 + 0x35b0);
    if (iVar21 == -1) {
      pcVar2 = &DAT_00000048;
    }
    if (*pcVar2 != '\0') goto LAB_180037158;
    puVar8 = (undefined8 *)(lVar15 + 0x3648);
    if (iVar21 == -1) {
      puVar8 = (undefined8 *)&DAT_000000e0;
    }
    local_60 = *puVar8;
  }
  if (lVar20 == 0) {
    local_58 = 0;
    if (lVar16 != 0) {
      plVar18 = (longlong *)(lVar15 + 0x36d0);
      if (iVar21 == -1) {
        plVar18 = (longlong *)&DAT_00000168;
      }
      lVar15 = *plVar18;
      goto LAB_1800371b0;
    }
  }
  else {
    if (*(char *)(lVar20 + 0x48) == '\0') {
      local_58 = 0;
    }
    else {
      local_58 = *(undefined8 *)(lVar20 + 0xd8);
    }
    if (*(char *)(lVar20 + 0x48) != '\0') {
      lVar15 = *(longlong *)(lVar20 + 0x168);
      goto LAB_1800371b0;
    }
  }
  lVar15 = 0;
LAB_1800371b0:
  FUN_180050420(*(longlong *)(lVar22 + 0x31b0),(ulonglong)*(uint *)(lVar22 + 0x31b8),2,
                (longlong)&local_60,lVar15);
  lVar22 = *(longlong *)(param_1 + 0x60);
  if (((*(char *)(lVar22 + 0x3170) != '\0') || (*(char *)(param_1 + 0x38) != '\0')) ||
     (lVar15 = *(longlong *)(param_1 + 0xa0), lVar15 == 0)) {
    lVar15 = FUN_180037438(param_1 + 0xa8,lVar22 + 0x2bf0,*(uint *)(lVar22 + 0x228));
    lVar22 = *(longlong *)(param_1 + 0x60);
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(longlong *)(param_1 + 0xa0) = lVar15;
    if (lVar15 == 0) {
      lVar15 = *(longlong *)
                (param_1 + (longlong)
                           *(int *)(&DAT_180063f88 + (ulonglong)*(uint *)(lVar22 + 0x228) * 4) * 8 +
                0x68);
    }
  }
  uVar13 = *(ulonglong *)(param_1 + 0x88);
  uVar14 = (ulonglong)*(uint *)(param_1 + 0x54);
  FUN_180050308(*(longlong *)(lVar22 + 0x31b0),(ulonglong)*(uint *)(lVar22 + 0x31b8),
                *(uint *)(param_1 + 0x54),uVar13,*(longlong *)(param_1 + 0x80),lVar15);
  if (*(char *)(lVar22 + 0x3b3c) == '\0') {
    local_70[0] = 0;
    local_70[1] = 0x3c;
    FUN_180050220(*(longlong *)(*(longlong *)(lVar22 + 0x3b40) + 0x31b0),
                  *(uint *)(*(longlong *)(lVar22 + 0x3b40) + 0x31b8),0,uVar13,
                  (longlong *)(lVar22 + 0x3b70),local_70 + 1,local_70);
    uVar13 = 0x2a;
    uVar14 = *(ulonglong *)(lVar22 + 0x3b78);
    FUN_1800502b0(*(longlong *)(*(longlong *)(lVar22 + 0x3b40) + 0x31b0),
                  *(uint *)(*(longlong *)(lVar22 + 0x3b40) + 0x31b8),uVar14,0x2a);
    *(undefined1 *)(lVar22 + 0x3b3c) = 1;
  }
  iVar21 = 0;
  lVar22 = lVar19 - local_68;
  do {
    uVar17 = FUN_180024ae8(*(longlong *)(param_1 + 0x60),iVar21);
    FUN_18001c8e8(*(longlong *)(param_1 + 0x60),extraout_x1,uVar14,uVar13);
    FUN_18001c4e8(*(longlong *)(param_1 + 0x60));
    uVar13 = 0;
    uVar14 = lVar22 >> 2;
    plVar18 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 8);
    uVar12 = (**(code **)(*plVar18 + 0x60))(plVar18,lVar23 - lVar19 >> 2);
    iVar21 = iVar21 + 1;
  } while ((uVar17 & 0xff) != 0);
  uVar12 = FUN_1800230f8(uVar12,*(int *)(*(longlong *)(param_1 + 8) + 0x2984));
  uVar13 = FUN_1800230f8(uVar12,*(int *)(extraout_x8 + 0x2988));
  if (extraout_w9 != -1) {
    lVar19 = (**(code **)(**(longlong **)(extraout_x8_00 + 0x3180) + 0x58))
                       (*(longlong **)(extraout_x8_00 + 0x3180),extraout_w9);
    FUN_180029a58(lVar19);
  }
  if ((((int)uVar13 != -1) &&
      (plVar18 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x3180),
      lVar19 = (**(code **)(*plVar18 + 0x58))(plVar18,uVar13 & 0xffffffff),
      *(char *)(*(longlong *)(param_1 + 8) + 0x2adc) != '\0')) && (*(char *)(lVar19 + 0x48) != '\0')
     ) {
    FUN_180029a58(lVar19);
  }
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  FUN_180036d50(param_1,param_2,param_3);
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31b0) + 0x620));
  return 1;
}

