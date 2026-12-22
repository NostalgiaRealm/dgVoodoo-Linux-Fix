/*
 * FUN_10022bc8 at 10022bc8
 * undefined FUN_10022bc8(void)
 * Address ranges: 10022bc8-10022e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022bc8(int param_1,int param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  ulonglong extraout_x1_00;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  uint extraout_w10;
  uint uVar17;
  ulonglong extraout_x10;
  uint extraout_w11;
  uint uVar18;
  code *extraout_w11_00;
  int extraout_w12;
  int iVar19;
  ulonglong uVar20;
  int extraout_w13;
  int extraout_w13_00;
  int iVar21;
  int extraout_w14;
  int iVar22;
  ulonglong uVar23;
  ulonglong extraout_x15;
  int iVar24;
  undefined1 auVar25 [16];
  uint local_d0 [36];
  
  uVar14 = ZEXT48((int *)(param_1 + 0xcU));
  param_3 = param_3 & 0xff;
  iVar12 = param_2 * 0x41 + *(int *)(param_1 + 0xcU);
  uVar7 = FUN_10022ad0(*(undefined4 *)(iVar12 + 0x184));
  if (uVar7 < 9) {
    auVar25 = FUN_10022ad0(*(undefined4 *)(iVar12 + 0x180));
    uVar9 = auVar25._8_8_;
    puVar13 = (uint *)uVar14;
    uVar15 = auVar25._0_8_ & 0xffffffff;
    if (auVar25._0_4_ < 9) {
      uVar7 = *(uint *)(iVar12 + 0x18c);
      uVar10 = (ulonglong)uVar7;
      if ((uVar7 < 0x10) && (uVar2 = *(uint *)(iVar12 + 0x188), uVar2 < 7)) {
        uVar11 = (ulonglong)(8 - extraout_w13);
        local_d0[2] = 0;
        local_d0[3] = 0;
        local_d0[0] = 0;
        local_d0[1] = 0;
        local_d0[6] = 0;
        local_d0[7] = 0;
        local_d0[4] = 0;
        local_d0[5] = 0;
        local_d0[10] = 0;
        local_d0[0xb] = 0;
        local_d0[8] = 0;
        local_d0[9] = 0;
        local_d0[0xe] = 0;
        local_d0[0xf] = 0;
        local_d0[0xc] = 0;
        local_d0[0xd] = 0;
        local_d0[0x12] = 0;
        local_d0[0x13] = 0;
        local_d0[0x10] = 0;
        local_d0[0x11] = 0;
        local_d0[0x16] = 0;
        local_d0[0x17] = 0;
        local_d0[0x14] = 0;
        local_d0[0x15] = 0;
        local_d0[0x1a] = 0;
        local_d0[0x1b] = 0;
        local_d0[0x18] = 0;
        local_d0[0x19] = 0;
        local_d0[0x1e] = 0;
        local_d0[0x1f] = 0;
        local_d0[0x1c] = 0;
        local_d0[0x1d] = 0;
        local_d0[0x22] = 0;
        local_d0[0x23] = 0;
        local_d0[0x20] = 0;
        local_d0[0x21] = 0;
        uVar20 = extraout_x10;
        if ((int)auVar25._0_4_ <= extraout_w13) {
          uVar8 = (ulonglong)*(byte *)(iVar12 + 0x191);
          bVar4 = *(byte *)(uVar2 + 0x100a098c);
          uVar23 = ZEXT48(&DAT_1009f7a8);
          cVar5 = *(char *)(iVar12 + 400);
          iVar22 = 0;
          iVar24 = -1;
          uVar14 = uVar14 & 0xffffffff;
          uVar20 = uVar11;
          iVar21 = extraout_w13;
          do {
            iVar19 = (int)uVar20;
            if ((int)uVar8 == 0) {
              iVar16 = 0;
            }
            else {
              iVar3 = *(int *)(iVar21 * 4 + (int)uVar23);
              if (iVar3 - 3U < 6) {
                iVar16 = 3;
              }
              else if (iVar3 == 1) {
                iVar16 = 1;
              }
              else {
                iVar16 = 0;
                if (iVar3 == 2) {
                  iVar16 = 2;
                }
              }
            }
            iVar16 = *(int *)(iVar12 + 0x170 + iVar16 * 4);
            uVar17 = *(int *)(*(int *)uVar14 + (int)uVar9 * 0x4e8 + 0x2a0) + iVar16;
            if (iVar16 == iVar24) {
              uVar17 = uVar17 + iVar22;
            }
            else {
              iVar22 = 0;
              iVar24 = iVar16;
            }
            local_d0[iVar19 * 4] = uVar17;
            iVar16 = *(int *)(iVar21 * 4 + (int)uVar23);
            uVar18 = *(uint *)(&DAT_100a0998 + iVar16 * 4);
            uVar17 = uVar18 >> (ulonglong)(bVar4 & 0x1f);
            if (uVar17 == 0) {
              uVar17 = 1;
            }
            uVar1 = uVar18;
            if (uVar2 - 4 < 3) {
              uVar1 = uVar17;
              uVar17 = uVar18;
            }
            uVar18 = (uVar17 | uVar1 << 0x10) >> 0x10;
            local_d0[iVar19 * 4 + 1] = uVar18;
            uVar18 = uVar18 * *(byte *)(uVar7 + 0x100a0940);
            uVar17 = uVar17 & 0xffff;
            local_d0[iVar19 * 4 + 3] = uVar18;
            local_d0[iVar19 * 4 + 2] = uVar17;
            if (cVar5 == '\x03') {
LAB_10022df4:
              iVar16 = uVar18 * uVar17;
            }
            else {
              bVar6 = FUN_10022ad0(iVar16);
              iVar16 = 0;
              uVar9 = extraout_x1;
              uVar23 = extraout_x15;
              uVar17 = extraout_w10;
              uVar18 = extraout_w11;
              iVar21 = extraout_w13_00;
              iVar22 = extraout_w14;
              iVar19 = extraout_w12;
              if ((bool)(bVar6 & 1) == (cVar5 != '\x01')) goto LAB_10022df4;
            }
            puVar13 = (uint *)uVar14;
            iVar21 = iVar21 + -1;
            iVar22 = iVar16 + iVar22;
            uVar20 = (ulonglong)(iVar19 + 1);
          } while ((int)uVar15 <= iVar21);
          param_3 = param_3 & 0xffffffff;
          uVar20 = extraout_x10 & 0xffffffff;
        }
        if ((param_3 & 1) != 0) {
          uVar14 = (ulonglong)*puVar13;
          FUN_10022ad0(uVar20 & 0xffffffff);
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_00)(uVar14 & 0xffffffff,extraout_x1_00 & 0xffffffff,uVar10 & 0xffffffff,
                             uVar11 & 0xffffffff);
        }
      }
    }
  }
  return;
}

