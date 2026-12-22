/*
 * FUN_1801cebc0 at 1801cebc0
 * undefined FUN_1801cebc0(void)
 * Address ranges: 1801cebc0-1801ceeaf;1801ceec4-1801cf20f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801cebc0(longlong param_1,undefined8 *param_2,longlong param_3,uint param_4,
                 undefined4 param_5,undefined1 param_6,byte param_7,longlong *param_8,
                 ulonglong *param_9)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined *puVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  code *extraout_x11;
  undefined4 *extraout_x15;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 local_68;
  undefined8 *local_60;
  longlong local_58;
  longlong *local_50;
  
  local_68 = CONCAT44(local_68._4_4_,param_5) & 0xffffffff000000ff;
  puVar14 = (undefined8 *)0x0;
  if (param_3 != 0) {
    puVar14 = (undefined8 *)(param_3 + -8);
  }
  iVar12 = -0x7ff8fff2;
  local_60 = param_2;
  local_58 = param_3;
  local_50 = param_8;
  if (puVar14 == (undefined8 *)0x0) {
    uVar25 = *(undefined8 *)(param_1 + 0xe98);
    cVar5 = *(char *)(param_1 + 0x6894);
    puVar14 = (undefined8 *)FUN_18021c090(0x198);
    if (puVar14 == (undefined8 *)0x0) {
      puVar14 = (undefined8 *)0x0;
    }
    else {
      puVar14[0x28] = 0;
      *(undefined4 *)(puVar14 + 0x29) = 0;
      puVar14[0x2a] = puVar14;
      puVar14[0x2c] = 0;
      puVar14[0x2b] = 0;
      puVar14[0x2e] = 0;
      puVar14[0x2d] = 0;
      puVar14[0x30] = 0;
      puVar14[0x2f] = 0;
      lVar23 = *(longlong *)(param_1 + 0xe28);
      puVar14[0x13] = 0;
      puVar14[0x14] = 0;
      puVar14[0x15] = 0;
      puVar14[3] = 0;
      *(undefined4 *)(puVar14 + 4) = 0;
      lVar24 = 0;
      if (lVar23 != 0) {
        lVar24 = lVar23 + 8;
      }
      puVar14[7] = 0;
      puVar14[8] = 0;
      puVar14[0x10] = 0;
      puVar14[0x11] = uVar25;
      puVar14[0x21] = 0;
      puVar14[0x22] = 0;
      *(undefined4 *)(puVar14 + 9) = 1;
      puVar14[5] = 0;
      puVar14[6] = 0xffffffffffffffff;
      puVar14[1] = &PTR_FUN_180222df8;
      puVar14[2] = lVar24;
      puVar14[0x23] = 0;
      puVar14[0x24] = 0;
      puVar14[10] = &PTR_FUN_180222db0;
      puVar14[0xb] = param_1;
      puVar14[0x26] = 0;
      *(undefined4 *)(puVar14 + 0x25) = 0;
      *(uint *)((longlong)puVar14 + 300) = param_4;
      *(undefined2 *)(puVar14 + 0x27) = 0;
      uVar26 = *local_60;
      uVar28 = local_60[3];
      uVar27 = local_60[2];
      puVar14[0x13] = local_60[1];
      puVar14[0x12] = uVar26;
      puVar14[0x15] = uVar28;
      puVar14[0x14] = uVar27;
      uVar26 = local_60[4];
      uVar28 = local_60[7];
      uVar27 = local_60[6];
      puVar14[0x17] = local_60[5];
      puVar14[0x16] = uVar26;
      puVar14[0x19] = uVar28;
      puVar14[0x18] = uVar27;
      uVar26 = local_60[8];
      uVar28 = local_60[0xb];
      uVar27 = local_60[10];
      puVar14[0x1b] = local_60[9];
      puVar14[0x1a] = uVar26;
      puVar14[0x1d] = uVar28;
      puVar14[0x1c] = uVar27;
      uVar26 = local_60[0xc];
      puVar14[0x1f] = local_60[0xd];
      puVar14[0x1e] = uVar26;
      puVar14[0x20] = local_60[0xe];
      puVar8 = __hybrid_os_arm64x_dispatch_icall;
      puVar14[0xd] = 0;
      puVar14[0xc] = 0;
      puVar14[0xf] = 0;
      puVar14[0xe] = 0;
      (*(code *)puVar8)(0x18021e000);
      iVar11 = (*extraout_x11)(uVar25);
      puVar14[0x31] = param_1;
      *(char *)(puVar14 + 0x32) = cVar5;
      *(undefined1 *)((longlong)puVar14 + 0x191) = param_6;
      *(bool *)((longlong)puVar14 + 0x49) = iVar11 == 1;
      *puVar14 = &PTR_FUN_180228040;
      puVar14[1] = &PTR_FUN_180227f88;
      puVar14[10] = &PTR_FUN_180222db0;
      FUN_1801bd3e8(puVar14 + 0x28,&DAT_180222438);
      FUN_1801bd3e8(puVar14 + 0x28,&DAT_180222298);
      if (cVar5 != '\0') {
        FUN_1801bd3e8(puVar14 + 0x28,&DAT_180222318);
      }
    }
    if (puVar14 == (undefined8 *)0x0) {
      return -0x7ff8fff2;
    }
  }
  else {
    bVar10 = param_3 != 0;
    puVar1 = (undefined8 *)&DAT_00000090;
    if (bVar10) {
      puVar1 = (undefined8 *)(param_3 + 0x88);
    }
    uVar25 = *param_2;
    uVar27 = param_2[3];
    uVar26 = param_2[2];
    puVar1[1] = param_2[1];
    *puVar1 = uVar25;
    puVar1[3] = uVar27;
    puVar1[2] = uVar26;
    uVar25 = param_2[4];
    uVar27 = param_2[7];
    uVar26 = param_2[6];
    puVar1[5] = param_2[5];
    puVar1[4] = uVar25;
    puVar1[7] = uVar27;
    puVar1[6] = uVar26;
    uVar25 = param_2[8];
    uVar27 = param_2[0xb];
    uVar26 = param_2[10];
    puVar1[9] = param_2[9];
    puVar1[8] = uVar25;
    puVar1[0xb] = uVar27;
    puVar1[10] = uVar26;
    uVar25 = param_2[0xc];
    puVar1[0xd] = param_2[0xd];
    puVar1[0xc] = uVar25;
    puVar1[0xe] = param_2[0xe];
    puVar2 = (uint *)&DAT_0000012c;
    if (bVar10) {
      puVar2 = (uint *)(param_3 + 0x124);
    }
    *puVar2 = param_4;
    puVar3 = &DAT_00000138;
    if (bVar10) {
      puVar3 = (undefined1 *)(param_3 + 0x130);
    }
    *puVar3 = 0;
  }
  puVar1 = puVar14 + 1;
  uVar15 = FUN_180119300(puVar1,*(undefined1 *)((longlong)puVar14 + 0x191),param_7);
  if ((uVar15 & 1) == 0) {
    if (puVar14[0x10] != 0) {
      FUN_1801d8b88();
      puVar14[0x10] = 0;
    }
    lVar24 = 0;
    do {
      if (puVar14[lVar24 + 0xc] != 0) {
        FUN_1801d8b88();
        puVar14[lVar24 + 0xc] = 0;
      }
      lVar24 = lVar24 + 1;
    } while (lVar24 != 4);
    goto LAB_1801cf1e0;
  }
  if ((param_7 & 1) != 0) {
    FUN_1801c19a0(puVar14[0x31],0,puVar14[0xd]);
    FUN_1801c1ad0(puVar14[0x31],puVar14[0x10]);
  }
  if ((int)local_68 == 0) {
    iVar11 = *(int *)(param_1 + 0xebc);
    if (*(int *)(param_1 + 0xeb8) == iVar11) {
      uVar20 = iVar11 << 1;
      if (iVar11 == 0) {
        uVar20 = 0x10;
      }
      local_58 = CONCAT44(local_58._4_4_,uVar20);
      lVar24 = CONCAT44(0,uVar20) << 3;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = CONCAT44(0,uVar20);
      if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
        lVar24 = -1;
      }
      lVar24 = FUN_18021c090(lVar24);
      if (lVar24 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar24,*(undefined8 *)(param_1 + 0xeb0),
                            (ulonglong)*(uint *)(param_1 + 0xebc) << 3);
      }
    }
    else {
      local_68 = 0;
      *(undefined8 **)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)*(uint *)(param_1 + 0xeb8) * 8) =
           puVar1;
      *(int *)(param_1 + 0xeb8) = *(int *)(param_1 + 0xeb8) + 1;
      iVar12 = FUN_1801da2f8(puVar14,&DAT_180222298,&local_68);
      if (-1 < iVar12) {
        if (param_9 != (ulonglong *)0x0) {
          *param_9 = local_68;
        }
        lVar24 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
        *(ulonglong *)(&DAT_180247a48 + lVar24) =
             *(longlong *)(&DAT_180247a48 + lVar24) - (ulonglong)param_4;
        goto LAB_1801cef28;
      }
      uVar15 = 0;
      if (*(uint *)(param_1 + 0xe38) != 0) {
        do {
          if (*(undefined8 **)(*(longlong *)(param_1 + 0xe30) + uVar15 * 8) == puVar1) {
            if ((int)uVar15 != -1) goto LAB_1801cf19c;
            break;
          }
          uVar20 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar20;
        } while (uVar20 < *(uint *)(param_1 + 0xe38));
      }
      uVar15 = 0;
      if (*(uint *)(param_1 + 0xeb8) != 0) {
        do {
          uVar20 = (uint)uVar15;
          if (*(undefined8 **)(*(longlong *)(param_1 + 0xeb0) + uVar15 * 8) == puVar1) {
            if (uVar20 != 0xffffffff) {
              lVar24 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
              *(ulonglong *)(&DAT_180247a48 + lVar24) =
                   *(longlong *)(&DAT_180247a48 + lVar24) +
                   (ulonglong)*(uint *)((longlong)puVar14 + 300);
              uVar22 = *(uint *)(param_1 + 0xeb8);
              if (uVar20 < uVar22) {
                while (uVar20 = (int)uVar15 + 1, uVar20 < uVar22) {
                  *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + uVar15 * 8) =
                       *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)uVar20 * 8);
                  uVar15 = (ulonglong)uVar20;
                  uVar22 = *(uint *)(param_1 + 0xeb8);
                }
                *(uint *)(param_1 + 0xeb8) = uVar22 - 1;
              }
            }
            break;
          }
          uVar15 = (ulonglong)(uVar20 + 1);
        } while (uVar20 + 1 < *(uint *)(param_1 + 0xeb8));
      }
    }
LAB_1801cf19c:
    FUN_1801d9fb0(puVar14);
  }
  else {
    if (local_58 == 0) {
      FUN_1801012e0(puVar14 + 0x29);
    }
    *(undefined2 *)(param_1 + 0xc50b) = 0x101;
    iVar12 = 0;
LAB_1801cef28:
    *local_50 = (longlong)puVar1;
    if (*(char *)((longlong)local_60 + 0x71) == '\0') {
      uVar15 = (ulonglong)*(uint *)(local_60 + 0xc);
      uVar25 = local_60[1];
      local_50 = (longlong *)local_60[3];
      uVar13 = *(undefined4 *)(local_60 + 9);
      lVar24 = uVar15 * 0x260;
      local_58 = *(longlong *)(param_1 + 0x6888);
      (&DAT_1802479b8)[uVar15 * 0x4c] = local_60[2];
      (&DAT_1802479b0)[uVar15 * 0x4c] = uVar25;
      (&DAT_1802479c0)[uVar15 * 0x4c] = local_50;
      (&DAT_1802479c8)[uVar15 * 0x98] = uVar13;
      uVar25 = local_60[4];
      lVar23 = uVar15 * 0x260;
      *(undefined8 *)(lVar23 + 0x1802479d4) = local_60[5];
      *(undefined8 *)(&DAT_1802479cc + lVar23) = uVar25;
      *(undefined8 *)(&DAT_1802479dc + lVar23) = local_60[6];
      (&DAT_180247a36)[lVar24] = 1;
      iVar11 = *(int *)(DAT_180246920 + 0x81c);
      if ((iVar11 == 6 || iVar11 < 3) || 8 < iVar11) {
        thunk_FUN_18021d2d8(&DAT_1802479e4 + uVar15 * 0x260);
      }
      else {
        uVar22 = *(uint *)(&DAT_1802479cc + lVar24);
        uVar4 = *(uint *)(&DAT_1802479d0 + lVar24);
        uVar21 = *(uint *)(DAT_180246920 + 0x8b6);
        uVar20 = *(uint *)(DAT_180246920 + 0x8ba);
        uVar17 = *(uint *)(DAT_180246920 + 0x8b2);
        uVar16 = *(uint *)(DAT_180246920 + 0x8ae);
        uVar19 = uVar20;
        if (uVar21 == 0xffffffff) {
          uVar6 = uVar20 >> 0x10;
          uVar21 = 0;
          uVar19 = 0;
          if ((uVar6 != 0) && (uVar20 = uVar20 & 0xffff, uVar20 != 0)) {
            uVar19 = 0;
            if (uVar6 != 0) {
              uVar19 = (uVar20 * uVar22) / uVar6;
            }
            uVar21 = uVar22;
            if (uVar4 <= uVar19) {
              if (uVar20 == 0) {
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1801cf02c);
                (*pcVar9)();
              }
              uVar21 = 0;
              uVar19 = uVar4;
              if (uVar20 != 0) {
                uVar21 = (uVar6 * uVar4) / uVar20;
              }
            }
          }
        }
        if (uVar16 == 0xffffffff && uVar17 == 0xffffffff) {
          uVar16 = uVar22 - uVar21 >> 1;
          uVar17 = uVar4 - uVar19 >> 1;
        }
        iVar11 = uVar16 + uVar21;
        if ((iVar11 <= (int)uVar16) || (iVar18 = uVar17 + uVar19, iVar18 <= (int)uVar17)) {
          iVar18 = 0;
          uVar17 = 0;
          iVar11 = 0;
          uVar16 = 0;
        }
        thunk_FUN_18021d300(&DAT_1802479e4 + uVar15 * 0x260,uVar16,uVar17,iVar11,iVar18);
      }
      uVar13 = FUN_1801036d8(uVar15 * 5,local_58,(ulonglong)local_50 >> 0x20);
      *extraout_x15 = uVar13;
      *(undefined1 *)(extraout_x15 + 1) = 1;
    }
    uVar15 = (ulonglong)*(uint *)(param_1 + 0xea8);
    if ((&DAT_180247a36)[uVar15 * 0x260] == '\0') {
      FUN_1801043d0(*(undefined8 *)(param_1 + 0x6888),uVar15);
    }
    *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(&DAT_180247310 + uVar15 * 0x28);
  }
  if (-1 < iVar12) {
    return iVar12;
  }
LAB_1801cf1e0:
  FUN_1801d9d60(puVar14);
  FUN_18021c0c0(puVar14,0x198);
  return iVar12;
}

