/*
 * FUN_18001a978 at 18001a978
 * undefined8 __fastcall FUN_18001a978(char * param_1)
 * Address ranges: 18001a978-18001ad0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001a978(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  bool bVar16;
  ulonglong uVar17;
  uint uVar18;
  bool bVar19;
  
  iVar3 = *(int *)(param_1 + 0x20);
  bVar19 = *(int *)(param_1 + 0x34) == 0;
  *(uint *)(param_1 + 0x20) = iVar3 + 1U;
  uVar18 = *(uint *)(*(longlong *)(param_1 + 0x28) + 4);
  uVar6 = (ulonglong)(uVar18 & 0x1800);
  uVar12 = uVar18 >> 0x14 & 0x700 | uVar18 & 0x1800;
  uVar14 = uVar12 >> 8;
  bVar7 = (byte)(uVar18 >> 0x10);
  uVar17 = (ulonglong)(uVar18 & 0x7ff);
  bVar15 = bVar7 & 0xf;
  if (((*(int *)(param_1 + 0x34) != 0) || (-1 < (int)uVar18)) || (0x80 < iVar3 + 1U))
  goto LAB_18001aa94;
  if ((uVar12 < 0x100) || (uVar6 = (ulonglong)(uVar14 - 3), uVar14 - 3 < 4)) {
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  uVar8 = uVar18 & 0xf0000;
  if ((uVar8 == 0) || ((uVar8 != 0x10000 && (uVar14 == 3)))) {
    bVar9 = 0;
  }
  else {
    bVar9 = 1;
  }
  if (*(short *)(param_1 + 0x30) == 0x13) {
    uVar8 = uVar8 - 0x20000;
    uVar6 = (ulonglong)uVar8;
    if ((uVar8 & 0xfffeffff) == 0) goto LAB_18001aa45;
    uVar6 = (ulonglong)(uint3)(uVar8 >> 8) << 8;
  }
  else {
LAB_18001aa45:
    uVar6 = CONCAT71((int7)(uVar6 >> 8),1);
  }
  if ((((bVar16) && ((bVar9 & (byte)uVar6) != 0)) && ((uVar18 & 0xff00000) == 0)) &&
     (uVar6 = *(ulonglong *)(param_1 + 8),
     (uVar18 & 0x7ff) <
     (uint)*(ushort *)(uVar6 + (ulonglong)((uint)(*param_1 == '\0') + uVar14 * 2) * 2))) {
    if (0xff < uVar12) {
      bVar15 = param_1[0x40] & bVar7 & 0xf;
    }
    if (param_1[0x42] != '\0') {
      param_1[0x41] = param_1[0x41] & bVar15;
    }
    bVar19 = true;
  }
LAB_18001aa94:
  for (uVar18 = 0; uVar18 < *(uint *)(param_1 + 0x38); uVar18 = uVar18 + 1) {
    if (bVar19 == false) goto LAB_18001acf1;
    uVar6 = *(ulonglong *)(param_1 + 0x28);
    bVar16 = false;
    uVar12 = *(uint *)(uVar6 + (ulonglong)(uVar18 + 2) * 4);
    bVar19 = false;
    if ((int)uVar12 < 0) {
      uVar8 = uVar12 >> 0x14 & 0x700 | uVar12 & 0x1800;
      uVar11 = uVar8 >> 8;
      if ((uVar8 < 0x100) || (uVar11 - 1 < 3)) {
        bVar7 = 1;
        if (uVar11 != 2) goto LAB_18001aaf5;
LAB_18001ab00:
        bVar4 = true;
      }
      else {
        bVar7 = 0;
LAB_18001aaf5:
        if ((uVar12 >> 0xd & 1) == 0) goto LAB_18001ab00;
        bVar4 = false;
      }
      uVar8 = uVar12 & 0xff0000;
      if ((uVar11 != 3) || (bVar9 = 0, uVar8 == 0)) {
        bVar9 = 1;
      }
      bVar2 = param_1[0x41];
      uVar6 = 0;
      if ((((bool)(bVar9 & bVar7)) && (bVar19 = bVar16, bVar4)) && ((uVar12 & 0xe000000) == 0)) {
        uVar10 = uVar12 & 0x7ff;
        uVar6 = *(ulonglong *)(param_1 + 8);
        if (uVar10 < *(ushort *)(uVar6 + (ulonglong)((uint)(*param_1 == '\0') + uVar11 * 2) * 2)) {
          bVar9 = -((bVar2 & 4) != 0) & '\x01' << ((byte)(uVar8 >> 0x14) & 3) |
                  -((bVar2 & 2) != 0) & '\x01' << ((byte)(uVar8 >> 0x12) & 3) |
                  -((bVar2 & 1) != 0) & '\x01' << ((byte)(uVar8 >> 0x10) & 3) |
                  -((bVar2 & 8) != 0) & '\x01' << (sbyte)(uVar8 >> 0x16);
          uVar6 = (ulonglong)(*(int *)(param_1 + 0x38) - 1U);
          bVar7 = 0xff;
          if (uVar18 == *(int *)(param_1 + 0x38) - 1U) {
            uVar8 = *(uint *)(param_1 + 0x3c);
            if (uVar8 != 0) goto LAB_18001ac0e;
          }
          else {
            uVar8 = 1;
LAB_18001ac0e:
            uVar13 = 0;
            do {
              if (uVar11 == 0) {
                uVar6 = *(ulonglong *)(param_1 + 0x18);
                bVar7 = bVar7 & *(byte *)((ulonglong)(uVar13 + uVar10) + 0x20 + uVar6);
              }
              else if (uVar11 == 1) {
                uVar6 = *(ulonglong *)(param_1 + 0x18);
                bVar7 = bVar7 & 0xf;
                pbVar1 = (byte *)(uVar6 + 0x10 + (ulonglong)(uVar13 + uVar10));
                *pbVar1 = *pbVar1 | bVar9;
              }
              else {
                uVar5 = uVar11 - 2;
                uVar6 = (ulonglong)uVar5;
                if (uVar5 == 0) {
                  uVar6 = *(ulonglong *)(param_1 + 0x18);
                  bVar7 = bVar7 & 0xf;
                  pbVar1 = (byte *)(uVar6 + 0x41 + (ulonglong)(uVar13 + uVar10));
                  *pbVar1 = *pbVar1 | bVar9;
                }
                else if (uVar5 == 1) {
                  uVar6 = *(ulonglong *)(param_1 + 0x18);
                  bVar7 = bVar7 & *(byte *)((ulonglong)(uVar13 + uVar10) + 0x40 + uVar6);
                }
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar8);
          }
          if ((bVar7 & bVar9) == bVar9) {
            if ((uVar12 >> 0xd & 1) != 0) {
              uVar6 = *(ulonglong *)(param_1 + 0x18);
              *(undefined1 *)(uVar6 + 0x44e) = 1;
            }
            bVar19 = true;
          }
        }
      }
    }
  }
  if (bVar19 != false) {
    if (uVar14 == 0) {
      pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x20 + uVar17);
      *pbVar1 = *pbVar1 | bVar15;
    }
    else if (uVar14 == 3) {
      uVar6 = *(ulonglong *)(param_1 + 0x18);
      pbVar1 = (byte *)(uVar6 + 0x40 + uVar17);
      *pbVar1 = *pbVar1 | bVar15;
    }
    else if (uVar14 == 4) {
      uVar6 = *(ulonglong *)(param_1 + 0x18);
      pbVar1 = (byte *)(uVar6 + 0x441 + uVar17);
      *pbVar1 = *pbVar1 | bVar15;
    }
    else if (uVar14 == 5) {
      uVar6 = *(ulonglong *)(param_1 + 0x18);
      pbVar1 = (byte *)(uVar6 + 0x444 + uVar17);
      *pbVar1 = *pbVar1 | bVar15;
    }
    else if (uVar14 == 6) {
      uVar6 = *(ulonglong *)(param_1 + 0x18);
      pbVar1 = (byte *)(uVar6 + 0x446 + uVar17);
      *pbVar1 = *pbVar1 | bVar15;
    }
  }
LAB_18001acf1:
  *(ulonglong *)(param_1 + 0x28) =
       *(longlong *)(param_1 + 0x28) + (ulonglong)(*(int *)(param_1 + 0x38) + 2) * 4;
  return CONCAT71((int7)(uVar6 >> 8),bVar19);
}

