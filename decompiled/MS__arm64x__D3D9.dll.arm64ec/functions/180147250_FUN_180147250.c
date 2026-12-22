/*
 * FUN_180147250 at 180147250
 * undefined FUN_180147250(void)
 * Address ranges: 180147250-18014725b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180147250(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  ulonglong uVar11;
  uint uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  
  if (*(longlong *)(param_1 + 0xf6d8) != 0) {
    FUN_18021b5b0(*(longlong *)(param_1 + 0xf6e0) + 0x12c0);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_1,0);
    FUN_1801ffee8(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 8,0);
    FUN_180101270(*(longlong *)(param_1 + 0xf6d8) + 0x618,0,param_1);
    uVar2 = *(uint *)(param_1 + 0xf8c8);
    if (uVar2 != 0xffffffff) {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
      thunk_FUN_18021cdd8(lVar14 + 0x28);
      uVar1 = uVar2 & 0xffff;
      uVar12 = uVar1 + 1;
      if (uVar1 < uVar12) {
        lVar9 = *(longlong *)(*(longlong *)(lVar14 + 0x50) + (ulonglong)(uVar2 >> 0x10) * 0x10 + 8);
        do {
          uVar7 = -1L << ((ulonglong)uVar1 & 0x3f);
          uVar2 = (uVar1 & 0xffffffc0) + 0x40;
          if (uVar12 < uVar2) {
            uVar7 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar12 & 0x3f) & uVar7;
          }
          *(ulonglong *)(lVar9 + (ulonglong)(uVar1 >> 6) * 8) =
               *(ulonglong *)(lVar9 + (ulonglong)(uVar1 >> 6) * 8) & (uVar7 ^ 0xffffffffffffffff);
          uVar1 = uVar2;
        } while (uVar2 < uVar12);
      }
      thunk_FUN_18021cdec(lVar14 + 0x28);
    }
    FUN_1801602e0(param_1 + 0xf808);
    FUN_180152778(param_1);
    *(undefined4 *)(param_1 + 0xf784) = 0;
    FUN_180162ef8(param_1 + 0xf790);
    FUN_18015fea0(param_1 + 0xf748);
    lVar14 = param_1 + 0xfa18;
    uVar7 = 0;
    do {
      uVar2 = *(uint *)(lVar14 + uVar7 * 4);
      if (uVar2 != 0xffffffff) {
        uVar12 = 0;
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
        if (uVar1 != 0) {
          lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
          uVar8 = uVar1;
          do {
            uVar10 = uVar8 + uVar12 >> 1;
            uVar11 = *(ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18);
            uVar4 = uVar10;
            if (uVar11 <= uVar2) {
              if (uVar2 <= uVar11) break;
              uVar12 = uVar10 + 1;
              uVar10 = uVar12;
              uVar4 = uVar8;
            }
            uVar8 = uVar4;
          } while (uVar8 != uVar12);
          if (((uVar10 != uVar1) &&
              (puVar13 = (ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18),
              *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)
             ) {
            *(undefined1 *)(*puVar13 + 0x20) = 0;
          }
        }
      }
      iVar5 = (int)uVar7;
      uVar2 = *(uint *)(lVar14 + (ulonglong)(iVar5 + 1) * 4);
      if (uVar2 != 0xffffffff) {
        uVar12 = 0;
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
        if (uVar1 != 0) {
          lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
          uVar8 = uVar1;
          do {
            uVar10 = uVar8 + uVar12 >> 1;
            uVar7 = *(ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18);
            uVar4 = uVar10;
            if (uVar7 <= uVar2) {
              if (uVar2 <= uVar7) break;
              uVar12 = uVar10 + 1;
              uVar10 = uVar12;
              uVar4 = uVar8;
            }
            uVar8 = uVar4;
          } while (uVar8 != uVar12);
          if (((uVar10 != uVar1) &&
              (puVar13 = (ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18),
              *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)
             ) {
            *(undefined1 *)(*puVar13 + 0x20) = 0;
          }
        }
      }
      uVar2 = *(uint *)(lVar14 + (ulonglong)(iVar5 + 2) * 4);
      if (uVar2 != 0xffffffff) {
        uVar12 = 0;
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
        if (uVar1 != 0) {
          lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
          uVar8 = uVar1;
          do {
            uVar10 = uVar8 + uVar12 >> 1;
            uVar7 = *(ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18);
            uVar4 = uVar10;
            if (uVar7 <= uVar2) {
              if (uVar2 <= uVar7) break;
              uVar12 = uVar10 + 1;
              uVar10 = uVar12;
              uVar4 = uVar8;
            }
            uVar8 = uVar4;
          } while (uVar8 != uVar12);
          if (((uVar10 != uVar1) &&
              (puVar13 = (ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18),
              *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)
             ) {
            *(undefined1 *)(*puVar13 + 0x20) = 0;
          }
        }
      }
      uVar2 = *(uint *)(lVar14 + (ulonglong)(iVar5 + 3) * 4);
      if (uVar2 != 0xffffffff) {
        uVar12 = 0;
        uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
        if (uVar1 != 0) {
          lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
          uVar8 = uVar1;
          do {
            uVar10 = uVar8 + uVar12 >> 1;
            uVar7 = *(ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18);
            uVar4 = uVar10;
            if (uVar7 <= uVar2) {
              if (uVar2 <= uVar7) break;
              uVar12 = uVar10 + 1;
              uVar10 = uVar12;
              uVar4 = uVar8;
            }
            uVar8 = uVar4;
          } while (uVar8 != uVar12);
          if (((uVar10 != uVar1) &&
              (puVar13 = (ulonglong *)(lVar9 + (ulonglong)uVar10 * 0x18),
              *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0)
             ) {
            *(undefined1 *)(*puVar13 + 0x20) = 0;
          }
        }
      }
      uVar7 = (ulonglong)(iVar5 + 4U);
    } while (iVar5 + 4U < 0x10);
    uVar2 = *(uint *)(param_1 + 0xfbc0);
    if (uVar2 != 0xffffffff) {
      uVar12 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
        uVar8 = uVar1;
        do {
          uVar10 = uVar8 + uVar12 >> 1;
          uVar7 = *(ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18);
          uVar4 = uVar10;
          if (uVar7 <= uVar2) {
            if (uVar2 <= uVar7) break;
            uVar12 = uVar10 + 1;
            uVar10 = uVar12;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
        } while (uVar8 != uVar12);
        if (((uVar10 != uVar1) &&
            (puVar13 = (ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18),
            *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0))
        {
          *(undefined1 *)(*puVar13 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xfbc4);
    if (uVar2 != 0xffffffff) {
      uVar12 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
        uVar8 = uVar1;
        do {
          uVar10 = uVar8 + uVar12 >> 1;
          uVar7 = *(ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18);
          uVar4 = uVar10;
          if (uVar7 <= uVar2) {
            if (uVar2 <= uVar7) break;
            uVar12 = uVar10 + 1;
            uVar10 = uVar12;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
        } while (uVar8 != uVar12);
        if (((uVar10 != uVar1) &&
            (puVar13 = (ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18),
            *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0))
        {
          *(undefined1 *)(*puVar13 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xfbc8);
    if (uVar2 != 0xffffffff) {
      uVar12 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
        uVar8 = uVar1;
        do {
          uVar10 = uVar8 + uVar12 >> 1;
          uVar7 = *(ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18);
          uVar4 = uVar10;
          if (uVar7 <= uVar2) {
            if (uVar2 <= uVar7) break;
            uVar12 = uVar10 + 1;
            uVar10 = uVar12;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
        } while (uVar8 != uVar12);
        if (((uVar10 != uVar1) &&
            (puVar13 = (ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18),
            *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0))
        {
          *(undefined1 *)(*puVar13 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xfbcc);
    if (uVar2 != 0xffffffff) {
      uVar12 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
        uVar8 = uVar1;
        do {
          uVar10 = uVar8 + uVar12 >> 1;
          uVar7 = *(ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18);
          uVar4 = uVar10;
          if (uVar7 <= uVar2) {
            if (uVar2 <= uVar7) break;
            uVar12 = uVar10 + 1;
            uVar10 = uVar12;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
        } while (uVar8 != uVar12);
        if (((uVar10 != uVar1) &&
            (puVar13 = (ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18),
            *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0))
        {
          *(undefined1 *)(*puVar13 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xfbd0);
    if (uVar2 != 0xffffffff) {
      uVar12 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
        uVar8 = uVar1;
        do {
          uVar10 = uVar8 + uVar12 >> 1;
          uVar7 = *(ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18);
          uVar4 = uVar10;
          if (uVar7 <= uVar2) {
            if (uVar2 <= uVar7) break;
            uVar12 = uVar10 + 1;
            uVar10 = uVar12;
            uVar4 = uVar8;
          }
          uVar8 = uVar4;
        } while (uVar8 != uVar12);
        if (((uVar10 != uVar1) &&
            (puVar13 = (ulonglong *)(lVar14 + (ulonglong)uVar10 * 0x18),
            *puVar13 == (ulonglong)uVar2)) && (puVar13 = puVar13 + 2, puVar13 != (ulonglong *)0x0))
        {
          *(undefined1 *)(*puVar13 + 0x20) = 0;
        }
      }
    }
    lVar14 = *(longlong *)(param_1 + 0xf730);
    if (lVar14 != 0) {
      FUN_180206180(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),lVar14,1);
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_00)(lVar14);
    }
    *(undefined8 *)(param_1 + 0xf730) = 0;
    if (*(longlong *)(param_1 + 0xf738) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0xf738),1);
    }
    *(undefined8 *)(param_1 + 0xf738) = 0;
    if (*(longlong *)(param_1 + 0xf728) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0xf728),1);
    }
    *(undefined8 *)(param_1 + 0xf728) = 0;
    if (*(longlong *)(param_1 + 0xf710) != 0) {
      FUN_180205f78(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                    *(longlong *)(param_1 + 0xf710),0,1);
    }
    if (*(longlong *)(param_1 + 0xf718) != 0) {
      FUN_180205f78(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                    *(longlong *)(param_1 + 0xf718),0,1);
    }
    if (*(longlong *)(param_1 + 0xf710) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0xf710),1);
    }
    *(undefined8 *)(param_1 + 0xf710) = 0;
    if (*(longlong *)(param_1 + 0xf718) != 0) {
      FUN_180146f90(*(longlong *)(param_1 + 0xf718),1);
    }
    *(undefined8 *)(param_1 + 0xf718) = 0;
    if (*(longlong *)(param_1 + 0xf708) != 0) {
      FUN_180147110();
    }
    *(undefined8 *)(param_1 + 0xf708) = 0;
    if (*(longlong *)(param_1 + 0xf700) != 0) {
      FUN_180147110();
    }
    *(undefined8 *)(param_1 + 0xf700) = 0;
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
    lVar14 = *(longlong *)(param_1 + 0xf6d8);
    if ((lVar14 != 0) && (iVar5 = FUN_1801012d0(lVar14 + 8), iVar5 == 0)) {
      if (*(short *)(lVar14 + 0xc) != 0) {
        uVar6 = thunk_FUN_18021d094(0);
        thunk_FUN_18021d6e8(*(undefined2 *)(lVar14 + 0xc),uVar6);
        if (*(longlong *)(lVar14 + 0x10) != 0) {
          thunk_FUN_18021cd9c();
          *(undefined8 *)(lVar14 + 0x10) = 0;
        }
      }
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_01)(lVar14);
    }
    *(undefined8 *)(param_1 + 0xf6d8) = 0;
  }
  return;
}

