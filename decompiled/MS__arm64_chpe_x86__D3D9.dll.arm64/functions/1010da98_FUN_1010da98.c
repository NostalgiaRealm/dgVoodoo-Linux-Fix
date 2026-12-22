/*
 * FUN_1010da98 at 1010da98
 * undefined FUN_1010da98(void)
 * Address ranges: 1010da98-1010e157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1010da98(ulonglong param_1,uint *param_2,int param_3,undefined4 param_4,ulonglong param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint *extraout_w11;
  ulonglong extraout_x11;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong uVar16;
  ulonglong extraout_x12_02;
  ulonglong extraout_x12_03;
  ulonglong extraout_x12_04;
  int iVar17;
  undefined8 uVar18;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  undefined8 extraout_x13_03;
  undefined8 extraout_x13_04;
  ulonglong uVar19;
  ulonglong extraout_x14;
  ulonglong extraout_x14_00;
  ulonglong extraout_x14_01;
  ulonglong extraout_x14_02;
  int iVar20;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  ulonglong extraout_x15_01;
  ulonglong uVar21;
  ulonglong extraout_x15_02;
  ulonglong extraout_x15_03;
  ulonglong extraout_x15_04;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  undefined8 local_200;
  undefined8 local_1f8;
  int local_1f0;
  char *local_1e8;
  uint *local_1e0;
  undefined8 local_1dc;
  int local_1d4;
  uint uStack_1d0;
  uint local_1cc;
  uint uStack_1c8;
  uint auStack_1c4 [97];
  ulonglong uVar15;
  
  local_1dc = 0;
  local_1d4 = 0;
  iVar12 = local_1d4;
  uStack_1d0 = 0;
  uVar7 = param_1 & 0xffffffff;
  local_1cc = 0;
  uVar1 = local_1cc;
  uStack_1c8 = 0;
  uVar6 = param_5 & 0xffffffff;
  local_1e8 = (char *)((int)param_1 + 1);
  auStack_1c4[2] = 0;
  auStack_1c4[3] = 0;
  auStack_1c4[0] = 0;
  auStack_1c4[1] = 0;
  auStack_1c4[6] = 0;
  auStack_1c4[7] = 0;
  auStack_1c4[4] = 0;
  auStack_1c4[5] = 0;
  uVar18 = 0;
  auStack_1c4[10] = 0;
  auStack_1c4[0xb] = 0;
  auStack_1c4[8] = 0;
  auStack_1c4[9] = 0;
  auStack_1c4[0xe] = 0;
  auStack_1c4[0xf] = 0;
  auStack_1c4[0xc] = 0;
  auStack_1c4[0xd] = 0;
  auStack_1c4[0x12] = 0;
  auStack_1c4[0x13] = 0;
  auStack_1c4[0x10] = 0;
  auStack_1c4[0x11] = 0;
  auStack_1c4[0x16] = 0;
  auStack_1c4[0x17] = 0;
  auStack_1c4[0x14] = 0;
  auStack_1c4[0x15] = 0;
  cVar4 = '\x01';
  auStack_1c4[0x1a] = 0;
  auStack_1c4[0x1b] = 0;
  auStack_1c4[0x18] = 0;
  auStack_1c4[0x19] = 0;
  auStack_1c4[0x1e] = 0;
  auStack_1c4[0x1f] = 0;
  auStack_1c4[0x1c] = 0;
  auStack_1c4[0x1d] = 0;
  bVar3 = false;
  auStack_1c4[0x22] = 0;
  auStack_1c4[0x23] = 0;
  auStack_1c4[0x20] = 0;
  auStack_1c4[0x21] = 0;
  auStack_1c4[0x26] = 0;
  auStack_1c4[0x27] = 0;
  auStack_1c4[0x24] = 0;
  auStack_1c4[0x25] = 0;
  auStack_1c4[0x2a] = 0;
  auStack_1c4[0x2b] = 0;
  auStack_1c4[0x28] = 0;
  auStack_1c4[0x29] = 0;
  auStack_1c4[0x2e] = 0;
  auStack_1c4[0x2f] = 0;
  auStack_1c4[0x2c] = 0;
  auStack_1c4[0x2d] = 0;
  auStack_1c4[0x32] = 0;
  auStack_1c4[0x33] = 0;
  auStack_1c4[0x30] = 0;
  auStack_1c4[0x31] = 0;
  auStack_1c4[0x36] = 0;
  auStack_1c4[0x37] = 0;
  auStack_1c4[0x34] = 0;
  auStack_1c4[0x35] = 0;
  auStack_1c4[0x3a] = 0;
  auStack_1c4[0x3b] = 0;
  auStack_1c4[0x38] = 0;
  auStack_1c4[0x39] = 0;
  auStack_1c4[0x3e] = 0;
  auStack_1c4[0x3f] = 0;
  auStack_1c4[0x3c] = 0;
  auStack_1c4[0x3d] = 0;
  auStack_1c4[0x42] = 0;
  auStack_1c4[0x43] = 0;
  auStack_1c4[0x40] = 0;
  auStack_1c4[0x41] = 0;
  auStack_1c4[0x46] = 0;
  auStack_1c4[0x47] = 0;
  auStack_1c4[0x44] = 0;
  auStack_1c4[0x45] = 0;
  auStack_1c4[0x4a] = 0;
  auStack_1c4[0x4b] = 0;
  auStack_1c4[0x48] = 0;
  auStack_1c4[0x49] = 0;
  auStack_1c4[0x4e] = 0;
  auStack_1c4[0x4f] = 0;
  auStack_1c4[0x4c] = 0;
  auStack_1c4[0x4d] = 0;
  auStack_1c4[0x52] = 0;
  auStack_1c4[0x53] = 0;
  auStack_1c4[0x50] = 0;
  auStack_1c4[0x51] = 0;
  auStack_1c4[0x56] = 0;
  auStack_1c4[0x57] = 0;
  auStack_1c4[0x54] = 0;
  auStack_1c4[0x55] = 0;
  auStack_1c4[0x5a] = 0;
  auStack_1c4[0x5b] = 0;
  auStack_1c4[0x58] = 0;
  auStack_1c4[0x59] = 0;
  auStack_1c4[0x5e] = 0;
  auStack_1c4[0x5f] = 0;
  auStack_1c4[0x5c] = 0;
  auStack_1c4[0x5d] = 0;
  uVar11 = 0;
  local_200 = 0;
  local_1f8 = 0;
  uVar19 = 0;
  local_1cc = 0;
  local_1dc._4_4_ = 0;
  local_1d4 = 0;
  local_1f0 = 0;
  local_1dc._0_4_ = 0;
  *(undefined4 *)param_5 = 0;
  uVar16 = 0;
  uVar9 = 0;
  local_200._0_4_ = 0;
  uVar21 = 0;
  uVar13 = ZEXT48(param_2);
  uVar24 = local_1cc;
  iVar23 = local_1dc._4_4_;
  iVar22 = local_1d4;
  iVar25 = (int)local_1dc;
  iVar26 = (int)local_200;
  local_1e0 = param_2;
  local_1cc = uVar1;
  local_1d4 = iVar12;
  do {
    if (bVar3) {
      return cVar4;
    }
    uVar15 = uVar13 & 0xffffffff;
    puVar14 = (uint *)uVar13;
    uVar2 = *puVar14;
    uVar1 = uVar2 & 0xffff;
    uVar13 = (ulonglong)uVar1;
    iVar12 = 1;
    if (uVar1 < 0x22) {
      if ((0x301f23f2cU >> (uVar13 & 0x3f) & 1) != 0) goto LAB_1010dcd8;
LAB_1010db7c:
      if ((0x180009c0c2U >> (uVar13 & 0x3f) & 1) == 0) goto LAB_1010db88;
LAB_1010e058:
      iVar12 = 1;
LAB_1010e05c:
      local_1e0 = puVar14 + 1;
      if ((puVar14[1] & 0x2000) == 0) {
        local_1e0 = puVar14;
      }
      if ((uVar2 >> 0x1c & 1) != 0) {
        puVar14 = local_1e0 + 2;
        local_1e0 = local_1e0 + 1;
        uVar2 = *puVar14;
        uVar1 = *local_1e0 & 0xf0000;
        if (uVar1 == 0) {
          uVar1 = 0xf0000;
        }
        cVar4 = ((1 << (ulonglong)(uVar2 >> 0x16 & 3) | 1 << (ulonglong)(uVar2 >> 0x14 & 3) |
                  1 << (ulonglong)(uVar2 >> 0x12 & 3) | 1 << (ulonglong)(uVar2 >> 0x10 & 3)) & 0xffU
                 & uVar1 >> 0x10 & (uVar24 ^ 0xffffffff)) == 0;
      }
      local_1e0 = local_1e0 + 2;
      for (; uVar15 = ZEXT48(local_1e0), iVar12 != 0; iVar12 = iVar12 + -1) {
        cVar5 = cVar4;
        if ((((*local_1e0 >> 0xd & 1) != 0) &&
            (local_1e0 = local_1e0 + 1,
            (*local_1e0 & 0x1800 | *local_1e0 >> 0x14 & 0x7ff) >> 8 == 0xf)) &&
           (cVar5 = '\0', iVar25 != 0)) {
          cVar5 = cVar4;
        }
        local_1e0 = local_1e0 + 1;
        cVar4 = cVar5;
      }
    }
    else {
      if (uVar1 < 0x25) goto LAB_1010db7c;
LAB_1010db88:
      if ((uVar1 < 0x23) && ((0x400040010U >> (uVar13 & 0x3f) & 1) != 0)) {
LAB_1010db9c:
        iVar12 = 3;
        goto LAB_1010e05c;
      }
      if (uVar1 - 0x4e < 2) goto LAB_1010e058;
      iVar17 = (int)uVar18;
      iVar10 = (int)uVar11;
      iVar8 = (int)uVar9;
      if (uVar1 == 0x19) {
        local_1f0 = iVar17 + 1;
        auStack_1c4[iVar10] = (uint)(puVar14 + 2);
        uStack_1c8 = uStack_1c8 + 1;
        local_1e0 = (uint *)((int)uVar7 + *(int *)(param_3 + (local_1e0[1] & 0x7ff) * 4) * 4);
        local_1d4 = local_1d4 + 1;
        uVar9 = (ulonglong)(iVar8 + 1U);
        local_1f8 = CONCAT44(iVar8 + 1U,(undefined4)local_1f8);
        auStack_1c4[iVar8 + 0x40] = 0;
        cVar4 = FUN_1010da10(&local_200,param_4);
        uVar11 = (ulonglong)uStack_1c8;
        uVar19 = (ulonglong)uStack_1d0;
        uVar15 = ZEXT48(local_1e0);
        uVar16 = extraout_x12_04;
        uVar18 = extraout_x13_04;
        uVar21 = extraout_x15_04;
        uVar24 = local_1cc;
        iVar23 = local_1dc._4_4_;
        iVar22 = local_1d4;
        iVar25 = (int)local_1dc;
      }
      else {
        iVar20 = (int)uVar21;
        if (uVar1 == 0x1a) {
          if ((puVar14[2] & 0x1800 | puVar14[2] >> 0x14 & 0x7ff) >> 8 == 0x13) {
            local_200 = CONCAT44(iVar20 + 1,(int)local_200);
          }
          else {
            local_1f0 = iVar17 + 1;
          }
          auStack_1c4[iVar10] = (uint)(puVar14 + 3);
          uStack_1c8 = uStack_1c8 + 1;
          uVar9 = (ulonglong)(iVar8 + 1U);
          local_1f8 = CONCAT44(iVar8 + 1U,(undefined4)local_1f8);
          auStack_1c4[iVar8 + 0x40] = (local_1e0[2] & 0x1800 | local_1e0[2] >> 0x14 & 0x7ff) >> 8;
          cVar4 = FUN_1010da10(&local_200,param_4);
          uVar11 = (ulonglong)uStack_1c8;
          uVar19 = (ulonglong)uStack_1d0;
          local_1e0 = (uint *)((int)uVar7 + *(int *)(param_3 + (local_1e0[1] & 0x7ff) * 4) * 4);
          uVar15 = ZEXT48(local_1e0);
          local_1d4 = local_1d4 + 1;
          uVar16 = extraout_x12_03;
          uVar18 = extraout_x13_03;
          uVar21 = extraout_x15_03;
          uVar24 = local_1cc;
          iVar23 = local_1dc._4_4_;
          iVar22 = local_1d4;
          iVar25 = (int)local_1dc;
        }
        else if (uVar1 == 0x1b) {
          iVar25 = iVar25 + 1;
          local_1e0 = puVar14 + 3;
          local_1dc = CONCAT44(local_1dc._4_4_,iVar25);
LAB_1010ded8:
          local_1f0 = iVar17 + 1;
          local_1f8 = CONCAT44(local_1f8._4_4_,(int)uVar16 + 1);
          cVar4 = FUN_1010da10(&local_200,param_4);
          uVar15 = extraout_x11;
          uVar16 = extraout_x12_02;
          uVar18 = extraout_x13_02;
          uVar19 = extraout_x14_02;
          uVar21 = extraout_x15_02;
          if (*(uint *)uVar6 < (uint)extraout_x12_02) {
            *(uint *)uVar6 = (uint)extraout_x12_02;
          }
        }
        else if (uVar1 == 0x1c) {
          if (iVar10 == 0) {
LAB_1010dca8:
            bVar3 = true;
          }
          else {
            uStack_1c8 = iVar10 - 1;
            uVar11 = (ulonglong)uStack_1c8;
            local_1d4 = iVar22 + -1;
            local_1e0 = (uint *)auStack_1c4[uStack_1c8];
            uVar15 = ZEXT48(local_1e0);
            if (auStack_1c4[iVar22 + 0x3f] == 0x13) {
              uVar21 = (ulonglong)(iVar20 - 1U);
              local_200 = CONCAT44(iVar20 - 1U,(int)local_200);
            }
            uVar9 = (ulonglong)(iVar8 - 1U);
            local_1f8 = CONCAT44(iVar8 - 1U,(undefined4)local_1f8);
            iVar22 = local_1d4;
          }
        }
        else if (uVar1 == 0x1d) {
          iVar25 = iVar25 + -1;
          local_1dc = CONCAT44(local_1dc._4_4_,iVar25);
LAB_1010de74:
          local_1e0 = puVar14 + 1;
          uVar15 = ZEXT48(local_1e0);
          uVar1 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar1;
          local_1f8 = CONCAT44(local_1f8._4_4_,uVar1);
        }
        else {
          if (uVar1 == 0x1e) {
LAB_1010de20:
            uVar15 = ZEXT48(puVar14 + 2);
          }
          else {
            if (uVar1 == 0x25) {
              if (*local_1e8 != '\x03') {
                iVar12 = 3;
              }
              goto LAB_1010e05c;
            }
            if (uVar1 == 0x26) {
              local_1e0 = puVar14 + 2;
              iVar23 = iVar23 + 1;
              local_1dc = CONCAT44(iVar23,(int)local_1dc);
              goto LAB_1010ded8;
            }
            if (uVar1 == 0x27) {
              iVar23 = iVar23 + -1;
              local_1dc = CONCAT44(iVar23,(int)local_1dc);
              goto LAB_1010de74;
            }
            iVar12 = (int)uVar19;
            if (uVar1 == 0x28) {
              uVar24 = (puVar14[1] & 0x1800 | puVar14[1] >> 0x14 & 0x7ff) >> 8;
              if (uVar24 == 0x13) {
                local_200 = CONCAT44(iVar20 + 1,(int)local_200);
              }
              else {
                iVar26 = iVar26 + 1;
                local_1f0 = iVar17 + 1;
                local_200 = CONCAT44(local_200._4_4_,iVar26);
              }
              auStack_1c4[iVar12 + 0x20] = uVar24;
              uStack_1d0 = uStack_1d0 + 1;
              cVar4 = FUN_1010da10(&local_200,param_4);
              uVar11 = (ulonglong)uStack_1c8;
              uVar16 = extraout_x12_01;
              uVar18 = extraout_x13_01;
              uVar19 = extraout_x14_01;
              uVar21 = extraout_x15_01;
              uVar24 = local_1cc;
              iVar23 = local_1dc._4_4_;
              iVar22 = local_1d4;
              iVar25 = (int)local_1dc;
              puVar14 = local_1e0;
              goto LAB_1010de20;
            }
            if (uVar1 == 0x29) {
              local_200 = CONCAT44(iVar20 + 1,(int)local_200);
              auStack_1c4[iVar12 + 0x20] = (puVar14[1] & 0x1800 | puVar14[1] >> 0x14 & 0x7ff) >> 8;
              uStack_1d0 = uStack_1d0 + 1;
              cVar4 = FUN_1010da10(&local_200,param_4);
              uVar11 = (ulonglong)uStack_1c8;
              uVar16 = extraout_x12_00;
              uVar18 = extraout_x13_00;
              uVar19 = extraout_x14_00;
              uVar21 = extraout_x15_00;
              uVar24 = local_1cc;
              iVar23 = local_1dc._4_4_;
              iVar22 = local_1d4;
              iVar25 = (int)local_1dc;
              puVar14 = local_1e0;
LAB_1010dda8:
              uVar15 = ZEXT48(puVar14 + 3);
              goto LAB_1010dca0;
            }
            if (uVar1 == 0x2a) {
              if (auStack_1c4[iVar12 + 0x1f] == 0xe) {
                local_1f0 = iVar17 + 1;
                goto LAB_1010dd20;
              }
            }
            else if (uVar1 == 0x2b) {
              uStack_1d0 = iVar12 - 1;
              if (auStack_1c4[iVar12 + 0x1f] == 0xe) {
                iVar26 = iVar26 + -1;
                local_200 = CONCAT44(local_200._4_4_,iVar26);
              }
              else {
                local_200 = CONCAT44(iVar20 + -1,(int)local_200);
              }
LAB_1010dd20:
              cVar4 = FUN_1010da10(&local_200,param_4);
              uVar16 = extraout_x12;
              uVar18 = extraout_x13;
              uVar19 = extraout_x14;
              uVar21 = extraout_x15;
              puVar14 = extraout_w11;
            }
            else if (uVar1 != 0x2c) {
              if (uVar1 == 0x2d) goto LAB_1010dda8;
              if (uVar1 == 0x2e) goto LAB_1010e058;
              if (uVar1 == 0x41) {
LAB_1010dce8:
                iVar12 = 0;
                goto LAB_1010e05c;
              }
              if (uVar1 == 0x42) goto LAB_1010dcd8;
              if ((uVar1 == 0x58) || (uVar1 == 0x5a)) goto LAB_1010db9c;
              if ((uVar1 == 0x5b) || (uVar1 == 0x5c)) goto LAB_1010e058;
              if (uVar1 == 0x5d) {
                iVar12 = 4;
                goto LAB_1010e05c;
              }
              if (uVar1 == 0x5e) {
                uVar24 = puVar14[1] >> 0x10 & 0xf | uVar24;
                local_1cc = uVar24;
              }
              else if (uVar1 != 0x5f) {
                if (uVar1 == 0x60) goto LAB_1010de20;
                if (uVar1 != 0xfffe) {
                  if (uVar1 == 0xffff) goto LAB_1010dca8;
                  if (uVar1 == 0) goto LAB_1010dc9c;
                  goto LAB_1010dce8;
                }
                uVar15 = ZEXT48(puVar14 + (uVar2 >> 0x10 & 0xe0ff) + 1);
                goto LAB_1010dca0;
              }
LAB_1010dcd8:
              iVar12 = 2;
              goto LAB_1010e05c;
            }
LAB_1010dc9c:
            uVar15 = ZEXT48(puVar14 + 1);
          }
LAB_1010dca0:
          local_1e0 = (uint *)uVar15;
        }
      }
    }
    uVar13 = uVar15;
    if (cVar4 == '\0') {
      return '\0';
    }
  } while( true );
}

