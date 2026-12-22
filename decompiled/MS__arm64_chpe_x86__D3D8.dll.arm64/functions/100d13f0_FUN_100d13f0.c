/*
 * FUN_100d13f0 at 100d13f0
 * undefined FUN_100d13f0(void)
 * Address ranges: 100d13f0-100d1b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d13f0(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  uint uVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar23;
  undefined4 uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  uint local_1e0;
  undefined4 *local_1c0;
  uint local_1b0;
  code *local_1ac;
  uint local_1a8;
  int local_1a4;
  undefined4 *local_1a0;
  undefined4 local_198;
  int iStack_194;
  int local_190;
  undefined2 local_18c [10];
  uint local_178;
  int iStack_174;
  ulonglong local_170;
  undefined1 auStack_168 [65];
  undefined1 auStack_127 [229];
  byte local_42;
  
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  local_1a0 = param_3;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    bVar12 = false;
  }
  else {
    bVar12 = true;
    iVar21 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar21 == 0) {
      FUN_10006d80(0);
      bVar12 = true;
    }
  }
  local_1b0 = 0;
  cVar14 = FUN_1001faf0(param_2,auStack_168,&local_1b0);
  uVar13 = local_1b0;
  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xcc) & 0xff) < (uint)local_42) {
    cVar14 = '\0';
  }
  if (cVar14 == '\0') goto LAB_100d1af8;
  uVar25 = 1;
  uVar26 = (ulonglong)local_1b0;
  puVar1 = (uint *)(param_1 + 0x58);
  local_1a8 = 1;
  if (*puVar1 != 0) {
    uVar18 = 0;
    do {
      uVar22 = *(uint *)((uVar18 << 6 | 0x10) + *(int *)(param_1 + 0x54));
      uVar23 = (uint)uVar25;
      if (uVar22 == uVar23) {
        local_1a8 = uVar23 + 1;
        uVar25 = (ulonglong)local_1a8;
      }
      else if (uVar23 < uVar22) break;
      uVar18 = uVar18 + 1;
    } while (uVar18 < *puVar1);
  }
  local_1c0 = (undefined4 *)0x0;
  uVar27 = 0;
  uVar19 = 0;
  if (local_1b0 != 0) {
    do {
      iVar21 = (int)uVar19;
      uVar29 = uVar19 & 1;
      uVar18 = iVar21 + 1;
      uVar19 = (ulonglong)uVar18;
      uVar27 = ((ulonglong)*(uint *)(param_2 + iVar21 * 4) << (uVar29 << 5)) + uVar27;
    } while (uVar18 < local_1b0);
  }
  uVar18 = *(uint *)(param_1 + 0x44);
  local_1ac = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar24 = (undefined4)uVar25;
  if (uVar18 != 0) {
    uVar22 = 0;
    uVar23 = uVar18;
    do {
      uVar20 = uVar23 + uVar22 >> 1;
      uVar19 = *(ulonglong *)(*(int *)(param_1 + 0x40) + uVar20 * 0x18);
      uVar9 = uVar20;
      if (uVar19 <= uVar27) {
        if (uVar27 <= uVar19) break;
        uVar22 = uVar20 + 1;
        uVar20 = uVar22;
        uVar9 = uVar23;
      }
      uVar23 = uVar9;
    } while (uVar23 != uVar22);
    if (((uVar20 != uVar18) &&
        (puVar4 = (ulonglong *)(*(int *)(param_1 + 0x40) + uVar20 * 0x18), *puVar4 == uVar27)) &&
       (puVar4 = puVar4 + 2, puVar4 != (ulonglong *)0x0)) {
      uVar18 = (*(int **)puVar4)[1];
      if (uVar18 != 0) {
        iVar21 = **(int **)puVar4;
        uVar22 = 0;
        local_1c0 = (undefined4 *)0x0;
        do {
          puVar5 = (ulonglong *)(iVar21 + uVar22 * 0x30);
          if (((uint)puVar5[4] == uVar13) &&
             (iVar15 = FUN_1011ebe0(param_2,*(undefined4 *)((int)puVar5 + 0x24),
                                    (uVar26 & 0x3fffffff) << 2), iVar15 == 0)) {
            uVar16 = (*local_1ac)();
            (*extraout_w11_00)(uVar16,uVar25);
            *(undefined4 *)puVar5 = uVar24;
            uVar18 = *puVar1;
            local_1e0 = 0;
            if (uVar18 == 0) goto LAB_100d1814;
            uVar23 = 0;
            uVar20 = uVar18;
            goto LAB_100d17e0;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar18);
      }
    }
  }
LAB_100d1650:
  iVar21 = uVar13 * 4;
  if (uVar13 >> 0x1e != 0) {
    iVar21 = -1;
  }
  iVar21 = FUN_1011e290(iVar21);
  iVar15 = 0;
  if ((iVar21 != 0) && (iVar15 = FUN_1011e1a0(0x128), iVar15 != 0)) {
    FUN_1011ec30(iVar21,param_2,(uVar26 & 0x3fffffff) << 2);
    FUN_1011ec30(iVar15,auStack_168,0x128);
    uVar16 = (*local_1ac)();
    iVar17 = (*extraout_w11)(uVar16,iVar21,iVar15,uVar25);
    if (iVar17 != 0) {
      local_178 = uVar13;
      local_18c[0] = 0xffff;
      local_198 = uVar24;
      iStack_194 = iVar17;
      local_190 = iVar15;
      iStack_174 = iVar21;
      local_170 = uVar27;
      FUN_1000ba50(*(undefined4 *)(param_1 + 0x4c),auStack_127,local_18c,8);
      iVar17 = FUN_100d3638(param_1 + 0x50,&local_1a8,&local_198);
      local_1c0 = (undefined4 *)(iVar17 + 8);
    }
  }
  if (local_1c0 == (undefined4 *)0x0) {
    FUN_1011e2b0(iVar21);
    FUN_1011e240(iVar15,0x128);
  }
  goto LAB_100d1744;
LAB_100d17e0:
  do {
    local_1e0 = uVar20 + uVar23 >> 1;
    uVar19 = *(ulonglong *)(*(int *)(param_1 + 0x54) + local_1e0 * 0x40);
    uVar9 = local_1e0;
    if (uVar19 <= uVar25) {
      if (uVar25 <= uVar19) break;
      uVar23 = local_1e0 + 1;
      local_1e0 = uVar23;
      uVar9 = uVar20;
    }
    uVar20 = uVar9;
  } while (uVar20 != uVar23);
LAB_100d1814:
  uVar23 = local_1e0 * 0x40;
  if ((local_1e0 == uVar18) ||
     (puVar6 = (ulonglong *)(uVar23 + *(int *)(param_1 + 0x54)), *puVar6 != uVar25)) {
    puVar2 = (uint *)(param_1 + 0x5c);
    uVar20 = *puVar2;
    puVar3 = (uint *)(param_1 + 0x54);
    if (uVar20 == uVar18) {
      uVar18 = 0x10;
      if (uVar20 != 0) {
        uVar18 = uVar20 << 1;
      }
      iVar21 = 0x400;
      if (uVar20 != 0) {
        iVar21 = uVar20 << 7;
      }
      local_1a4 = FUN_1011e290(iVar21 + 0x7f);
      if (local_1a4 != 0) {
        uVar9 = local_1a4 + 0x7fU & 0xffffff80;
        uVar20 = 0;
        if (*puVar1 == 0) {
          uVar10 = 0;
        }
        else {
          do {
            puVar8 = (undefined8 *)(uVar9 + uVar20 * 0x40);
            puVar8[2] = 0;
            *(undefined4 *)(puVar8 + 3) = 0;
            puVar8[6] = 0;
            puVar8[7] = 0;
            *(undefined2 *)((int)puVar8 + 0x1c) = 0xffff;
            puVar7 = (undefined8 *)(*puVar3 + uVar20 * 0x40);
            uVar20 = uVar20 + 1;
            uVar32 = *puVar7;
            uVar30 = puVar7[3];
            uVar28 = puVar7[2];
            puVar8[1] = puVar7[1];
            *puVar8 = uVar32;
            puVar8[3] = uVar30;
            puVar8[2] = uVar28;
            uVar32 = puVar7[4];
            uVar30 = puVar7[7];
            uVar28 = puVar7[6];
            puVar8[5] = puVar7[5];
            puVar8[4] = uVar32;
            puVar8[7] = uVar30;
            puVar8[6] = uVar28;
            uVar10 = *puVar1;
          } while (uVar20 < uVar10);
        }
        for (; uVar10 < uVar18; uVar10 = uVar10 + 1) {
          iVar21 = uVar9 + uVar10 * 0x40;
          *(undefined8 *)(iVar21 + 0x10) = 0;
          *(undefined4 *)(iVar21 + 0x18) = 0;
          *(undefined8 *)(iVar21 + 0x30) = 0;
          *(undefined8 *)(iVar21 + 0x38) = 0;
          *(undefined2 *)(iVar21 + 0x1c) = 0xffff;
        }
        FUN_1011e2b0(*(int *)(param_1 + 0x50));
        *puVar3 = uVar9;
        *(int *)(param_1 + 0x50) = local_1a4;
        *puVar2 = uVar18;
      }
    }
    uVar18 = *puVar1;
    if (*puVar2 != uVar18) {
      for (; local_1e0 < uVar18; uVar18 = uVar18 - 1) {
        puVar8 = (undefined8 *)(*puVar3 + uVar18 * 0x40);
        puVar8[1] = puVar8[-7];
        *puVar8 = puVar8[-8];
        puVar8[3] = puVar8[-5];
        puVar8[2] = puVar8[-6];
        puVar8[5] = puVar8[-3];
        puVar8[4] = puVar8[-4];
        puVar8[7] = puVar8[-1];
        puVar8[6] = puVar8[-2];
      }
      *puVar1 = *puVar1 + 1;
      *(undefined4 *)(uVar23 + *puVar3 + 8) = uVar24;
      iVar21 = uVar23 + *puVar3;
      uVar31 = *puVar5;
      uVar29 = puVar5[3];
      uVar19 = puVar5[2];
      *(ulonglong *)(iVar21 + 0x18) = puVar5[1];
      *(ulonglong *)(iVar21 + 0x10) = uVar31;
      *(ulonglong *)(iVar21 + 0x28) = uVar29;
      *(ulonglong *)(iVar21 + 0x20) = uVar19;
      uVar19 = puVar5[4];
      *(ulonglong *)(iVar21 + 0x38) = puVar5[5];
      *(ulonglong *)(iVar21 + 0x30) = uVar19;
      *(ulonglong *)(uVar23 + *puVar3) = uVar25;
    }
  }
  else {
    uVar31 = *puVar5;
    uVar29 = puVar5[3];
    uVar19 = puVar5[2];
    puVar6[3] = puVar5[1];
    puVar6[2] = uVar31;
    puVar6[5] = uVar29;
    puVar6[4] = uVar19;
    uVar19 = puVar5[4];
    puVar6[7] = puVar5[5];
    puVar6[6] = uVar19;
  }
  local_1c0 = (undefined4 *)(*(int *)(param_1 + 0x54) + (uVar23 | 0x10));
  piVar11 = *(int **)puVar4;
  puVar1 = (uint *)(piVar11 + 1);
  uVar18 = *puVar1;
  if (uVar22 < uVar18) {
    uVar22 = uVar22 + 1;
    if (uVar22 < uVar18) {
      do {
        uVar23 = uVar22 + 1;
        puVar8 = (undefined8 *)(*piVar11 + uVar22 * 0x30);
        puVar8[-5] = puVar8[1];
        puVar8[-6] = *puVar8;
        puVar8[-3] = puVar8[3];
        puVar8[-4] = puVar8[2];
        puVar8[-1] = puVar8[5];
        puVar8[-2] = puVar8[4];
        uVar18 = *puVar1;
        uVar22 = uVar23;
      } while (uVar23 < uVar18);
    }
    *puVar1 = uVar18 - 1;
  }
  if (local_1c0 == (undefined4 *)0x0) goto LAB_100d1650;
LAB_100d1744:
  if (local_1c0 != (undefined4 *)0x0) {
    *local_1a0 = *local_1c0;
    if (bVar12) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
    return 0;
  }
LAB_100d1af8:
  if (bVar12) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return 0x8876086c;
}

