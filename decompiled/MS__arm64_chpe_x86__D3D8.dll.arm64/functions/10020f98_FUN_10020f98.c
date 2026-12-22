/*
 * FUN_10020f98 at 10020f98
 * undefined FUN_10020f98(void)
 * Address ranges: 10020f98-100213df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10020f98(char *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  
  uVar15 = *(uint *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x10) = uVar15;
  uVar7 = *(uint *)(*(int *)(param_1 + 0x14) + 4);
  bVar11 = *(int *)(param_1 + 0x1c) == 0;
  uVar2 = uVar7 & 0x70000000;
  uVar3 = uVar7 & 0x1fff;
  bVar17 = (byte)(uVar7 >> 0x10) & 0xf;
  if ((*(int *)(param_1 + 0x1c) == 0) && (uVar15 < 0x81 && (int)uVar7 < 0)) {
    uVar15 = uVar7 & 0xf0000;
    if ((uVar15 == 0) || (bVar10 = 1, uVar15 != 0x10000 && uVar2 == 0x30000000)) {
      bVar10 = 0;
    }
    if ((*(short *)(param_1 + 0x18) != 0x13) || (bVar8 = 0, (uVar15 - 0x20000 & 0xfffeffff) == 0)) {
      bVar8 = 1;
    }
    if (((((((uVar2 == 0x30000000 || uVar2 == 0) || uVar2 == 0x40000000) || uVar2 == 0x50000000) ||
           uVar2 == 0x60000000) && ((bool)(bVar8 & bVar10))) &&
        ((uVar7 & 0xf000000) == 0 && (uVar7 & 0xf00000) == 0)) &&
       (uVar3 < *(ushort *)
                 (*(int *)(param_1 + 4) + ((uint)(*param_1 == '\0') | (uVar7 >> 0x1c & 7) << 1) * 2)
       )) {
      if (uVar2 != 0) {
        bVar17 = param_1[0x28] & bVar17;
      }
      if (param_1[0x2a] != '\0') {
        param_1[0x29] = param_1[0x29] & bVar17;
      }
      bVar11 = true;
    }
  }
  puVar1 = (uint *)(param_1 + 0x20);
  uVar15 = 0;
  if (*puVar1 != 0) {
    do {
      bVar6 = bVar11 == false;
      bVar11 = false;
      if (bVar6) goto LAB_100213a0;
      bVar11 = false;
      uVar7 = *(uint *)(*(int *)(param_1 + 0x14) + uVar15 * 4 + 8);
      if ((int)uVar7 < 0) {
        uVar4 = uVar7 & 0x70000000;
        if ((uVar7 & 0x40000000) == 0) {
          bVar10 = 1;
          if (uVar4 != 0x20000000) goto LAB_1002113c;
LAB_10021148:
          bVar6 = true;
        }
        else {
          bVar10 = 0;
LAB_1002113c:
          if ((uVar7 >> 0xd & 1) == 0) goto LAB_10021148;
          bVar6 = false;
        }
        bVar8 = param_1[0x29];
        uVar5 = uVar7 & 0xff0000;
        uVar16 = 1 << (ulonglong)(uVar5 >> 0x14 & 3);
        if ((bVar8 & 4) == 0) {
          uVar16 = 0;
        }
        uVar18 = 1 << (ulonglong)(uVar5 >> 0x12 & 3);
        if ((bVar8 & 2) == 0) {
          uVar18 = 0;
        }
        uVar13 = 1 << (ulonglong)(uVar5 >> 0x10 & 3);
        if ((bVar8 & 1) == 0) {
          uVar13 = 0;
        }
        uVar9 = 1 << (ulonglong)(uVar5 >> 0x16);
        if ((bVar8 & 8) == 0) {
          uVar9 = 0;
        }
        if ((((bool)((uVar4 != 0x30000000 || uVar5 == 0) & bVar10)) && (bVar6)) &&
           (((uVar7 & 0xe000000) == 0 &&
            (uVar5 = uVar7 & 0x1fff,
            uVar5 < *(ushort *)
                     (*(int *)(param_1 + 4) +
                     ((uint)(*param_1 == '\0') | (uVar7 >> 0x1c & 7) << 1) * 2))))) {
          uVar9 = uVar16 | uVar18 | uVar13 | uVar9;
          uVar16 = 0xff;
          uVar18 = uVar9 & 0xff;
          if (uVar15 == *puVar1 - 1) {
            uVar13 = *(uint *)(param_1 + 0x24);
            if (uVar13 != 0) goto LAB_10021224;
          }
          else {
            uVar13 = 1;
LAB_10021224:
            uVar12 = 0;
            do {
              if (uVar4 == 0) {
                pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar12 + uVar5 + 0x20);
LAB_100212b4:
                uVar16 = *pbVar14 & uVar16;
              }
              else {
                if (uVar4 == 0x10000000) {
                  pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar12 + uVar5 + 0x10);
                }
                else {
                  if (uVar4 != 0x20000000) {
                    if (uVar4 == 0x30000000) {
                      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar12 + uVar5 + 0x40);
                      goto LAB_100212b4;
                    }
                    goto LAB_100212bc;
                  }
                  pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar12 + uVar5 + 0x41);
                }
                uVar16 = uVar16 & 0xf;
                *pbVar14 = *pbVar14 | (byte)uVar9;
              }
LAB_100212bc:
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar13);
          }
          if (uVar18 == (uVar18 & uVar16)) {
            if ((uVar7 >> 0xd & 1) != 0) {
              *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x44e) = 1;
            }
            bVar11 = true;
          }
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *puVar1);
  }
  if (bVar11 != false) {
    if (uVar2 == 0) {
      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar3 + 0x20);
    }
    else if (uVar2 == 0x30000000) {
      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar3 + 0x40);
    }
    else if (uVar2 == 0x40000000) {
      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar3 + 0x441);
    }
    else if (uVar2 == 0x50000000) {
      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar3 + 0x444);
    }
    else {
      if (uVar2 != 0x60000000) goto LAB_100213a0;
      pbVar14 = (byte *)(*(int *)(param_1 + 0xc) + uVar3 + 0x446);
    }
    *pbVar14 = *pbVar14 | bVar17;
  }
LAB_100213a0:
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 4 + 8;
  return bVar11;
}

