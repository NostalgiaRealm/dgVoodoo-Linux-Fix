/*
 * FUN_180013c00 at 180013c00
 * undefined FUN_180013c00(void)
 * Address ranges: 180013c00-180013fd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180013c00(char *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  iVar8 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = iVar8 + 1U;
  uVar18 = *(uint *)(*(longlong *)(param_1 + 0x28) + 4);
  bVar14 = *(int *)(param_1 + 0x34) == 0;
  uVar5 = uVar18 & 0x1800 | uVar18 >> 0x14 & 0x700;
  uVar12 = uVar5 >> 8;
  uVar2 = uVar18 & 0x7ff;
  bVar16 = (byte)(uVar18 >> 0x10) & 0xf;
  if ((*(int *)(param_1 + 0x34) == 0) && (iVar8 + 1U < 0x81 && (int)uVar18 < 0)) {
    if ((uVar5 < 0x100) || (bVar7 = false, uVar12 - 3 < 4)) {
      bVar7 = true;
    }
    uVar4 = uVar18 & 0xf0000;
    if ((uVar4 == 0) || (bVar10 = 1, uVar4 != 0x10000 && uVar12 == 3)) {
      bVar10 = 0;
    }
    if ((*(short *)(param_1 + 0x30) != 0x13) || (bVar9 = 0, (uVar4 - 0x20000 & 0xfffeffff) == 0)) {
      bVar9 = 1;
    }
    if ((((bVar7) && ((bool)(bVar9 & bVar10))) && ((uVar18 & 0xff00000) == 0)) &&
       (uVar2 < *(ushort *)
                 (*(longlong *)(param_1 + 8) +
                 (ulonglong)((uint)(*param_1 == '\0') | uVar12 << 1) * 2))) {
      if (0xff < uVar5) {
        bVar16 = param_1[0x40] & bVar16;
      }
      if (param_1[0x42] != '\0') {
        param_1[0x41] = param_1[0x41] & bVar16;
      }
      bVar14 = true;
    }
  }
  uVar18 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      bVar7 = bVar14 == false;
      bVar14 = false;
      if (bVar7) goto LAB_180013fb0;
      bVar14 = false;
      uVar4 = *(uint *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar18 + 2) * 4);
      if ((int)uVar4 < 0) {
        uVar6 = uVar4 & 0x1800 | uVar4 >> 0x14 & 0x700;
        uVar13 = uVar6 >> 8;
        if ((uVar6 < 0x100) || (uVar13 - 1 < 3)) {
          bVar10 = 1;
          if (uVar13 != 2) goto LAB_180013d74;
LAB_180013d80:
          bVar7 = true;
        }
        else {
          bVar10 = 0;
LAB_180013d74:
          if ((uVar4 >> 0xd & 1) == 0) goto LAB_180013d80;
          bVar7 = false;
        }
        bVar9 = param_1[0x41];
        uVar3 = uVar4 & 0xff0000;
        uVar17 = 1 << (ulonglong)(uVar3 >> 0x14 & 3);
        if ((bVar9 & 4) == 0) {
          uVar17 = 0;
        }
        uVar20 = 1 << (ulonglong)(uVar3 >> 0x12 & 3);
        if ((bVar9 & 2) == 0) {
          uVar20 = 0;
        }
        uVar15 = 1 << (ulonglong)(uVar3 >> 0x10 & 3);
        if ((bVar9 & 1) == 0) {
          uVar15 = 0;
        }
        uVar11 = 1 << (ulonglong)(uVar3 >> 0x16);
        if ((bVar9 & 8) == 0) {
          uVar11 = 0;
        }
        if ((((bool)((uVar13 != 3 || uVar3 == 0) & bVar10)) && (bVar7)) &&
           (((uVar4 & 0xe000000) == 0 &&
            (uVar3 = uVar4 & 0x7ff,
            uVar3 < *(ushort *)
                     (*(longlong *)(param_1 + 8) +
                     (ulonglong)((uint)(*param_1 == '\0') | uVar13 << 1) * 2))))) {
          uVar11 = uVar17 | uVar20 | uVar15 | uVar11;
          uVar17 = 0xff;
          uVar20 = uVar11 & 0xff;
          if (uVar18 == *(int *)(param_1 + 0x38) - 1U) {
            uVar15 = *(uint *)(param_1 + 0x3c);
            if (uVar15 != 0) goto LAB_180013e4c;
          }
          else {
            uVar15 = 1;
LAB_180013e4c:
            uVar19 = 0;
            do {
              if (uVar6 < 0x100) {
                bVar10 = *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar19 + uVar3) +
                                  0x20);
LAB_180013ed4:
                uVar17 = bVar10 & uVar17;
              }
              else {
                bVar10 = (byte)uVar11;
                if (uVar13 == 1) {
                  uVar17 = uVar17 & 0xf;
                  lVar1 = *(longlong *)(param_1 + 0x18) + (ulonglong)(uVar19 + uVar3);
                  *(byte *)(lVar1 + 0x10) = *(byte *)(lVar1 + 0x10) | bVar10;
                }
                else if (uVar13 == 2) {
                  uVar17 = uVar17 & 0xf;
                  lVar1 = *(longlong *)(param_1 + 0x18) + (ulonglong)(uVar19 + uVar3);
                  *(byte *)(lVar1 + 0x41) = *(byte *)(lVar1 + 0x41) | bVar10;
                }
                else if (uVar13 == 3) {
                  bVar10 = *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar19 + uVar3) +
                                    0x40);
                  goto LAB_180013ed4;
                }
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 < uVar15);
          }
          if (uVar20 == (uVar20 & uVar17)) {
            if ((uVar4 >> 0xd & 1) != 0) {
              *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x44e) = 1;
            }
            bVar14 = true;
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(uint *)(param_1 + 0x38));
  }
  if (bVar14 != false) {
    if (uVar5 < 0x100) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x20) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x20) | bVar16;
    }
    else if (uVar12 == 3) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x40) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x40) | bVar16;
    }
    else if (uVar12 == 4) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x441) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x441) | bVar16;
    }
    else if (uVar12 == 5) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x444) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x444) | bVar16;
    }
    else if (uVar12 == 6) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x446) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x446) | bVar16;
    }
  }
LAB_180013fb0:
  *(ulonglong *)(param_1 + 0x28) =
       *(longlong *)(param_1 + 0x28) + (ulonglong)(*(int *)(param_1 + 0x38) + 2) * 4;
  return bVar14;
}

