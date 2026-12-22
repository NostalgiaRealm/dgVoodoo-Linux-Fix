/*
 * FUN_180001978 at 180001978
 * undefined __fastcall FUN_180001978(longlong * param_1, ulonglong param_2, uint param_3, int param_4, int param_5, int param_6)
 * Address ranges: 180001978-180001ef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180001978(longlong *param_1,ulonglong param_2,uint param_3,int param_4,int param_5,
                  int param_6)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  byte *pbVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  byte *pbVar18;
  byte bVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_60;
  byte local_58 [24];
  
  local_70 = CONCAT44(param_4,param_3);
  uVar17 = param_4 >> 0x1f & 4;
  if (param_4 == -1) {
    uVar17 = 8;
  }
  uVar4 = param_3 >> 0x1f;
  if (param_3 == 0xffffffff) {
    uVar4 = 2;
  }
  uVar17 = uVar17 | uVar4;
  uVar4 = uVar17;
  if (((param_2 & 0x700) == 0x700) && (uVar4 = 0xf, uVar17 != 0)) {
    uVar4 = uVar17;
  }
  lVar5 = (ulonglong)uVar4 * 3;
  local_68 = (ulonglong)((uint)param_2 & 3);
  cVar1 = (&UNK_1800fefa9)[lVar5];
  lVar20 = (longlong)cVar1;
  cVar2 = (&UNK_1800fefa8)[lVar5];
  lVar22 = (longlong)cVar2;
  cVar3 = (&UNK_1800fefaa)[lVar5];
  bVar15 = (local_68 != 3) - 1U & 0x48;
  if ((((cVar1 != -1) && ((*(byte *)((longlong)&local_70 + lVar20 * 4) & 0xf8) != 0)) &&
      (*(byte *)((longlong)&local_70 + lVar20 * 4) < 0x10)) && (bVar15 = 0x4c, local_68 != 3)) {
    bVar15 = 0x44;
  }
  if (cVar2 != -1) {
    if (((*(byte *)((longlong)&local_70 + lVar22 * 4) & 0xf8) == 0) ||
       (0xf < *(byte *)((longlong)&local_70 + lVar22 * 4))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    bVar19 = bVar15 | 0x41;
    if (!bVar6) {
      bVar19 = bVar15;
    }
    bVar15 = bVar19 | 0x42;
    if (7 < (byte)(*(char *)((longlong)&local_70 + lVar22 * 4 + 1) - 8U)) {
      bVar15 = bVar19;
    }
  }
  if (cVar1 == -1) {
    bVar19 = 0;
  }
  else {
    bVar19 = (byte)*(undefined4 *)((longlong)&local_70 + lVar20 * 4) & 7;
  }
  bVar19 = bVar19 << 3;
  bVar27 = 0;
  iVar24 = 5;
  bVar6 = false;
  bVar7 = false;
  if (cVar2 == -1) goto LAB_180001b86;
  uVar17 = *(uint *)((longlong)&local_70 + lVar22 * 4);
  bVar16 = (byte)uVar17;
  if (-1 < (int)uVar17) {
    bVar19 = bVar19 | bVar16 & 7 | 0xc0;
    goto LAB_180001b86;
  }
  if (((uVar17 & 0x40000000) != 0) || (bVar6 = false, (uVar17 + 0xfc & 0xf7) == 0)) {
    bVar6 = true;
  }
  bVar8 = bVar16 & 7;
  if (bVar6) {
    bVar8 = 4;
  }
  bVar19 = bVar19 | bVar8;
  if (param_5 == 0) {
    if (bVar16 == 5) goto LAB_180001b4a;
    if (bVar16 == 0xd) goto LAB_180001b40;
  }
  else {
LAB_180001b40:
    if (param_5 + 0x80U < 0x100) {
LAB_180001b4a:
      bVar19 = bVar19 | 0x40;
    }
    else {
      bVar19 = bVar19 | 0x80;
    }
    bVar7 = true;
  }
  if (bVar6) {
    if ((uVar17 & 0x40000000) == 0) {
      bVar27 = 0x24;
    }
    else {
      bVar27 = ((byte)(uVar17 >> 8) & 7) << 3 | (byte)(uVar17 >> 10) & 0xc0 | bVar16 & 7;
    }
  }
LAB_180001b86:
  if (local_68 == 2) {
    local_58[0] = 0x66;
  }
  uVar10 = (ulonglong)(local_68 == 2);
  do {
    uVar9 = param_2 >> ((char)iVar24 * '\x04' & 0x3fU);
    if ((uVar9 & 0xf) != 0) {
      bVar16 = (&DAT_1800fefa0)[((uint)uVar9 & 0xf) - 1];
      uVar9 = uVar10;
      if ((bVar16 == 0xf) && (bVar15 != 0)) {
        uVar9 = (ulonglong)((int)uVar10 + 1);
        local_58[uVar10] = bVar15;
        bVar15 = 0;
      }
      uVar10 = (ulonglong)((int)uVar9 + 1);
      local_58[uVar9] = bVar16;
    }
    iVar24 = iVar24 + 1;
  } while (iVar24 != 8);
  uVar9 = uVar10;
  if (bVar15 != 0) {
    uVar9 = (ulonglong)((int)uVar10 + 1);
    local_58[uVar10] = bVar15;
  }
  uVar4 = (uint)(param_2 >> 0x20);
  uVar17 = uVar4 & 0xff;
  if ((cVar1 == -1) && (cVar2 == -1)) {
    uVar28 = uVar17 - 1;
  }
  else {
    uVar28 = uVar17 - 2;
  }
  uVar25 = uVar17 - 1;
  uVar26 = (uint)(param_2 >> 8) & 7;
  uVar23 = param_2 >> 4;
  uVar12 = param_2 >> 0xc;
  uVar21 = (uint)uVar23 & 7;
  uVar11 = (uint)uVar12 & 7;
  local_70 = (ulonglong)uVar26;
  local_60 = (ulonglong)uVar11;
  uVar10 = uVar9;
  if (param_6 < 0x80) {
    uVar13 = 0;
    if ((param_2 & 0xff00000000) != 0) {
      bVar15 = cVar3 << ((char)uVar26 - 1U & 0x1f);
      if (local_68 == 1) {
        do {
          bVar16 = 0;
          if (uVar13 == uVar25) {
            bVar16 = bVar19;
          }
          bVar16 = (byte)(uVar4 >> ((char)uVar13 * '\b' + 8U & 0x1f)) | bVar16;
          bVar8 = bVar16;
          if (uVar13 == uVar28) {
            if ((uVar23 & 7) != 0) {
              bVar16 = bVar16 ^ (byte)(1 << (uVar21 - 1 & 0x1f));
            }
            bVar8 = bVar16;
            if (((param_2 & 0x700) != 0) && (bVar8 = bVar15 ^ bVar16, uVar26 == 7)) {
              bVar8 = bVar16;
            }
          }
          uVar13 = uVar13 + 1;
          uVar10 = (ulonglong)((int)uVar9 + 1);
          local_58[uVar9] = bVar8;
          uVar9 = uVar10;
        } while (uVar13 < uVar17);
      }
      else {
        do {
          bVar16 = 0;
          if (uVar13 == uVar25) {
            bVar16 = bVar19;
          }
          bVar16 = (byte)(uVar4 >> ((char)uVar13 * '\b' + 8U & 0x1f)) | bVar16;
          if (uVar13 == uVar28) {
            bVar8 = bVar16;
            if (((param_2 & 0x700) != 0) && (bVar8 = bVar15 ^ bVar16, uVar26 == 7)) {
              bVar8 = bVar16;
            }
            bVar16 = bVar8;
            if (((uVar12 & 7) != 0) && (-0x81 < param_6)) {
              bVar16 = bVar16 ^ (byte)(1 << (uVar11 - 1 & 0x1f));
            }
          }
          uVar13 = uVar13 + 1;
          uVar10 = (ulonglong)((int)uVar9 + 1);
          local_58[uVar9] = bVar16;
          uVar9 = uVar10;
        } while (uVar13 < uVar17);
      }
    }
  }
  else if ((char)(param_2 >> 0x20) != '\0') {
    bVar15 = cVar3 << ((char)uVar26 - 1U & 0x1f);
    uVar11 = 0;
    if (local_68 == 1) {
      do {
        iVar24 = (int)uVar9;
        bVar16 = 0;
        if (uVar11 == uVar25) {
          bVar16 = bVar19;
        }
        bVar16 = (byte)(uVar4 >> ((char)uVar11 * '\b' + 8U & 0x1f)) | bVar16;
        if (uVar11 == uVar28) {
          if ((uVar23 & 7) != 0) {
            bVar16 = bVar16 ^ (byte)(1 << (uVar21 - 1 & 0x1f));
          }
          if (((param_2 & 0x700) != 0) && (uVar26 != 7)) {
            bVar16 = bVar16 ^ bVar15;
          }
        }
        uVar11 = uVar11 + 1;
        local_58[uVar9] = bVar16;
        uVar9 = (ulonglong)(iVar24 + 1);
      } while (uVar11 < uVar17);
    }
    else {
      do {
        iVar24 = (int)uVar9;
        bVar16 = 0;
        if (uVar11 == uVar25) {
          bVar16 = bVar19;
        }
        bVar16 = (byte)(uVar4 >> ((char)uVar11 * '\b' + 8U & 0x1f)) | bVar16;
        if (((uVar11 == uVar28) && ((param_2 & 0x700) != 0)) && (uVar26 != 7)) {
          bVar16 = bVar16 ^ bVar15;
        }
        uVar11 = uVar11 + 1;
        local_58[uVar9] = bVar16;
        uVar9 = (ulonglong)(iVar24 + 1);
      } while (uVar11 < uVar17);
    }
    uVar10 = (ulonglong)(iVar24 + 1);
  }
  uVar9 = uVar10;
  if (bVar6) {
    uVar9 = (ulonglong)((int)uVar10 + 1);
    local_58[uVar10] = bVar27;
  }
  uVar10 = uVar9;
  if (bVar7) {
    if ((bVar19 & 0xc0) == 0x40) {
      local_58[uVar9] = (byte)param_5;
      uVar10 = (ulonglong)((int)uVar9 + 1);
    }
    else if ((bVar19 & 0xc0) == 0x80) {
      uVar10 = (ulonglong)((int)uVar9 + 4);
      *(int *)(local_58 + uVar9) = param_5;
    }
  }
  uVar17 = (uint)uVar10;
  if ((param_2 >> 0x10 & 1) != 0) {
    if ((((param_2 >> 0x11 & 1) == 0) && (local_68 != 1)) &&
       (((uVar12 & 7) == 0 || (0xff < param_6 + 0x80U)))) {
      if (((param_2 >> 0x12 & 1) == 0) && (local_68 != 2)) {
        uVar17 = uVar17 + 4;
        *(int *)(local_58 + uVar10) = param_6;
      }
      else {
        uVar17 = uVar17 + 2;
        *(short *)(local_58 + uVar10) = (short)param_6;
      }
    }
    else {
      uVar17 = uVar17 + 1;
      local_58[uVar10] = (byte)param_6;
    }
  }
  uVar10 = (ulonglong)uVar17;
  if ((ulonglong)*(uint *)(param_1 + 2) < (param_1[1] - *param_1) + uVar10) {
    FUN_1800018b0(param_1,uVar17);
  }
  pbVar14 = local_58;
  pbVar18 = (byte *)param_1[1];
  for (uVar9 = uVar10; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pbVar18 = *pbVar14;
    pbVar14 = pbVar14 + 1;
    pbVar18 = pbVar18 + 1;
  }
  param_1[1] = param_1[1] + uVar10;
  return;
}

