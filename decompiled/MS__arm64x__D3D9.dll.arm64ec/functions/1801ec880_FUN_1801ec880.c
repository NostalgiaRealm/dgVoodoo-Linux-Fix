/*
 * FUN_1801ec880 at 1801ec880
 * undefined FUN_1801ec880(void)
 * Address ranges: 1801ec880-1801ec9c7;1801ec9d4-1801ecb07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1801ec880(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  
  cVar4 = FUN_1801ecc40();
  bVar5 = 0;
  if (cVar4 != '\0') {
    bVar5 = FUN_1801ec4f8(param_1);
    iVar8 = *(int *)(param_1 + 0x68);
    if (iVar8 != 5) {
      bVar5 = 0;
    }
    if (bVar5 != 0) {
      bVar3 = false;
      do {
        if (*(char *)(param_1 + 0x50) != '\0' || bVar3) break;
        if (iVar8 == 0) {
          bVar5 = FUN_1801ec4f8(param_1);
          uVar1 = *(uint *)(param_1 + 0x68);
          if ((uVar1 < 7) && ((0x5bU >> (ulonglong)(uVar1 & 0x1f) & 1) != 0)) {
            if (bVar5 != 0) {
              if (uVar1 == 0) {
                FUN_1801ecec8(param_1,0x1000,*(undefined4 *)(param_1 + 100));
                goto LAB_1801ec9b8;
              }
              if (uVar1 == 1) {
                bVar7 = FUN_1801ecec8(param_1,0x1000,*(undefined4 *)(param_1 + 100));
                bVar6 = FUN_1801ecec8(param_1,0,*(undefined4 *)(param_1 + 0x60));
                bVar5 = bVar6 & bVar5 & bVar7;
              }
              else if (uVar1 == 6) {
                bVar7 = FUN_1801ecfb8(param_1,extraout_x1,*(undefined4 *)(param_1 + 100));
                bVar5 = bVar7 & bVar5;
                iVar8 = FUN_1801ed128(param_1,*(undefined8 *)(param_1 + 0x58),
                                      *(undefined4 *)(param_1 + 0x60));
                if (iVar8 == -1) {
                  bVar5 = 0;
                }
                else {
                  *(int *)(*(longlong *)
                            (*(longlong *)
                              (*(longlong *)(param_1 + 0x90) +
                               (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
                             (ulonglong)*(uint *)(param_1 + 0x84) * 0x28 + 0x18) +
                           (ulonglong)*(uint *)(param_1 + 0x88) * 8 + 4) = iVar8;
                }
              }
              else if ((uVar1 == 3) || (uVar1 == 4)) {
                uVar2 = *(undefined4 *)(param_1 + 100);
                uVar9 = 0x1000;
                goto LAB_1801ecae8;
              }
            }
          }
          else {
LAB_1801ec940:
            bVar5 = 0;
          }
        }
        else {
          if (iVar8 == 1) {
LAB_1801ec8f4:
            bVar5 = FUN_1801ec4f8(param_1);
            uVar1 = *(uint *)(param_1 + 0x68);
            if (uVar1 == 0) {
LAB_1801ec9b8:
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(*(longlong *)(param_1 + 0x58) + 0x1000,
                                  *(longlong *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x60));
            }
            if ((uVar1 - 1 & 0xfffffffc) != 0 || uVar1 == 2) goto LAB_1801ec940;
          }
          else if (iVar8 == 4) {
            bVar5 = FUN_1801ec4f8(param_1);
            uVar1 = *(uint *)(param_1 + 0x68);
            if (1 < uVar1) goto LAB_1801ec940;
            if (uVar1 == 0) goto LAB_1801ec9b8;
          }
          else {
            if (iVar8 != 5) {
              if (iVar8 != 6) goto LAB_1801ec944;
              goto LAB_1801ec8f4;
            }
            bVar5 = FUN_1801ec4f8(param_1);
            uVar1 = *(uint *)(param_1 + 0x68);
            if (uVar1 == 0) goto LAB_1801ec9b8;
            if ((uVar1 - 1 & 0xfffffffd) != 0) goto LAB_1801ec940;
          }
          if (uVar1 == 1) {
            uVar2 = *(undefined4 *)(param_1 + 0x60);
            uVar9 = 0;
LAB_1801ecae8:
            bVar7 = FUN_1801ecec8(param_1,uVar9,uVar2);
            bVar5 = bVar7 & bVar5;
          }
        }
LAB_1801ec944:
        iVar8 = *(int *)(param_1 + 0x68);
        if (*(char *)(param_1 + 0x50) == '\0') {
          bVar3 = **(char **)(param_1 + 0x40) == '\r' || **(char **)(param_1 + 0x40) == '\n';
        }
      } while (bVar5 != 0);
      if ((iVar8 == 0) && (*(int *)(param_1 + 100) != 0)) {
        bVar7 = FUN_1801ecec8(param_1,0x1000);
        bVar5 = bVar7 & bVar5;
      }
    }
  }
  return bVar5;
}

