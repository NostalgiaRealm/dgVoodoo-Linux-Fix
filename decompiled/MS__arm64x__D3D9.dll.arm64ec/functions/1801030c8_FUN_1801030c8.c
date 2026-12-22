/*
 * FUN_1801030c8 at 1801030c8
 * undefined FUN_1801030c8(void)
 * Address ranges: 1801030c8-1801035f7;180103614-180103647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801030c8(longlong *param_1,ulonglong param_2,uint param_3,int param_4,int param_5,
                  int param_6)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  bool bVar13;
  byte bVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  byte bVar25;
  ulonglong uVar26;
  byte local_70;
  undefined4 local_60;
  int iStack_5c;
  byte local_58 [24];
  
  local_60 = param_3;
  iStack_5c = param_4;
  uVar19 = 8;
  if (param_4 != -1) {
    uVar19 = param_4 >> 0x1f & 4;
  }
  uVar1 = 2;
  if (param_3 != 0xffffffff) {
    uVar1 = param_3 >> 0x1f;
  }
  uVar19 = uVar19 | uVar1;
  uVar1 = uVar19;
  if (uVar19 == 0) {
    uVar1 = 0xf;
  }
  if ((param_2 & 0x700) == 0x700) {
    uVar19 = uVar1;
  }
  lVar12 = (ulonglong)uVar19 * 3;
  uVar18 = param_2 & 3;
  cVar4 = (&DAT_180222801)[lVar12];
  bVar25 = 0;
  if (uVar18 == 3) {
    bVar25 = 0x48;
  }
  cVar5 = (&DAT_180222800)[lVar12];
  cVar2 = (&DAT_180222802)[lVar12];
  if ((((cVar4 != -1) && (((&local_60)[(int)cVar4] & 0xf8) != 0)) &&
      (((&local_60)[(int)cVar4] & 0xff) < 0x10)) && (bVar25 = 0x44, uVar18 == 3)) {
    bVar25 = 0x4c;
  }
  if (cVar5 != -1) {
    uVar22 = -((ulonglong)(longlong)cVar5 >> 0x1f & 1) & 0xfffffffc00000000 |
             ((longlong)cVar5 & 0xffffffffU) << 2;
    bVar3 = *(byte *)((longlong)&local_60 + uVar22);
    if (((bVar3 & 0xf8) != 0) && (bVar3 < 0x10)) {
      bVar25 = bVar25 | 0x41;
    }
    if ((byte)(*(char *)((longlong)&local_60 + uVar22 + 1) - 8U) < 8) {
      bVar25 = bVar25 | 0x42;
    }
  }
  iVar23 = (int)cVar4;
  if (iVar23 == -1) {
    uVar19 = 0;
  }
  else {
    uVar19 = (&local_60)[iVar23] & 7;
  }
  uVar19 = uVar19 << 3;
  local_70 = 0;
  bVar13 = false;
  bVar11 = false;
  if (cVar5 == -1) goto LAB_1801032b8;
  uVar1 = (&local_60)[(int)cVar5];
  if (-1 < (int)uVar1) {
    uVar19 = uVar19 | uVar1 & 7 | 0xc0;
    goto LAB_1801032b8;
  }
  if (((uVar1 & 0x40000000) != 0) || (bVar13 = false, (uVar1 + 0xfc & 0xf7) == 0)) {
    bVar13 = true;
  }
  uVar6 = 4;
  if (!bVar13) {
    uVar6 = uVar1 & 7;
  }
  uVar19 = uVar6 | uVar19;
  if (param_5 == 0) {
    if ((uVar1 & 0xff) == 5) goto LAB_180103284;
    if ((uVar1 & 0xff) == 0xd) goto LAB_180103278;
  }
  else {
LAB_180103278:
    if (param_5 + 0x80U < 0x100) {
LAB_180103284:
      uVar19 = uVar19 | 0x40;
    }
    else {
      uVar19 = uVar19 | 0x80;
    }
    bVar11 = true;
  }
  if (bVar13) {
    if ((uVar1 & 0x40000000) == 0) {
      local_70 = 0x24;
    }
    else {
      local_70 = (byte)(uVar1 & 7) | (byte)((uVar1 >> 8 & 7 | (uVar1 >> 0x10 & 3) << 3) << 3);
    }
  }
LAB_1801032b8:
  bVar14 = (byte)uVar19;
  bVar3 = 0x66;
  if (uVar18 != 2) {
    bVar3 = local_58[0];
  }
  uVar24 = (ulonglong)(uVar18 == 2);
  uVar22 = 5;
  local_58[0] = bVar3;
  do {
    uVar26 = param_2 >> ((uVar22 & 0xf) << 2);
    if ((uVar26 & 0xf) != 0) {
      bVar3 = (&DAT_1802227f8)[((uint)uVar26 & 0xf) - 1];
      if (bVar3 == 0xf && bVar25 != 0) {
        local_58[uVar24] = bVar25;
        uVar24 = (ulonglong)((int)uVar24 + 1);
        bVar25 = 0;
      }
      local_58[uVar24] = bVar3;
      uVar24 = (ulonglong)((int)uVar24 + 1);
    }
    uVar1 = (int)uVar22 + 1;
    uVar22 = (ulonglong)uVar1;
  } while (uVar1 != 8);
  if (bVar25 != 0) {
    local_58[uVar24] = bVar25;
    uVar24 = (ulonglong)((int)uVar24 + 1);
  }
  uVar17 = (uint)(param_2 >> 0x20);
  uVar1 = uVar17 & 0xff;
  uVar6 = uVar1 - 1;
  iVar10 = -1;
  if (iVar23 != -1 || cVar5 != -1) {
    iVar10 = -2;
  }
  uVar7 = uVar1 + iVar10;
  uVar16 = (uint)param_2;
  uVar21 = uVar16 >> 4 & 7;
  uVar8 = uVar16 >> 8 & 7;
  uVar9 = uVar16 >> 0xc & 7;
  if (param_6 < 0x80) {
    uVar20 = 0;
    if ((param_2 & 0xff00000000) != 0) {
      if ((param_2 & 3) == 1) {
        do {
          bVar25 = bVar14;
          if (uVar20 != uVar6) {
            bVar25 = 0;
          }
          bVar25 = (byte)(uVar17 >> (ulonglong)(uVar20 * 8 + 8 & 0x1f)) | bVar25;
          if (uVar20 == uVar7) {
            if (uVar21 != 0) {
              bVar25 = bVar25 ^ (byte)(1 << (ulonglong)(uVar21 - 1 & 0x1f));
            }
            if ((uVar8 != 0) && (uVar8 != 7)) {
              bVar25 = cVar2 << (ulonglong)(uVar8 - 1 & 0x1f) ^ bVar25;
            }
          }
          uVar20 = uVar20 + 1;
          local_58[uVar24] = bVar25;
          uVar24 = (ulonglong)((int)uVar24 + 1);
        } while (uVar20 < uVar1);
      }
      else {
        uVar21 = 0;
        do {
          bVar25 = bVar14;
          if (uVar21 != uVar6) {
            bVar25 = 0;
          }
          bVar25 = (byte)(uVar17 >> (ulonglong)(uVar21 * 8 + 8 & 0x1f)) | bVar25;
          if (uVar21 == uVar7) {
            if ((uVar8 != 0) && (uVar8 != 7)) {
              bVar25 = cVar2 << (ulonglong)(uVar8 - 1 & 0x1f) ^ bVar25;
            }
            if ((uVar9 != 0) && (-0x81 < param_6)) {
              bVar25 = bVar25 ^ (byte)(1 << (ulonglong)(uVar9 - 1 & 0x1f));
            }
          }
          uVar21 = uVar21 + 1;
          local_58[uVar24] = bVar25;
          uVar24 = (ulonglong)((int)uVar24 + 1);
        } while (uVar21 < uVar1);
      }
    }
  }
  else if ((param_2 & 0xff00000000) != 0) {
    uVar20 = 0;
    if ((param_2 & 3) == 1) {
      do {
        bVar25 = bVar14;
        if (uVar20 != uVar6) {
          bVar25 = 0;
        }
        bVar25 = (byte)(uVar17 >> (ulonglong)(uVar20 * 8 + 8 & 0x1f)) | bVar25;
        iVar23 = (int)uVar24;
        if (uVar20 == uVar7) {
          if (uVar21 != 0) {
            bVar25 = bVar25 ^ (byte)(1 << (ulonglong)(uVar21 - 1 & 0x1f));
          }
          if (uVar8 != 0 && uVar8 != 7) {
            bVar25 = cVar2 << (ulonglong)(uVar8 - 1 & 0x1f) ^ bVar25;
          }
        }
        uVar20 = uVar20 + 1;
        local_58[uVar24] = bVar25;
        uVar24 = (ulonglong)(iVar23 + 1);
      } while (uVar20 < uVar1);
    }
    else {
      uVar21 = 0;
      do {
        bVar25 = bVar14;
        if (uVar21 != uVar6) {
          bVar25 = 0;
        }
        iVar23 = (int)uVar24;
        bVar25 = (byte)(uVar17 >> (ulonglong)(uVar21 * 8 + 8 & 0x1f)) | bVar25;
        if ((uVar21 == uVar7 && uVar8 != 0) && uVar8 != 7) {
          bVar25 = cVar2 << (ulonglong)(uVar8 - 1 & 0x1f) ^ bVar25;
        }
        uVar21 = uVar21 + 1;
        local_58[uVar24] = bVar25;
        uVar24 = (ulonglong)(iVar23 + 1);
      } while (uVar21 < uVar1);
    }
    uVar24 = (ulonglong)(iVar23 + 1);
  }
  if (bVar13) {
    local_58[uVar24] = local_70;
    uVar24 = (ulonglong)((int)uVar24 + 1);
  }
  if (bVar11) {
    if ((uVar19 & 0xc0) == 0x40) {
      local_58[uVar24] = (byte)param_5;
      uVar24 = (ulonglong)((int)uVar24 + 1);
    }
    else if ((uVar19 & 0xc0) == 0x80) {
      *(int *)(local_58 + uVar24) = param_5;
      uVar24 = (ulonglong)((int)uVar24 + 4);
    }
  }
  if ((uVar16 >> 0x10 & 1) != 0) {
    iVar23 = (int)uVar24;
    if (((param_2 & 0x20000) == 0 && uVar18 != 1) && ((uVar9 == 0 || (0xff < param_6 + 0x80U)))) {
      if ((param_2 & 0x40000) == 0 && uVar18 != 2) {
        *(int *)(local_58 + uVar24) = param_6;
        uVar24 = (ulonglong)(iVar23 + 4);
      }
      else {
        *(short *)(local_58 + uVar24) = (short)param_6;
        uVar24 = (ulonglong)(iVar23 + 2);
      }
    }
    else {
      local_58[uVar24] = (byte)param_6;
      uVar24 = (ulonglong)(iVar23 + 1);
    }
  }
  if ((ulonglong)*(uint *)(param_1 + 2) < (param_1[1] - *param_1) + uVar24) {
    uVar15 = FUN_18021c090((int)uVar24 + *(uint *)(param_1 + 2) * 2);
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_1[1],uVar15,*param_1,(int)param_1[2]);
  }
  if ((int)uVar24 != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_1[1],local_58,uVar24);
  }
  param_1[1] = param_1[1] + uVar24;
  return;
}

