/*
 * FUN_1800b7488 at 1800b7488
 * undefined FUN_1800b7488(void)
 * Address ranges: 1800b7488-1800b7aaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b7488(longlong param_1,undefined8 *param_2,longlong param_3,uint param_4,
                 ulonglong param_5,undefined4 param_6,byte param_7,longlong *param_8,
                 undefined8 *param_9)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  code *pcVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *extraout_x13;
  ulonglong uVar24;
  longlong *plVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_70;
  undefined8 *local_68;
  longlong *local_60;
  
  local_70 = CONCAT44(local_70._4_4_,param_6);
  puVar13 = (undefined8 *)0x0;
  if (param_3 != 0) {
    puVar13 = (undefined8 *)(param_3 + -8);
  }
  iVar11 = -0x7ff8fff2;
  local_68 = param_2;
  local_60 = param_8;
  if (puVar13 == (undefined8 *)0x0) {
    plVar25 = *(longlong **)(param_1 + 0xe98);
    cVar5 = *(char *)(param_1 + 0x6894);
    puVar13 = (undefined8 *)FUN_1800ffaf8(0x198);
    if (puVar13 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)0x0;
    }
    else {
      puVar13[0x28] = 0;
      *(undefined4 *)(puVar13 + 0x29) = 0;
      puVar13[0x2a] = puVar13;
      puVar13[0x2c] = 0;
      puVar13[0x2b] = 0;
      puVar13[0x2e] = 0;
      puVar13[0x2d] = 0;
      puVar13[0x30] = 0;
      puVar13[0x2f] = 0;
      lVar22 = *(longlong *)(param_1 + 0xe28);
      puVar13[0x13] = 0;
      puVar13[0x14] = 0;
      puVar13[0x15] = 0;
      puVar13[3] = 0;
      *(undefined4 *)(puVar13 + 4) = 0;
      lVar23 = 0;
      if (lVar22 != 0) {
        lVar23 = lVar22 + 8;
      }
      puVar13[7] = 0;
      puVar13[8] = 0;
      puVar13[0x10] = 0;
      puVar13[0x11] = plVar25;
      puVar13[0x21] = 0;
      puVar13[0x22] = 0;
      *(undefined4 *)(puVar13 + 9) = 1;
      puVar13[5] = 0;
      puVar13[6] = 0xffffffffffffffff;
      puVar13[1] = &PTR_FUN_18022cd98;
      puVar13[2] = lVar23;
      puVar13[0x23] = 0;
      puVar13[0x24] = 0;
      puVar13[10] = &PTR_FUN_18022cd50;
      puVar13[0xb] = param_1;
      puVar13[0x26] = 0;
      *(undefined4 *)(puVar13 + 0x25) = 0;
      *(uint *)((longlong)puVar13 + 300) = param_4;
      *(undefined2 *)(puVar13 + 0x27) = 0;
      uVar28 = *param_2;
      uVar27 = param_2[3];
      uVar26 = param_2[2];
      puVar13[0x13] = param_2[1];
      puVar13[0x12] = uVar28;
      puVar13[0x15] = uVar27;
      puVar13[0x14] = uVar26;
      uVar28 = param_2[4];
      uVar27 = param_2[7];
      uVar26 = param_2[6];
      puVar13[0x17] = param_2[5];
      puVar13[0x16] = uVar28;
      puVar13[0x19] = uVar27;
      puVar13[0x18] = uVar26;
      uVar28 = param_2[8];
      uVar27 = param_2[0xb];
      uVar26 = param_2[10];
      puVar13[0x1b] = param_2[9];
      puVar13[0x1a] = uVar28;
      puVar13[0x1d] = uVar27;
      puVar13[0x1c] = uVar26;
      uVar26 = param_2[0xc];
      puVar13[0x1f] = param_2[0xd];
      puVar13[0x1e] = uVar26;
      puVar13[0x20] = param_2[0xe];
      puVar13[0xd] = 0;
      puVar13[0xc] = 0;
      puVar13[0xf] = 0;
      puVar13[0xe] = 0;
      iVar10 = (**(code **)(*plVar25 + 0x38))(plVar25);
      puVar13[0x31] = param_1;
      *(char *)(puVar13 + 0x32) = cVar5;
      *(bool *)((longlong)puVar13 + 0x49) = iVar10 == 1;
      *(undefined1 *)((longlong)puVar13 + 0x191) = (undefined1)local_70;
      *puVar13 = &PTR_FUN_1802300b0;
      puVar13[1] = &PTR_FUN_180230118;
      puVar13[10] = &PTR_FUN_18022cd50;
      FUN_1800a71b0(puVar13 + 0x28,&DAT_1802226b8);
      FUN_1800a71b0(puVar13 + 0x28,&DAT_180222518);
      if (cVar5 != '\0') {
        FUN_1800a71b0(puVar13 + 0x28,&DAT_180222598);
      }
    }
    if (puVar13 == (undefined8 *)0x0) {
      return -0x7ff8fff2;
    }
  }
  else {
    uVar28 = *param_2;
    uVar27 = param_2[3];
    uVar26 = param_2[2];
    bVar9 = param_3 != 0;
    puVar1 = (undefined8 *)&DAT_00000090;
    if (bVar9) {
      puVar1 = (undefined8 *)(param_3 + 0x88);
    }
    puVar1[1] = param_2[1];
    *puVar1 = uVar28;
    puVar1[3] = uVar27;
    puVar1[2] = uVar26;
    uVar28 = param_2[4];
    uVar27 = param_2[7];
    uVar26 = param_2[6];
    puVar1[5] = param_2[5];
    puVar1[4] = uVar28;
    puVar1[7] = uVar27;
    puVar1[6] = uVar26;
    uVar28 = param_2[8];
    uVar27 = param_2[0xb];
    uVar26 = param_2[10];
    puVar1[9] = param_2[9];
    puVar1[8] = uVar28;
    puVar1[0xb] = uVar27;
    puVar1[10] = uVar26;
    uVar26 = param_2[0xc];
    puVar1[0xd] = param_2[0xd];
    puVar1[0xc] = uVar26;
    puVar1[0xe] = param_2[0xe];
    puVar2 = (uint *)&DAT_0000012c;
    if (bVar9) {
      puVar2 = (uint *)(param_3 + 0x124);
    }
    *puVar2 = param_4;
    puVar3 = &DAT_00000138;
    if (bVar9) {
      puVar3 = (undefined1 *)(param_3 + 0x130);
    }
    *puVar3 = 0;
  }
  puVar1 = puVar13 + 1;
  uVar14 = FUN_1800108e0(puVar1,*(undefined1 *)((longlong)puVar13 + 0x191),param_7);
  if ((uVar14 & 1) == 0) {
    if (puVar13[0x10] != 0) {
      FUN_1800c0b50();
      puVar13[0x10] = 0;
    }
    lVar23 = 0;
    do {
      if (puVar13[lVar23 + 0xc] != 0) {
        FUN_1800c0b50();
        puVar13[lVar23 + 0xc] = 0;
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 4);
    goto LAB_1800b7a7c;
  }
  if ((param_7 & 1) != 0) {
    FUN_1800aaed0(puVar13[0x31],0,puVar13[0xd]);
    FUN_1800ab008(puVar13[0x31],puVar13[0x10]);
  }
  if ((param_5 & 1) == 0) {
    iVar10 = *(int *)(param_1 + 0xebc);
    if (*(int *)(param_1 + 0xeb8) == iVar10) {
      uVar19 = iVar10 << 1;
      if (iVar10 == 0) {
        uVar19 = 0x10;
      }
      lVar23 = CONCAT44(0,uVar19) << 3;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = CONCAT44(0,uVar19);
      if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
        lVar23 = -1;
      }
      lVar23 = thunk_FUN_1800ffaf8(lVar23);
      if (lVar23 != 0) {
        thunk_FUN_1800013f0(lVar23,*(undefined8 *)(param_1 + 0xeb0),
                            (ulonglong)*(uint *)(param_1 + 0xebc) << 3);
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xeb0));
        *(longlong *)(param_1 + 0xeb0) = lVar23;
        *(uint *)(param_1 + 0xebc) = uVar19;
        goto LAB_1800b7758;
      }
    }
    else {
LAB_1800b7758:
      local_70 = 0;
      *(undefined8 **)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)*(uint *)(param_1 + 0xeb8) * 8) =
           puVar1;
      *(int *)(param_1 + 0xeb8) = *(int *)(param_1 + 0xeb8) + 1;
      iVar11 = FUN_1800c2190(puVar13,&DAT_180222518,&local_70);
      if (-1 < iVar11) {
        if (param_9 != (undefined8 *)0x0) {
          *param_9 = local_70;
        }
        lVar23 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
        *(ulonglong *)(&DAT_18024cb58 + lVar23) =
             *(longlong *)(&DAT_18024cb58 + lVar23) - (ulonglong)param_4;
        goto LAB_1800b77b8;
      }
      uVar14 = 0;
      if (*(uint *)(param_1 + 0xe38) != 0) {
        do {
          if (*(undefined8 **)(*(longlong *)(param_1 + 0xe30) + uVar14 * 8) == puVar1) {
            if ((int)uVar14 != -1) goto LAB_1800b7a38;
            break;
          }
          uVar19 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar19;
        } while (uVar19 < *(uint *)(param_1 + 0xe38));
      }
      uVar14 = 0;
      if (*(uint *)(param_1 + 0xeb8) != 0) {
        do {
          uVar19 = (uint)uVar14;
          if (*(undefined8 **)(*(longlong *)(param_1 + 0xeb0) + uVar14 * 8) == puVar1) {
            if (uVar19 != 0xffffffff) {
              lVar23 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
              *(ulonglong *)(&DAT_18024cb58 + lVar23) =
                   *(longlong *)(&DAT_18024cb58 + lVar23) +
                   (ulonglong)*(uint *)((longlong)puVar13 + 300);
              uVar21 = *(uint *)(param_1 + 0xeb8);
              if (uVar19 < uVar21) {
                while (uVar19 = (int)uVar14 + 1, uVar19 < uVar21) {
                  *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + uVar14 * 8) =
                       *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)uVar19 * 8);
                  uVar14 = (ulonglong)uVar19;
                  uVar21 = *(uint *)(param_1 + 0xeb8);
                }
                *(uint *)(param_1 + 0xeb8) = uVar21 - 1;
              }
            }
            break;
          }
          uVar14 = (ulonglong)(uVar19 + 1);
        } while (uVar19 + 1 < *(uint *)(param_1 + 0xeb8));
      }
    }
LAB_1800b7a38:
    FUN_1800c1ea0(puVar13);
  }
  else {
    if (param_3 == 0) {
      FUN_180001330(puVar13 + 0x29);
    }
    *(undefined2 *)(param_1 + 0xc50b) = 0x101;
    iVar11 = 0;
LAB_1800b77b8:
    *local_60 = (longlong)puVar1;
    if (*(char *)((longlong)local_68 + 0x71) == '\0') {
      uVar14 = (ulonglong)*(uint *)(local_68 + 0xc);
      uVar27 = local_68[1];
      uVar24 = local_68[3];
      uVar12 = *(undefined4 *)(local_68 + 9);
      lVar23 = uVar14 * 0x260;
      uVar26 = *(undefined8 *)(param_1 + 0x6888);
      (&DAT_18024cac8)[uVar14 * 0x4c] = local_68[2];
      (&DAT_18024cac0)[uVar14 * 0x4c] = uVar27;
      (&DAT_18024cad0)[uVar14 * 0x4c] = uVar24;
      (&DAT_18024cad8)[uVar14 * 0x98] = uVar12;
      uVar27 = local_68[4];
      lVar22 = uVar14 * 0x260;
      *(undefined8 *)(lVar22 + 0x18024cae4) = local_68[5];
      *(undefined8 *)(&DAT_18024cadc + lVar22) = uVar27;
      *(undefined8 *)(&DAT_18024caec + lVar22) = local_68[6];
      (&DAT_18024cb46)[lVar23] = 1;
      iVar10 = *(int *)(DAT_180246e40 + 0x81c);
      if ((iVar10 == 6 || iVar10 < 3) || 8 < iVar10) {
        (*__imp_USER32_dll_SetRectEmpty)(&DAT_18024caf4 + uVar14 * 0x260);
      }
      else {
        uVar21 = *(uint *)(&DAT_18024cadc + lVar23);
        uVar4 = *(uint *)(&DAT_18024cae0 + lVar23);
        uVar20 = *(uint *)(DAT_180246e40 + 0x8b6);
        uVar19 = *(uint *)(DAT_180246e40 + 0x8ba);
        uVar16 = *(uint *)(DAT_180246e40 + 0x8b2);
        uVar15 = *(uint *)(DAT_180246e40 + 0x8ae);
        uVar18 = uVar19;
        if (uVar20 == 0xffffffff) {
          uVar6 = uVar19 >> 0x10;
          uVar20 = 0;
          uVar18 = 0;
          if ((uVar6 != 0) && (uVar19 = uVar19 & 0xffff, uVar19 != 0)) {
            uVar18 = 0;
            if (uVar6 != 0) {
              uVar18 = (uVar19 * uVar21) / uVar6;
            }
            uVar20 = uVar21;
            if (uVar4 <= uVar18) {
              if (uVar19 == 0) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x1800b78c0);
                (*pcVar8)();
              }
              uVar20 = 0;
              uVar18 = uVar4;
              if (uVar19 != 0) {
                uVar20 = (uVar6 * uVar4) / uVar19;
              }
            }
          }
        }
        if (uVar15 == 0xffffffff && uVar16 == 0xffffffff) {
          uVar15 = uVar21 - uVar20 >> 1;
          uVar16 = uVar4 - uVar18 >> 1;
        }
        iVar10 = uVar15 + uVar20;
        if ((iVar10 <= (int)uVar15) || (iVar17 = uVar16 + uVar18, iVar17 <= (int)uVar16)) {
          iVar17 = 0;
          uVar16 = 0;
          iVar10 = 0;
          uVar15 = 0;
        }
        (*__imp_USER32_dll_SetRect)(&DAT_18024caf4 + uVar14 * 0x260,uVar15,uVar16,iVar10,iVar17);
      }
      uVar12 = FUN_180001e00(uVar14 * 5,uVar26,uVar24 >> 0x20);
      *extraout_x13 = uVar12;
      *(undefined1 *)(extraout_x13 + 1) = 1;
    }
    uVar14 = (ulonglong)*(uint *)(param_1 + 0xea8);
    if ((&DAT_18024cb46)[uVar14 * 0x260] == '\0') {
      FUN_180002160(*(undefined8 *)(param_1 + 0x6888),uVar14);
    }
    *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(&DAT_18024c420 + uVar14 * 0x28);
  }
  if (-1 < iVar11) {
    return iVar11;
  }
LAB_1800b7a7c:
  FUN_1800c1cb0(puVar13);
  FUN_1800ffb38(puVar13,0x198);
  return iVar11;
}

