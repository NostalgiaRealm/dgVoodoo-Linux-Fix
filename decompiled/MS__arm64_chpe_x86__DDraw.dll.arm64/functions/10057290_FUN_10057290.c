/*
 * FUN_10057290 at 10057290
 * undefined FUN_10057290(void)
 * Address ranges: 10057290-10057857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10057290(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar13;
  undefined4 local_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  
  uVar11 = 0;
  if ((*(char *)(param_1 + 8) != '\0') &&
     (((*(uint *)(param_1 + 0x1b8) >> 3 & 1) == 0 ||
      (uVar11 = 0x8876024c, *(int *)(param_1 + 0x10c) == 0)))) {
    piVar1 = (int *)(param_1 + 0xfc);
    uVar11 = 0x887600e1;
    if (((*(uint *)(*piVar1 + 0x104) >> 4 & 1) == 0) ||
       ((&DAT_100cd342)[*(int *)(*piVar1 + 0x11c) * 0x230] == '\0')) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    if (bVar8) {
LAB_100573a8:
      pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar13 = *(uint *)(param_1 + 0x1b8);
      uVar12 = uVar13 & 0x200;
      if (((uVar12 == 0) || ((*(uint *)(*piVar1 + 0x104) >> 4 & 1) != 0)) ||
         ((&DAT_100cd344)[*(int *)(*piVar1 + 0x11c) * 0x230] == '\0')) {
        uVar11 = 0x8876005f;
        if (uVar12 == 0) {
          uVar11 = 0x8876024b;
        }
        iVar10 = *(int *)(*piVar1 + 0x11c);
        iVar6 = iVar10 * 0x230;
        if (((((uint)*(ushort *)(param_1 + 0x148) == *(uint *)(&DAT_100cd2cc + iVar10 * 0x46)) &&
             ((uint)*(ushort *)(param_1 + 0x14a) == *(uint *)((int)&DAT_100cd2cc + iVar6 + 4))) &&
            ((*(uint *)((int)&DAT_100cd2dc + iVar6 + 4) == (uint)*(ushort *)(param_1 + 0x14c) &&
             ((uint)*(ushort *)(param_1 + 0x14e) == (&DAT_100cd2e4)[iVar10 * 0x8c] ||
              (&DAT_100cd2e4)[iVar10 * 0x8c] == 0x1c)))) || ((uVar13 >> 0xc & 1) != 0)) {
          iVar10 = *(int *)(&DAT_100cd32c + iVar6);
          iVar6 = param_1;
          do {
            if ((iVar6 != param_1) && ((*(uint *)(iVar6 + 0x1b8) >> 3 & 1) == 0)) break;
            *(undefined1 *)(iVar6 + 8) = 0;
            if (uVar12 != 0) {
              if (iVar10 != 0) {
                *(int *)(iVar10 + 0xcc) = *(int *)(iVar10 + 0xcc) + 1;
                iVar4 = *(int *)(param_1 + 4);
                iVar7 = *(int *)(iVar4 + 0xcc) + -1;
                *(int *)(iVar4 + 0xcc) = iVar7;
                if (iVar7 == 0) {
                  uVar13 = 0;
                  if (*(uint *)(iVar4 + 0x58) != 0) {
                    do {
                      uVar11 = (*pcVar9)();
                      (*extraout_w11)(uVar11);
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < *(uint *)(iVar4 + 0x58));
                  }
                  FUN_1009ed30(*(undefined4 *)(iVar4 + 0x54));
                  *(undefined4 *)(iVar4 + 0x54) = 0;
                  puVar2 = (uint *)(iVar4 + 0x34);
                  *(undefined8 *)(iVar4 + 0x58) = 0;
                  if ((*puVar2 >> 3 & 1) == 0) {
                    piVar1 = (int *)(iVar4 + 0x20);
                    if (*piVar1 != 0) {
                      iVar7 = *(int *)(iVar4 + 0x10);
                      iVar5 = *(int *)(iVar4 + 0xc4);
                      FUN_1009ed30(*(undefined4 *)(iVar4 + 0x24));
                      FUN_1009ed30(*(undefined4 *)(iVar4 + 0x28));
                      if (iVar5 == 0) {
                        (*(code *)PTR_FUN_100c9170)
                                  (*piVar1 - (iVar7 * 0x40 + 0xfffU & 0xfffff000),0,0x8000);
                      }
                      else {
                        (*(code *)PTR_FUN_100c9168)();
                      }
                      *(undefined8 *)(iVar4 + 0x28) = 0;
                      piVar1[0] = 0;
                      piVar1[1] = 0;
                      *(undefined8 *)(iVar4 + 0x30) = 0;
                    }
                    uVar13 = 0;
                    if (DAT_100cd13c != 0) {
                      do {
                        if (*(int *)(DAT_100cd138 + uVar13 * 4) == iVar4) {
                          if ((uVar13 != 0xffffffff) && (uVar13 < DAT_100cd13c)) {
                            uVar13 = uVar13 + 1;
                            if (uVar13 < DAT_100cd13c) {
                              do {
                                puVar3 = (undefined4 *)(DAT_100cd138 + uVar13 * 4);
                                uVar13 = uVar13 + 1;
                                puVar3[-1] = *puVar3;
                              } while (uVar13 < DAT_100cd13c);
                            }
                            DAT_100cd13c = DAT_100cd13c - 1;
                          }
                          break;
                        }
                        uVar13 = uVar13 + 1;
                      } while (uVar13 < DAT_100cd13c);
                    }
                    *puVar2 = *puVar2 & 0xffffffce;
                  }
                  FUN_10008e80(iVar4);
                  if (((*(int *)(iVar4 + 0x6c) == 0) && (*(int *)(iVar4 + 0x70) == 0)) &&
                     (*(int *)(iVar4 + 0x50) != 0)) {
                    uVar11 = (*pcVar9)();
                    (*extraout_w11_00)(uVar11);
                  }
                  iVar7 = *(int *)(iVar4 + 0xc4);
                  if (iVar7 - 1U < 0xfffffffe) {
                    (*(code *)PTR_FUN_100c907c)(iVar7);
                  }
                  *(int *)(iVar4 + 0xc4) = -1;
                  FUN_100088d0(iVar4);
                  FUN_1009ecc0(iVar4,0xd0);
                }
                *(int *)(param_1 + 4) = iVar10;
              }
              *(undefined4 *)(&DAT_100cd32c + *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x230) =
                   *(undefined4 *)(param_1 + 4);
            }
            if (*(int *)(iVar6 + 0x118) != 0) {
              *(undefined1 *)(*(int *)(iVar6 + 0x118) + 8) = 0;
            }
            iVar6 = *(int *)(iVar6 + 0x110);
          } while (iVar6 != 0);
          uVar12 = 0;
          do {
            piVar1 = (int *)(param_1 + uVar12 * 4 + 0x120);
            while (iVar10 = *piVar1, iVar10 != 0) {
              *(undefined1 *)(iVar10 + 8) = 0;
              if (*(int *)(iVar10 + 0x118) != 0) {
                *(undefined1 *)(*(int *)(iVar10 + 0x118) + 8) = 0;
              }
              piVar1 = (int *)(iVar10 + 0x110);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < 5);
          uVar11 = 0;
        }
      }
    }
    else {
      local_78 = 0x30;
      uStack_6c = 0;
      uStack_74 = 0;
      uStack_5c = 0;
      uStack_64 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      iVar10 = (*(code *)PTR_FUN_100c9218)(0,&local_78);
      if (((iVar10 != 0) && (uStack_74._4_4_ != 0)) && (uVar12 = 0, DAT_100d1a5c != 0)) {
        do {
          iVar10 = *(int *)(*(int *)(DAT_100d1a6c + uVar12 * 4) + 0xfc);
          if (iVar10 != 0 && uStack_74._4_4_ == iVar10) goto LAB_100573a8;
          uVar12 = uVar12 + 1;
        } while (uVar12 < DAT_100d1a5c);
      }
    }
  }
  if (((*(uint *)(param_1 + 0x1bc) & 0x20010) != 0) &&
     ((*(uint *)(param_1 + 0x1b8) >> 0xc & 1) != 0)) {
    for (; iVar10 = param_1, *(int *)(param_1 + 0x10c) != 0; param_1 = *(int *)(param_1 + 0x10c)) {
    }
    do {
      piVar1 = (int *)(iVar10 + 0x110);
      *(undefined4 *)(*(int *)(iVar10 + 4) + 0xc0) = 0;
      iVar10 = *piVar1;
    } while (*piVar1 != 0);
    uVar12 = 0;
    do {
      piVar1 = (int *)(param_1 + uVar12 * 4 + 0x120);
      while (iVar10 = *piVar1, iVar10 != 0) {
        *(undefined4 *)(*(int *)(iVar10 + 4) + 0xc0) = 0;
        piVar1 = (int *)(iVar10 + 0x110);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 5);
  }
  return uVar11;
}

