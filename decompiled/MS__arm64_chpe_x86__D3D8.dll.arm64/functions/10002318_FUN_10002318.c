/*
 * FUN_10002318 at 10002318
 * undefined FUN_10002318(void)
 * Address ranges: 10002318-1000292f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002318(int *param_1,ulonglong param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  byte *pbVar28;
  undefined4 local_60;
  int iStack_5c;
  byte local_58 [24];
  
  local_60 = param_3;
  iStack_5c = param_4;
  uVar21 = 8;
  if (param_4 != -1) {
    uVar21 = param_4 >> 0x1f & 4;
  }
  uVar25 = 2;
  if (param_3 != 0xffffffff) {
    uVar25 = param_3 >> 0x1f;
  }
  uVar21 = uVar21 | uVar25;
  uVar25 = uVar21;
  if (uVar21 == 0) {
    uVar25 = 0xf;
  }
  if ((param_2 & 0x700) == 0x700) {
    uVar21 = uVar25;
  }
  iVar18 = uVar21 * 3;
  uVar16 = param_2 & 3;
  cVar3 = *(char *)(iVar18 + 0x10149e62);
  cVar4 = *(char *)(iVar18 + 0x10149e60);
  cVar5 = *(char *)(iVar18 + 0x10149e61);
  bVar19 = 0;
  if (uVar16 == 3) {
    bVar19 = 0x48;
  }
  if ((((cVar5 != -1) && ((*(byte *)(&local_60 + cVar5) & 0xf8) != 0)) &&
      (*(byte *)(&local_60 + cVar5) < 0x10)) && (bVar19 = 0x44, uVar16 == 3)) {
    bVar19 = 0x4c;
  }
  iVar18 = (int)cVar4;
  if (iVar18 != -1) {
    if (((*(byte *)(&local_60 + iVar18) & 0xf8) != 0) && (*(byte *)(&local_60 + iVar18) < 0x10)) {
      bVar19 = bVar19 | 0x41;
    }
    if ((byte)(*(char *)((int)&local_60 + iVar18 * 4 + 1) - 8U) < 8) {
      bVar19 = bVar19 | 0x42;
    }
  }
  iVar17 = (int)cVar5;
  if (iVar17 == -1) {
    uVar21 = 0;
  }
  else {
    uVar21 = (&local_60)[iVar17] & 7;
  }
  uVar21 = uVar21 << 3;
  bVar11 = false;
  bVar24 = 0;
  bVar10 = false;
  if (cVar4 == -1) goto LAB_10002548;
  uVar25 = (&local_60)[iVar18];
  if (-1 < (int)uVar25) {
    uVar21 = uVar21 | uVar25 & 7 | 0xc0;
    goto LAB_10002548;
  }
  if (((uVar25 & 0x40000000) != 0) || (bVar10 = false, (uVar25 + 0xfc & 0xf7) == 0)) {
    bVar10 = true;
  }
  uVar22 = 4;
  if (!bVar10) {
    uVar22 = uVar25 & 7;
  }
  uVar21 = uVar22 | uVar21;
  if (param_5 == 0) {
    if ((uVar25 & 0xff) == 5) goto LAB_10002518;
    if ((uVar25 & 0xff) == 0xd) goto LAB_1000250c;
  }
  else {
LAB_1000250c:
    if (param_5 + 0x80U < 0x100) {
LAB_10002518:
      uVar21 = uVar21 | 0x40;
    }
    else {
      uVar21 = uVar21 | 0x80;
    }
    bVar11 = true;
  }
  if (bVar10) {
    if ((uVar25 & 0x40000000) == 0) {
      bVar24 = 0x24;
    }
    else {
      bVar24 = (byte)(uVar25 & 7) | (byte)((uVar25 >> 8 & 7 | (uVar25 >> 0x10) << 3) << 3);
    }
  }
LAB_10002548:
  bVar12 = (byte)uVar21;
  bVar23 = 0x66;
  if (uVar16 != 2) {
    bVar23 = local_58[0];
  }
  uVar22 = 0;
  uVar25 = (uint)(uVar16 == 2);
  local_58[0] = bVar23;
  do {
    uVar27 = param_2 >> (((ulonglong)(uVar22 + 5) & 0xf) << 2);
    if ((uVar27 & 0xf) != 0) {
      bVar23 = *(byte *)(((uint)uVar27 & 0xf) + 0x10149e57);
      if (bVar23 == 0xf && bVar19 != 0) {
        local_58[uVar25] = bVar19;
        uVar25 = uVar25 + 1;
        bVar19 = 0;
      }
      local_58[uVar25] = bVar23;
      uVar25 = uVar25 + 1;
    }
    uVar22 = uVar22 + 1;
  } while (uVar22 < 3);
  if (bVar19 != 0) {
    local_58[uVar25] = bVar19;
    uVar25 = uVar25 + 1;
  }
  uVar15 = (uint)(param_2 >> 0x20);
  uVar22 = uVar15 & 0xff;
  uVar6 = uVar22 - 1;
  uVar7 = uVar6;
  if (iVar17 != -1 || cVar4 != -1) {
    uVar7 = uVar22 - 2;
  }
  uVar14 = (uint)param_2;
  uVar20 = uVar14 >> 4 & 7;
  uVar8 = uVar14 >> 8 & 7;
  uVar9 = uVar14 >> 0xc & 7;
  if ((param_2 & 0xff00000000) != 0) {
    uVar26 = 0;
    if (param_6 < 0x80) {
      pbVar28 = local_58 + uVar25;
      bVar19 = cVar3 << (ulonglong)(uVar8 - 1 & 0x1f);
      if (uVar16 == 1) {
        do {
          bVar23 = bVar12;
          if (uVar26 != uVar6) {
            bVar23 = 0;
          }
          bVar23 = (byte)(uVar15 >> (ulonglong)(uVar26 * 8 + 8 & 0x1f)) | bVar23;
          if (uVar26 == uVar7) {
            if (uVar20 != 0) {
              bVar23 = bVar23 ^ (byte)(1 << (ulonglong)(uVar20 - 1 & 0x1f));
            }
            if ((uVar8 != 0) && (uVar8 != 7)) {
              bVar23 = bVar19 ^ bVar23;
            }
          }
          uVar26 = uVar26 + 1;
          *pbVar28 = bVar23;
          pbVar28 = pbVar28 + 1;
        } while (uVar26 < uVar22);
      }
      else {
        uVar20 = 0;
        do {
          bVar23 = bVar12;
          if (uVar20 != uVar6) {
            bVar23 = 0;
          }
          bVar23 = (byte)(uVar15 >> (ulonglong)(uVar20 * 8 + 8 & 0x1f)) | bVar23;
          if (uVar20 == uVar7) {
            if ((uVar8 != 0) && (uVar8 != 7)) {
              bVar23 = bVar19 ^ bVar23;
            }
            if ((uVar9 != 0) && (-0x81 < param_6)) {
              bVar23 = bVar23 ^ (byte)(1 << (ulonglong)(uVar9 - 1 & 0x1f));
            }
          }
          uVar20 = uVar20 + 1;
          *pbVar28 = bVar23;
          pbVar28 = pbVar28 + 1;
        } while (uVar20 < uVar22);
      }
      uVar25 = uVar25 + uVar22;
    }
    else {
      pbVar28 = local_58 + uVar25;
      bVar19 = cVar3 << (ulonglong)(uVar8 - 1 & 0x1f);
      if (uVar16 == 1) {
        do {
          bVar23 = bVar12;
          if (uVar26 != uVar6) {
            bVar23 = 0;
          }
          bVar23 = (byte)(uVar15 >> (ulonglong)(uVar26 * 8 + 8 & 0x1f)) | bVar23;
          if (uVar26 == uVar7) {
            if (uVar20 != 0) {
              bVar23 = bVar23 ^ (byte)(1 << (ulonglong)(uVar20 - 1 & 0x1f));
            }
            if (uVar8 != 0 && uVar8 != 7) {
              bVar23 = bVar19 ^ bVar23;
            }
          }
          uVar26 = uVar26 + 1;
          *pbVar28 = bVar23;
          pbVar28 = pbVar28 + 1;
        } while (uVar26 < uVar22);
      }
      else {
        uVar20 = 0;
        do {
          bVar23 = bVar12;
          if (uVar20 != uVar6) {
            bVar23 = 0;
          }
          bVar23 = (byte)(uVar15 >> (ulonglong)(uVar20 * 8 + 8 & 0x1f)) | bVar23;
          if ((uVar20 == uVar7 && uVar8 != 0) && uVar8 != 7) {
            bVar23 = bVar19 ^ bVar23;
          }
          uVar20 = uVar20 + 1;
          *pbVar28 = bVar23;
          pbVar28 = pbVar28 + 1;
        } while (uVar20 < uVar22);
      }
      uVar25 = uVar25 + (uVar15 & 0xff);
    }
  }
  if (bVar10) {
    local_58[uVar25] = bVar24;
    uVar25 = uVar25 + 1;
  }
  if (bVar11) {
    if ((uVar21 & 0xc0) == 0x40) {
      local_58[uVar25] = (byte)param_5;
      uVar25 = uVar25 + 1;
    }
    else if ((uVar21 & 0xc0) == 0x80) {
      *(int *)(local_58 + uVar25) = param_5;
      uVar25 = uVar25 + 4;
    }
  }
  if ((uVar14 >> 0x10 & 1) != 0) {
    if ((((uVar14 >> 0x11 & 1) == 0) && (uVar16 != 1)) && ((uVar9 == 0 || (0xff < param_6 + 0x80U)))
       ) {
      if ((param_2 & 0x40000) == 0 && uVar16 != 2) {
        *(int *)(local_58 + uVar25) = param_6;
        uVar25 = uVar25 + 4;
      }
      else {
        *(short *)(local_58 + uVar25) = (short)param_6;
        uVar25 = uVar25 + 2;
      }
    }
    else {
      local_58[uVar25] = (byte)param_6;
      uVar25 = uVar25 + 1;
    }
  }
  piVar1 = param_1 + 1;
  iVar18 = *piVar1;
  puVar2 = (uint *)(param_1 + 2);
  if (*puVar2 < (iVar18 - *param_1) + uVar25) {
    iVar13 = FUN_1011e290(uVar25 + *puVar2 * 2);
    iVar18 = *param_1;
    iVar17 = *piVar1;
    FUN_1011ec30(iVar13,iVar18,*puVar2);
    FUN_1011e2b0(*param_1);
    iVar18 = (iVar17 - iVar18) + iVar13;
    *piVar1 = iVar18;
    *param_1 = iVar13;
    *puVar2 = uVar25 + *puVar2 * 2;
  }
  if (uVar25 != 0) {
    FUN_1011ec30(iVar18,local_58,uVar25);
  }
  *piVar1 = *piVar1 + uVar25;
  return;
}

