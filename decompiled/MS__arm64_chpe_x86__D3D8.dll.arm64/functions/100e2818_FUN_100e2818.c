/*
 * FUN_100e2818 at 100e2818
 * undefined FUN_100e2818(void)
 * Address ranges: 100e2818-100e2bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100e2818(int param_1)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  uint uVar9;
  
  cVar3 = FUN_100e2cd8(param_1);
  bVar4 = 0;
  if (cVar3 != '\0') {
    bVar4 = FUN_100e23b8(param_1);
    puVar1 = (uint *)(param_1 + 0x40);
    uVar9 = *puVar1;
    if (uVar9 != 5) {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      bVar2 = false;
      do {
        if (*(char *)(param_1 + 0x2c) != '\0' || bVar2) break;
        if (uVar9 == 0) {
          bVar4 = FUN_100e23b8(param_1);
          uVar9 = *puVar1;
          if ((uVar9 < 7) && ((0x5bU >> (ulonglong)(uVar9 & 0x1f) & 1) != 0)) {
            if (bVar4 != 0) {
              if (uVar9 == 0) {
                bVar6 = FUN_100e2f98(param_1,0x1000,*(undefined4 *)(param_1 + 0x3c));
                bVar4 = bVar6 & bVar4;
                FUN_1011ec30(*(int *)(param_1 + 0x34) + 0x1000,*(int *)(param_1 + 0x34),
                             *(undefined4 *)(param_1 + 0x38));
                *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
              }
              else if (uVar9 == 1) {
                bVar6 = FUN_100e2f98(param_1,0x1000,*(undefined4 *)(param_1 + 0x3c));
                bVar5 = FUN_100e2f98(param_1,0,*(undefined4 *)(param_1 + 0x38));
                bVar4 = bVar5 & bVar4 & bVar6;
              }
              else if (uVar9 == 6) {
                bVar6 = FUN_100e30d0(param_1,extraout_x1,*(undefined4 *)(param_1 + 0x3c));
                bVar4 = bVar6 & bVar4;
                iVar7 = FUN_100e3290(param_1,*(undefined4 *)(param_1 + 0x34),
                                     *(undefined4 *)(param_1 + 0x38));
                if (iVar7 == -1) {
                  bVar4 = 0;
                }
                else {
                  *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x5c) +
                                             *(int *)(param_1 + 0x50) * 0x10 + 4) +
                                    *(int *)(param_1 + 0x54) * 0x1c + 0x10) +
                           *(int *)(param_1 + 0x58) * 8 + 4) = iVar7;
                }
              }
              else if ((uVar9 == 3) || (uVar9 == 4)) {
                iVar7 = 0x3c;
                uVar8 = 0x1000;
                goto LAB_100e2b20;
              }
            }
          }
          else {
LAB_100e2b44:
            bVar4 = 0;
          }
        }
        else if (uVar9 == 1) {
LAB_100e28b4:
          bVar4 = FUN_100e23b8(param_1);
          uVar9 = *puVar1;
          if ((uVar9 == 2 || 0x7fffffff < uVar9) || 4 < (int)uVar9) {
LAB_100e2920:
            bVar4 = 0;
          }
          else {
LAB_100e28d4:
            if (uVar9 == 0) {
              FUN_1011ec30(*(int *)(param_1 + 0x34) + 0x1000,*(int *)(param_1 + 0x34),
                           *(undefined4 *)(param_1 + 0x38));
              *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
            }
            else if (uVar9 == 1) {
              bVar6 = FUN_100e2f98(param_1,0,*(undefined4 *)(param_1 + 0x38));
              bVar4 = bVar6 & bVar4;
            }
          }
        }
        else if (uVar9 == 4) {
          bVar4 = FUN_100e23b8(param_1);
          uVar9 = *puVar1;
          if (1 < uVar9) goto LAB_100e2b44;
          if (uVar9 == 0) {
            FUN_1011ec30(*(int *)(param_1 + 0x34) + 0x1000,*(int *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x38));
            *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
          }
          else if (uVar9 == 1) {
            iVar7 = 0x38;
            uVar8 = 0;
LAB_100e2b20:
            bVar6 = FUN_100e2f98(param_1,uVar8,*(undefined4 *)(param_1 + iVar7));
            bVar4 = bVar6 & bVar4;
          }
        }
        else {
          if (uVar9 == 5) {
            bVar4 = FUN_100e23b8(param_1);
            uVar9 = *puVar1;
            if ((uVar9 & 0xfffffffc) != 0 || uVar9 == 2) goto LAB_100e2920;
            goto LAB_100e28d4;
          }
          if (uVar9 == 6) goto LAB_100e28b4;
        }
        uVar9 = *puVar1;
        if (*(char *)(param_1 + 0x2c) == '\0') {
          bVar2 = **(char **)(param_1 + 0x24) == '\r' || **(char **)(param_1 + 0x24) == '\n';
        }
      } while (bVar4 != 0);
      if ((uVar9 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        bVar6 = FUN_100e2f98(param_1,0x1000,*(int *)(param_1 + 0x3c));
        bVar4 = bVar6 & bVar4;
      }
    }
  }
  return bVar4;
}

