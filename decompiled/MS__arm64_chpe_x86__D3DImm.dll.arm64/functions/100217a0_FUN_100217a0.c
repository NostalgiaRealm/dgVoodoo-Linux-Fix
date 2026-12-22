/*
 * FUN_100217a0 at 100217a0
 * undefined FUN_100217a0(void)
 * Address ranges: 100217a0-10021e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100217a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  ulonglong *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  code *extraout_w11;
  uint uVar15;
  code *extraout_w11_00;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  
  piVar2 = (int *)(param_1 + 0x1d50);
  if (*piVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x1d54);
    FUN_10088f00(*piVar3 + 0x11c0);
    pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
    FUN_10076230(*(int *)(*piVar3 + 0x1344) + 4,0);
    piVar1 = (int *)(*piVar2 + 0x49c);
    do {
      iVar14 = *piVar1;
      if (iVar14 == param_1) {
        iVar14 = 0;
      }
      cVar10 = '\x01';
      bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar11) {
        *piVar1 = iVar14;
        cVar10 = ExclusiveMonitorsStatus();
      }
    } while (cVar10 != '\0');
    DataMemoryBarrier(2,3);
    iVar14 = *(int *)(param_1 + 0x1d84);
    if (iVar14 != 0) {
      FUN_10021410(iVar14,1);
    }
    *(int *)(param_1 + 0x1d84) = 0;
    *(undefined4 *)(param_1 + 0x1dac) = 0;
    puVar4 = (uint *)(param_1 + 0x1dc8);
    uVar19 = 0;
    if (*puVar4 != 0) {
      if (*puVar4 == 0) {
        iVar14 = 0;
        goto LAB_100218cc;
      }
      do {
        iVar14 = *(int *)(param_1 + 0x1dc4) + uVar19 * 0x28;
LAB_100218cc:
        iVar14 = *(int *)(iVar14 + 0x20);
        if (iVar14 != 0) {
          FUN_10035240(iVar14);
          FUN_10089570(iVar14,0x124);
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *puVar4);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1dc0));
    *puVar4 = 0;
    *(undefined4 *)(param_1 + 0x1dc4) = 0;
    *(undefined4 *)(param_1 + 0x1dc0) = 0;
    *(undefined4 *)(param_1 + 0x1dcc) = 0;
    puVar4 = (uint *)(param_1 + 0x1d9c);
    uVar19 = 0;
    if (*puVar4 != 0) {
      if (*puVar4 == 0) {
        iVar14 = 0;
        goto LAB_1002197c;
      }
      do {
        iVar14 = *(int *)(param_1 + 0x1d98) + uVar19 * 0x40;
LAB_1002197c:
        puVar6 = *(undefined4 **)(iVar14 + 0x38);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = &PTR_FUN_100a4884;
          FUN_10088f00(puVar6[9] + puVar6[10] * 0x1700 + 0x1880);
          FUN_10034560(puVar6 + 4);
          FUN_10089570(puVar6,0x80);
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *puVar4);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1d94));
    *(undefined4 *)(param_1 + 0x1d94) = 0;
    *(undefined4 *)(param_1 + 0x1d98) = 0;
    *puVar4 = 0;
    *(undefined4 *)(param_1 + 0x1da0) = 0;
    uVar19 = 0;
    do {
      iVar14 = param_1 + uVar19 * 4;
      uVar7 = *(uint *)(iVar14 + 0x1ed0);
      if (uVar7 != 0xffffffff) {
        iVar8 = *(int *)(param_1 + 0x1d54);
        uVar9 = *(uint *)(iVar8 + 0x16bc);
        if (uVar9 != 0) {
          uVar17 = 0;
          uVar16 = uVar9;
          do {
            uVar15 = uVar16 + uVar17 >> 1;
            uVar18 = *(ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10);
            uVar13 = uVar15;
            if (uVar18 <= uVar7) {
              if (uVar7 <= uVar18) break;
              uVar17 = uVar15 + 1;
              uVar15 = uVar17;
              uVar13 = uVar16;
            }
            uVar16 = uVar13;
          } while (uVar16 != uVar17);
          if (((uVar15 != uVar9) &&
              (puVar5 = (ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10),
              *puVar5 == (ulonglong)uVar7)) &&
             (piVar1 = (int *)((int)puVar5 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar7 = *(uint *)(iVar14 + 0x1ed4);
      if (uVar7 != 0xffffffff) {
        iVar8 = *piVar3;
        uVar9 = *(uint *)(iVar8 + 0x16bc);
        if (uVar9 != 0) {
          uVar17 = 0;
          uVar16 = uVar9;
          do {
            uVar15 = uVar16 + uVar17 >> 1;
            uVar18 = *(ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10);
            uVar13 = uVar15;
            if (uVar18 <= uVar7) {
              if (uVar7 <= uVar18) break;
              uVar17 = uVar15 + 1;
              uVar15 = uVar17;
              uVar13 = uVar16;
            }
            uVar16 = uVar13;
          } while (uVar16 != uVar17);
          if (((uVar15 != uVar9) &&
              (puVar5 = (ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10),
              *puVar5 == (ulonglong)uVar7)) &&
             (piVar1 = (int *)((int)puVar5 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar7 = *(uint *)(iVar14 + 0x1ed8);
      if (uVar7 != 0xffffffff) {
        iVar8 = *piVar3;
        uVar9 = *(uint *)(iVar8 + 0x16bc);
        if (uVar9 != 0) {
          uVar17 = 0;
          uVar16 = uVar9;
          do {
            uVar15 = uVar16 + uVar17 >> 1;
            uVar18 = *(ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10);
            uVar13 = uVar15;
            if (uVar18 <= uVar7) {
              if (uVar7 <= uVar18) break;
              uVar17 = uVar15 + 1;
              uVar15 = uVar17;
              uVar13 = uVar16;
            }
            uVar16 = uVar13;
          } while (uVar16 != uVar17);
          if (((uVar15 != uVar9) &&
              (puVar5 = (ulonglong *)(*(int *)(iVar8 + 0x16b8) + uVar15 * 0x10),
              *puVar5 == (ulonglong)uVar7)) &&
             (piVar1 = (int *)((int)puVar5 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar7 = *(uint *)(iVar14 + 0x1edc);
      if (uVar7 != 0xffffffff) {
        iVar14 = *piVar3;
        uVar9 = *(uint *)(iVar14 + 0x16bc);
        if (uVar9 != 0) {
          uVar17 = 0;
          uVar16 = uVar9;
          do {
            uVar15 = uVar16 + uVar17 >> 1;
            uVar18 = *(ulonglong *)(*(int *)(iVar14 + 0x16b8) + uVar15 * 0x10);
            uVar13 = uVar15;
            if (uVar18 <= uVar7) {
              if (uVar7 <= uVar18) break;
              uVar17 = uVar15 + 1;
              uVar15 = uVar17;
              uVar13 = uVar16;
            }
            uVar16 = uVar13;
          } while (uVar16 != uVar17);
          if (((uVar15 != uVar9) &&
              (puVar5 = (ulonglong *)(*(int *)(iVar14 + 0x16b8) + uVar15 * 0x10),
              *puVar5 == (ulonglong)uVar7)) &&
             (piVar1 = (int *)((int)puVar5 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar19 = uVar19 + 4;
    } while (uVar19 < 8);
    iVar14 = *(int *)(param_1 + 0x1d7c);
    if (iVar14 != 0) {
      FUN_1007c790(*(undefined4 *)(*piVar2 + 0x176c0),iVar14,1);
      (*pcVar12)();
      (*extraout_w11_00)(iVar14);
    }
    *(int *)(param_1 + 0x1d7c) = 0;
    iVar14 = *(int *)(param_1 + 0x1d80);
    if (iVar14 != 0) {
      FUN_10021410(iVar14,1);
    }
    *(int *)(param_1 + 0x1d80) = 0;
    iVar14 = *(int *)(param_1 + 0x1d78);
    if (iVar14 != 0) {
      FUN_10021410(iVar14,1);
    }
    *(int *)(param_1 + 0x1d78) = 0;
    piVar1 = (int *)(param_1 + 0x1d6c);
    if (*piVar1 != 0) {
      FUN_1007c500(*(undefined4 *)(*piVar2 + 0x176c0),*piVar1,0,1);
    }
    piVar3 = (int *)(param_1 + 0x1d70);
    if (*piVar3 != 0) {
      FUN_1007c500(*(undefined4 *)(*piVar2 + 0x176c0),*piVar3,0,1);
    }
    if (*piVar1 != 0) {
      FUN_10021410(*piVar1,1);
    }
    *piVar1 = 0;
    if (*piVar3 != 0) {
      FUN_10021410(*piVar3,1);
    }
    *piVar3 = 0;
    iVar14 = *(int *)(param_1 + 0x1d68);
    if (iVar14 != 0) {
      FUN_100215f0(iVar14);
    }
    *(int *)(param_1 + 0x1d68) = 0;
    iVar14 = *(int *)(param_1 + 0x1d64);
    if (iVar14 != 0) {
      FUN_100215f0(iVar14);
    }
    *(int *)(param_1 + 0x1d64) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_10072550(*piVar2);
    *piVar2 = 0;
  }
  return;
}

