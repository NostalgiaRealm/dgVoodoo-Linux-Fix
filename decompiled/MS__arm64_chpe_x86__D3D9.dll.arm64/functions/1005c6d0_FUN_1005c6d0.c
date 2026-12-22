/*
 * FUN_1005c6d0 at 1005c6d0
 * undefined FUN_1005c6d0(void)
 * Address ranges: 1005c6d0-1005cf1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c6d0(int param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  code *extraout_w11;
  uint uVar13;
  uint uVar14;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  
  if (*(int *)(param_1 + 0xf6b4) != 0) {
    FUN_10154e60(*(int *)(param_1 + 0xf6b8) + 0x11c0);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
    FUN_10131db0(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344) + 4,0);
    piVar1 = (int *)(*(int *)(param_1 + 0xf6b4) + 0x49c);
    do {
      iVar4 = *piVar1;
      if (iVar4 == param_1) {
        iVar4 = 0;
      }
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar8) {
        *piVar1 = iVar4;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    iVar4 = *(int *)(param_1 + 0xf7f0);
    if (iVar4 != -1) {
      iVar5 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x161c);
      iVar2 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar2);
      FUN_10130010(iVar5,iVar4,1);
      (*(code *)PTR_FUN_101910c4)(iVar2);
    }
    FUN_1007ac98(param_1 + 0xf768);
    FUN_10068f90(param_1);
    *(undefined4 *)(param_1 + 0xf710) = 0;
    FUN_1007e610(param_1 + 0xf718);
    FUN_1007a2a8(param_1 + 0xf6ec);
    uVar12 = 0;
    do {
      iVar4 = param_1 + uVar12 * 4;
      uVar6 = *(uint *)(iVar4 + 0xf900);
      if (uVar6 != 0xffffffff) {
        iVar2 = *(int *)(param_1 + 0xf6b8);
        uVar14 = *(uint *)(iVar2 + 0x16bc);
        if (uVar14 != 0) {
          uVar16 = 0;
          uVar15 = uVar14;
          do {
            uVar13 = uVar15 + uVar16 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10);
            uVar10 = uVar13;
            if (uVar17 <= uVar6) {
              if (uVar6 <= uVar17) break;
              uVar16 = uVar13 + 1;
              uVar13 = uVar16;
              uVar10 = uVar15;
            }
            uVar15 = uVar10;
          } while (uVar15 != uVar16);
          if (((uVar13 != uVar14) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar6)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar6 = *(uint *)(iVar4 + 0xf904);
      if (uVar6 != 0xffffffff) {
        iVar2 = *(int *)(param_1 + 0xf6b8);
        uVar14 = *(uint *)(iVar2 + 0x16bc);
        if (uVar14 != 0) {
          uVar16 = 0;
          uVar15 = uVar14;
          do {
            uVar13 = uVar15 + uVar16 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10);
            uVar10 = uVar13;
            if (uVar17 <= uVar6) {
              if (uVar6 <= uVar17) break;
              uVar16 = uVar13 + 1;
              uVar13 = uVar16;
              uVar10 = uVar15;
            }
            uVar15 = uVar10;
          } while (uVar15 != uVar16);
          if (((uVar13 != uVar14) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar6)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar6 = *(uint *)(iVar4 + 0xf908);
      if (uVar6 != 0xffffffff) {
        iVar2 = *(int *)(param_1 + 0xf6b8);
        uVar14 = *(uint *)(iVar2 + 0x16bc);
        if (uVar14 != 0) {
          uVar16 = 0;
          uVar15 = uVar14;
          do {
            uVar13 = uVar15 + uVar16 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10);
            uVar10 = uVar13;
            if (uVar17 <= uVar6) {
              if (uVar6 <= uVar17) break;
              uVar16 = uVar13 + 1;
              uVar13 = uVar16;
              uVar10 = uVar15;
            }
            uVar15 = uVar10;
          } while (uVar15 != uVar16);
          if (((uVar13 != uVar14) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar2 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar6)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar6 = *(uint *)(iVar4 + 0xf90c);
      if (uVar6 != 0xffffffff) {
        iVar4 = *(int *)(param_1 + 0xf6b8);
        uVar14 = *(uint *)(iVar4 + 0x16bc);
        if (uVar14 != 0) {
          uVar16 = 0;
          uVar15 = uVar14;
          do {
            uVar13 = uVar15 + uVar16 >> 1;
            uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar13 * 0x10);
            uVar10 = uVar13;
            if (uVar17 <= uVar6) {
              if (uVar6 <= uVar17) break;
              uVar16 = uVar13 + 1;
              uVar13 = uVar16;
              uVar10 = uVar15;
            }
            uVar15 = uVar10;
          } while (uVar15 != uVar16);
          if (((uVar13 != uVar14) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar6)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar12 = uVar12 + 4;
    } while (uVar12 < 0x10);
    uVar12 = *(uint *)(param_1 + 0xf9f4);
    if (uVar12 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xf6b8);
      uVar6 = *(uint *)(iVar4 + 0x16bc);
      if (uVar6 != 0) {
        uVar14 = 0;
        uVar16 = uVar6;
        do {
          uVar15 = uVar16 + uVar14 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10);
          uVar13 = uVar15;
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar14);
        if (((uVar15 != uVar6) &&
            (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10),
            *puVar3 == (ulonglong)uVar12)) &&
           (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
    uVar12 = *(uint *)(param_1 + 0xf9f8);
    if (uVar12 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xf6b8);
      uVar6 = *(uint *)(iVar4 + 0x16bc);
      if (uVar6 != 0) {
        uVar14 = 0;
        uVar16 = uVar6;
        do {
          uVar15 = uVar16 + uVar14 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10);
          uVar13 = uVar15;
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar14);
        if (((uVar15 != uVar6) &&
            (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10),
            *puVar3 == (ulonglong)uVar12)) &&
           (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
    uVar12 = *(uint *)(param_1 + 0xf9fc);
    if (uVar12 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xf6b8);
      uVar6 = *(uint *)(iVar4 + 0x16bc);
      if (uVar6 != 0) {
        uVar14 = 0;
        uVar16 = uVar6;
        do {
          uVar15 = uVar16 + uVar14 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10);
          uVar13 = uVar15;
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar14);
        if (((uVar15 != uVar6) &&
            (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10),
            *puVar3 == (ulonglong)uVar12)) &&
           (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
    uVar12 = *(uint *)(param_1 + 64000);
    if (uVar12 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xf6b8);
      uVar6 = *(uint *)(iVar4 + 0x16bc);
      if (uVar6 != 0) {
        uVar14 = 0;
        uVar16 = uVar6;
        do {
          uVar15 = uVar16 + uVar14 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10);
          uVar13 = uVar15;
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar14);
        if (((uVar15 != uVar6) &&
            (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10),
            *puVar3 == (ulonglong)uVar12)) &&
           (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
    uVar12 = *(uint *)(param_1 + 0xfa04);
    if (uVar12 != 0xffffffff) {
      iVar4 = *(int *)(param_1 + 0xf6b8);
      uVar6 = *(uint *)(iVar4 + 0x16bc);
      if (uVar6 != 0) {
        uVar14 = 0;
        uVar16 = uVar6;
        do {
          uVar15 = uVar16 + uVar14 >> 1;
          uVar17 = *(ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10);
          uVar13 = uVar15;
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar14 = uVar15 + 1;
            uVar15 = uVar14;
            uVar13 = uVar16;
          }
          uVar16 = uVar13;
        } while (uVar16 != uVar14);
        if (((uVar15 != uVar6) &&
            (puVar3 = (ulonglong *)(*(int *)(iVar4 + 0x16b8) + uVar15 * 0x10),
            *puVar3 == (ulonglong)uVar12)) &&
           (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0xf6e0);
    if (iVar4 != 0) {
      FUN_1013e468(*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 0x176c0),iVar4,1);
      (*pcVar9)();
      (*extraout_w11_00)(iVar4);
    }
    *(undefined4 *)(param_1 + 0xf6e0) = 0;
    if (*(int *)(param_1 + 0xf6e4) != 0) {
      FUN_1005c340(*(int *)(param_1 + 0xf6e4),1);
    }
    *(undefined4 *)(param_1 + 0xf6e4) = 0;
    if (*(int *)(param_1 + 0xf6dc) != 0) {
      FUN_1005c340(*(int *)(param_1 + 0xf6dc),1);
    }
    *(undefined4 *)(param_1 + 0xf6dc) = 0;
    if (*(int *)(param_1 + 0xf6d0) != 0) {
      FUN_1013e1d8(*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 0x176c0),*(int *)(param_1 + 0xf6d0),
                   0,1);
    }
    if (*(int *)(param_1 + 0xf6d4) != 0) {
      FUN_1013e1d8(*(undefined4 *)(*(int *)(param_1 + 0xf6b4) + 0x176c0),*(int *)(param_1 + 0xf6d4),
                   0,1);
    }
    if (*(int *)(param_1 + 0xf6d0) != 0) {
      FUN_1005c340(*(int *)(param_1 + 0xf6d0),1);
    }
    *(undefined4 *)(param_1 + 0xf6d0) = 0;
    if (*(int *)(param_1 + 0xf6d4) != 0) {
      FUN_1005c340(*(int *)(param_1 + 0xf6d4),1);
    }
    *(undefined4 *)(param_1 + 0xf6d4) = 0;
    if (*(int *)(param_1 + 0xf6cc) != 0) {
      FUN_1005c520(*(int *)(param_1 + 0xf6cc));
    }
    *(undefined4 *)(param_1 + 0xf6cc) = 0;
    if (*(int *)(param_1 + 0xf6c8) != 0) {
      FUN_1005c520(*(int *)(param_1 + 0xf6c8));
    }
    *(undefined4 *)(param_1 + 0xf6c8) = 0;
    FUN_10156270(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_10156270(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar4 = *(int *)(param_1 + 0xf6b4);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar4 + 8);
      do {
        iVar2 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar8) {
          *piVar1 = iVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        if (*(short *)(iVar4 + 0xc) != 0) {
          uVar11 = (*(code *)PTR_FUN_101910a0)(0);
          (*(code *)PTR_FUN_101912a0)(*(short *)(iVar4 + 0xc),uVar11);
          iVar2 = *(int *)(iVar4 + 0x10);
          if (iVar2 != 0) {
            (*(code *)PTR_FUN_10191080)(iVar2);
            *(int *)(iVar4 + 0x10) = 0;
          }
        }
        (*pcVar9)();
        (*extraout_w11_01)(iVar4);
      }
    }
    *(undefined4 *)(param_1 + 0xf6b4) = 0;
  }
  return;
}

