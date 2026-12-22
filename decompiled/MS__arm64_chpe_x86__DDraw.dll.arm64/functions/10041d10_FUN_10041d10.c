/*
 * FUN_10041d10 at 10041d10
 * undefined FUN_10041d10(void)
 * Address ranges: 10041d10-10041fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041d10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  code *extraout_w11;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar13 = 0;
  if (DAT_100d1a5c != 0) {
    uVar10 = DAT_100d1a5c;
    do {
      iVar3 = *(int *)(DAT_100d1a6c + uVar13 * 4);
      if (*(int *)(param_1 + 0x11c) == *(int *)(iVar3 + 0x11c)) {
        if (((*(uint *)(iVar3 + 0x104) >> 4 & 1) == 0) &&
           ((&DAT_100cd344)[*(int *)(iVar3 + 0x11c) * 0x230] != '\0')) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        uVar11 = 0;
        if (*(uint *)(iVar3 + 300) != 0) {
          do {
            uVar8 = (*pcVar7)();
            iVar9 = (*extraout_w11)(uVar8);
            if (((*(uint *)(iVar9 + 0x68) >> 0xb & 1) == 0) &&
               ((*(uint *)(iVar9 + 0x6c) & 0x20010) == 0)) {
              iVar9 = *(int *)(*(int *)(iVar3 + 0x128) + uVar11 * 4);
              iVar4 = *(int *)(param_1 + 0x11c);
              if ((((uint)*(ushort *)(iVar9 + 0x148) != *(uint *)(&DAT_100cd2cc + iVar4 * 0x46)) ||
                  ((((uint)*(ushort *)(iVar9 + 0x14a) !=
                     *(uint *)((int)&DAT_100cd2cc + iVar4 * 0x230 + 4) ||
                    (*(uint *)((int)&DAT_100cd2dc + iVar4 * 0x230 + 4) !=
                     (uint)*(ushort *)(iVar9 + 0x14c))) ||
                   ((uint)*(ushort *)(iVar9 + 0x14e) != (&DAT_100cd2e4)[iVar4 * 0x8c] &&
                    (&DAT_100cd2e4)[iVar4 * 0x8c] != 0x1c || bVar6)))) && (iVar9 != 0)) {
                iVar4 = iVar9;
                do {
                  iVar5 = *(int *)(iVar4 + 4);
                  if (*(int *)(iVar5 + 0x94) == 0) {
                    iVar12 = *(int *)(iVar5 + 0xb8);
                    if (iVar12 != 0) {
                      do {
                        iVar1 = *(int *)(iVar5 + 0xb4) + iVar12 * 0x18;
                        if (*(int *)(iVar1 + -0x18) == iVar4) {
                          iVar2 = 0;
                          if (*(int *)(iVar1 + -0x14) != -1) {
                            iVar2 = *(int *)(iVar5 + 0xb4) + iVar12 * 0x18 + -0x10;
                          }
                          FUN_100567e8(iVar4,iVar2);
                        }
                        iVar12 = iVar12 + -1;
                      } while (iVar12 != 0);
                    }
                  }
                  else {
                    FUN_10056d40(iVar4,*(int *)(iVar5 + 0x94));
                  }
                  *(undefined1 *)(iVar4 + 8) = 1;
                  if (((*(uint *)(iVar9 + 0x1b8) >> 9 & 1) != 0) &&
                     (iVar5 = *(int *)(*(int *)(iVar9 + 0xfc) + 0x11c) * 0x230,
                     *(int *)(iVar9 + 4) == *(int *)(&DAT_100cd32c + iVar5))) {
                    *(undefined4 *)(&DAT_100cd32c + iVar5) = 0;
                  }
                } while (((*(uint *)(iVar4 + 0x1b8) >> 3 & 1) != 0) &&
                        (iVar4 = *(int *)(iVar4 + 0x110), iVar4 != 0));
              }
            }
            uVar11 = uVar11 + 1;
            uVar10 = DAT_100d1a5c;
          } while (uVar11 < *(uint *)(iVar3 + 300));
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar10);
  }
  return;
}

