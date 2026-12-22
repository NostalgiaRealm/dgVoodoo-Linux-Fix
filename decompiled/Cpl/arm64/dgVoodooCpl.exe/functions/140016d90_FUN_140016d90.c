/*
 * FUN_140016d90 at 140016d90
 * byte __cdecl FUN_140016d90(longlong param_1)
 * Address ranges: 140016d90-140017017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_140016d90(longlong param_1)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 extraout_x1;
  uint uVar7;
  
  bVar1 = FUN_140017150(param_1);
  bVar2 = 0;
  if (bVar1) {
    bVar2 = FUN_140016a08(param_1);
    iVar5 = *(int *)(param_1 + 0x68);
    if (iVar5 != 5) {
      bVar2 = 0;
    }
    if (bVar2 != 0) {
      bVar1 = false;
      do {
        if (*(char *)(param_1 + 0x50) != '\0' || bVar1) break;
        if (iVar5 == 0) {
          bVar2 = FUN_140016a08(param_1);
          uVar7 = *(uint *)(param_1 + 0x68);
          if ((6 < uVar7) || ((0x5bU >> (ulonglong)(uVar7 & 0x1f) & 1) == 0)) goto LAB_140016e50;
          if (bVar2 != 0) {
            if (uVar7 == 0) {
              bVar4 = FUN_1400173a8(param_1,0x1000,*(uint *)(param_1 + 100));
              bVar2 = bVar4 & bVar2;
              goto LAB_140016ec8;
            }
            if (uVar7 == 1) {
              bVar4 = FUN_1400173a8(param_1,0x1000,*(uint *)(param_1 + 100));
              bVar3 = FUN_1400173a8(param_1,0,*(uint *)(param_1 + 0x60));
              bVar2 = bVar3 & bVar2 & bVar4;
            }
            else if (uVar7 == 6) {
              bVar4 = FUN_140017500(param_1,extraout_x1,*(uint *)(param_1 + 100));
              bVar2 = bVar4 & bVar2;
              iVar5 = FUN_140017668(param_1,*(undefined8 **)(param_1 + 0x58),
                                    *(uint *)(param_1 + 0x60));
              if (iVar5 == -1) {
                bVar2 = 0;
              }
              else {
                *(int *)(*(longlong *)
                          (*(longlong *)
                            (*(longlong *)(param_1 + 0x90) +
                             (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
                           (ulonglong)*(uint *)(param_1 + 0x84) * 0x28 + 0x18) +
                         (ulonglong)*(uint *)(param_1 + 0x88) * 8 + 4) = iVar5;
              }
            }
            else if ((uVar7 == 3) || (uVar7 == 4)) {
              uVar7 = *(uint *)(param_1 + 100);
              uVar6 = 0x1000;
              goto LAB_140016ff8;
            }
          }
        }
        else if (iVar5 == 1) {
LAB_140016e04:
          bVar2 = FUN_140016a08(param_1);
          uVar7 = *(uint *)(param_1 + 0x68);
          if (uVar7 == 0) {
LAB_140016ec8:
            thunk_FUN_140001000(*(undefined8 **)(param_1 + 0x58) + 0x200,
                                *(undefined8 **)(param_1 + 0x58),
                                (ulonglong)*(uint *)(param_1 + 0x60));
            *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
          }
          else {
            if ((uVar7 - 1 & 0xfffffffc) != 0 || uVar7 == 2) goto LAB_140016e50;
LAB_140016ee8:
            if (uVar7 == 1) {
              uVar7 = *(uint *)(param_1 + 0x60);
              uVar6 = 0;
LAB_140016ff8:
              bVar4 = FUN_1400173a8(param_1,uVar6,uVar7);
              bVar2 = bVar4 & bVar2;
            }
          }
        }
        else {
          if (iVar5 == 4) {
            bVar2 = FUN_140016a08(param_1);
            uVar7 = *(uint *)(param_1 + 0x68);
            if (uVar7 < 2) {
              if (uVar7 != 0) goto LAB_140016ee8;
              goto LAB_140016ec8;
            }
          }
          else {
            if (iVar5 != 5) {
              if (iVar5 != 6) goto LAB_140016e54;
              goto LAB_140016e04;
            }
            bVar2 = FUN_140016a08(param_1);
            uVar7 = *(uint *)(param_1 + 0x68);
            if (uVar7 == 0) goto LAB_140016ec8;
            if ((uVar7 - 1 & 0xfffffffd) == 0) goto LAB_140016ee8;
          }
LAB_140016e50:
          bVar2 = 0;
        }
LAB_140016e54:
        iVar5 = *(int *)(param_1 + 0x68);
        if (*(char *)(param_1 + 0x50) == '\0') {
          bVar1 = **(char **)(param_1 + 0x40) == '\r' || **(char **)(param_1 + 0x40) == '\n';
        }
      } while (bVar2 != 0);
      if ((iVar5 == 0) && (*(uint *)(param_1 + 100) != 0)) {
        bVar1 = FUN_1400173a8(param_1,0x1000,*(uint *)(param_1 + 100));
        bVar2 = bVar1 & bVar2;
      }
    }
  }
  return bVar2;
}

