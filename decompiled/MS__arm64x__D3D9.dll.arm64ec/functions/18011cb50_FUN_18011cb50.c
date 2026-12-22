/*
 * FUN_18011cb50 at 18011cb50
 * undefined FUN_18011cb50(void)
 * Address ranges: 18011cb50-18011cf27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18011cb50(char *param_1)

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
  byte bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  iVar8 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = iVar8 + 1U;
  uVar17 = *(uint *)(*(longlong *)(param_1 + 0x28) + 4);
  bVar14 = *(int *)(param_1 + 0x34) == 0;
  uVar5 = uVar17 & 0x1800 | uVar17 >> 0x14 & 0x700;
  uVar12 = uVar5 >> 8;
  uVar2 = uVar17 & 0x7ff;
  bVar15 = (byte)(uVar17 >> 0x10) & 0xf;
  if ((*(int *)(param_1 + 0x34) == 0) && (iVar8 + 1U < 0x81 && (int)uVar17 < 0)) {
    if ((uVar5 < 0x100) || (bVar7 = false, uVar12 - 3 < 4)) {
      bVar7 = true;
    }
    uVar4 = uVar17 & 0xf0000;
    if ((uVar4 == 0) || (bVar10 = 1, uVar4 != 0x10000 && uVar12 == 3)) {
      bVar10 = 0;
    }
    if ((*(short *)(param_1 + 0x30) != 0x13) || (bVar9 = 0, (uVar4 - 0x20000 & 0xfffeffff) == 0)) {
      bVar9 = 1;
    }
    if ((((bVar7) && ((bool)(bVar9 & bVar10))) && ((uVar17 & 0xff00000) == 0)) &&
       (uVar2 < *(ushort *)
                 (*(longlong *)(param_1 + 8) +
                 (ulonglong)((uint)(*param_1 == '\0') | uVar12 << 1) * 2))) {
      if (0xff < uVar5) {
        bVar15 = param_1[0x40] & bVar15;
      }
      if (param_1[0x42] != '\0') {
        param_1[0x41] = param_1[0x41] & bVar15;
      }
      bVar14 = true;
    }
  }
  uVar17 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      bVar7 = bVar14 == false;
      bVar14 = false;
      if (bVar7) goto LAB_18011cf00;
      bVar14 = false;
      uVar4 = *(uint *)(*(longlong *)(param_1 + 0x28) + (ulonglong)(uVar17 + 2) * 4);
      if ((int)uVar4 < 0) {
        uVar6 = uVar4 & 0x1800 | uVar4 >> 0x14 & 0x700;
        uVar13 = uVar6 >> 8;
        if ((uVar6 < 0x100) || (uVar13 - 1 < 3)) {
          bVar10 = 1;
          if (uVar13 != 2) goto LAB_18011ccc4;
LAB_18011ccd0:
          bVar7 = true;
        }
        else {
          bVar10 = 0;
LAB_18011ccc4:
          if ((uVar4 >> 0xd & 1) == 0) goto LAB_18011ccd0;
          bVar7 = false;
        }
        bVar9 = param_1[0x41];
        uVar3 = uVar4 & 0xff0000;
        uVar18 = 1 << (ulonglong)(uVar3 >> 0x14 & 3);
        if ((bVar9 & 4) == 0) {
          uVar18 = 0;
        }
        uVar19 = 1 << (ulonglong)(uVar3 >> 0x12 & 3);
        if ((bVar9 & 2) == 0) {
          uVar19 = 0;
        }
        uVar20 = 1 << (ulonglong)(uVar3 >> 0x10 & 3);
        if ((bVar9 & 1) == 0) {
          uVar20 = 0;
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
          uVar11 = uVar18 | uVar19 | uVar20 | uVar11;
          uVar18 = 0xff;
          uVar19 = uVar11 & 0xff;
          if (uVar17 == *(int *)(param_1 + 0x38) - 1U) {
            uVar20 = *(uint *)(param_1 + 0x3c);
            if (uVar20 != 0) goto LAB_18011cd9c;
          }
          else {
            uVar20 = 1;
LAB_18011cd9c:
            uVar16 = 0;
            do {
              if (uVar6 < 0x100) {
                bVar10 = *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar16 + uVar3) +
                                  0x20);
LAB_18011ce24:
                uVar18 = bVar10 & uVar18;
              }
              else {
                bVar10 = (byte)uVar11;
                if (uVar13 == 1) {
                  uVar18 = uVar18 & 0xf;
                  lVar1 = *(longlong *)(param_1 + 0x18) + (ulonglong)(uVar16 + uVar3);
                  *(byte *)(lVar1 + 0x10) = *(byte *)(lVar1 + 0x10) | bVar10;
                }
                else if (uVar13 == 2) {
                  uVar18 = uVar18 & 0xf;
                  lVar1 = *(longlong *)(param_1 + 0x18) + (ulonglong)(uVar16 + uVar3);
                  *(byte *)(lVar1 + 0x41) = *(byte *)(lVar1 + 0x41) | bVar10;
                }
                else if (uVar13 == 3) {
                  bVar10 = *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar16 + uVar3) +
                                    0x40);
                  goto LAB_18011ce24;
                }
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar20);
          }
          if (uVar19 == (uVar19 & uVar18)) {
            if ((uVar4 >> 0xd & 1) != 0) {
              *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x44e) = 1;
            }
            bVar14 = true;
          }
        }
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *(uint *)(param_1 + 0x38));
  }
  if (bVar14 != false) {
    if (uVar5 < 0x100) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x20) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x20) | bVar15;
    }
    else if (uVar12 == 3) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x40) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x40) | bVar15;
    }
    else if (uVar12 == 4) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x441) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x441) | bVar15;
    }
    else if (uVar12 == 5) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x444) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x444) | bVar15;
    }
    else if (uVar12 == 6) {
      *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x446) =
           *(byte *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar2 + 0x446) | bVar15;
    }
  }
LAB_18011cf00:
  *(ulonglong *)(param_1 + 0x28) =
       *(longlong *)(param_1 + 0x28) + (ulonglong)(*(int *)(param_1 + 0x38) + 2) * 4;
  return bVar14;
}

