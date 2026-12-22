/*
 * FUN_10012cb0 at 10012cb0
 * undefined FUN_10012cb0(void)
 * Address ranges: 10012cb0-1001330b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10012cb0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar18;
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar13 = *(int *)(param_1 + 0x1c);
  uVar15 = 7;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar15 = 5;
  }
  if (((uVar15 < *(uint *)(&DAT_100c1620 + iVar13 * 4)) || (*(int *)(param_1 + 0x28) != 0)) &&
     (2 < *(int *)(param_1 + 0x34) - 3U)) {
    if (*(int *)(param_1 + 0xb8) == 0) {
      puVar1 = (uint *)(param_1 + 0x24);
      uVar11 = 0x1f;
      if (*(char *)(iVar13 + 0x100c17d0) == '\0') {
        uVar11 = 0x1c;
      }
      iVar13 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar13 = 0x28;
      }
      FUN_10012370(param_1 + 0xac,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + iVar13),*puVar1,1,0x1b,uVar11,0x1c);
      uVar15 = 0;
      if (*puVar1 != 0) {
        do {
          uVar14 = 0;
          if (*(uint *)(param_1 + 0x20) != 0) {
            do {
              FUN_100388b8(param_1,*(undefined4 *)(param_1 + 0x18),uVar14);
              uVar11 = FUN_10038860(param_1,*(undefined4 *)(param_1 + 0x14),uVar14);
              (*(code *)PTR_FUN_100c92cc)
                        (*(int *)(param_1 + 0xc4) +
                         (uVar14 + *(int *)(param_1 + 0x2c) * uVar15) * 0x1c + 0xc,0,0,uVar11);
              uVar14 = uVar14 + 1;
            } while (uVar14 < *(uint *)(param_1 + 0x20));
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *puVar1);
      }
    }
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    piVar2 = (int *)(param_1 + 0xc0);
    iVar13 = *piVar2;
    if (*(int *)(param_1 + 0xb8) != 0) {
      uVar18 = 0;
      uVar15 = 0;
      uVar14 = 0;
      if (*(uint *)(param_1 + 0x24) != 0) {
        do {
          if (*(uint *)(param_1 + 0x20) != 0) {
            uVar7 = 1 << (ulonglong)(uVar15 & 0x1f);
            piVar3 = (int *)(param_1 + 0xc4);
            uVar14 = 0;
            do {
              (*pcVar9)();
              cVar10 = (*extraout_w11)(param_1,uVar14,uVar15,1);
              uVar5 = 0;
              if (cVar10 != '\0') {
                uVar5 = uVar7;
              }
              iVar16 = 0x28;
              if (*(int *)(param_1 + 0x28) == 0) {
                iVar16 = 0x20;
              }
              iVar16 = uVar14 + *(int *)(param_1 + iVar16) * uVar15;
              if (*(char *)(param_1 + 0xd9) != '\0') {
                uVar17 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar14 & 0x1f);
                if (uVar17 == 0) {
                  uVar17 = 1;
                }
                uVar8 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar14 & 0x1f);
                if (uVar8 == 0) {
                  uVar8 = 1;
                }
                (*(code *)PTR_FUN_100c92cc)(*piVar3 + iVar16 * 0x1c + 0xc,0,0,uVar8,uVar17);
              }
              iVar12 = (*(code *)PTR_FUN_100c925c)(*piVar3 + iVar16 * 0x1c + 0xc);
              if (iVar12 == 0) {
                iVar12 = *piVar3 + iVar16 * 0x1c;
                FUN_100115e8(*(undefined4 *)(param_1 + 0xa8),*(int *)(param_1 + 0x1c),uVar14,uVar15,
                             *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar12 + 0xc),
                             *(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),
                             *(undefined4 *)(iVar12 + 0x18));
                (*(code *)PTR_FUN_100c92d0)(*piVar3 + iVar16 * 0x1c + 0xc);
                iVar16 = *(int *)(param_1 + 0x10);
                iVar12 = *(int *)(param_1 + 0x40);
                iVar6 = *piVar2;
                uVar17 = 0;
                do {
                  piVar4 = (int *)(iVar12 + iVar16 * 0x1510 + 0x604 + uVar17 * 4);
                  if (iVar6 == *piVar4) {
                    *piVar4 = 0;
                  }
                  uVar17 = uVar17 + 1;
                  uVar5 = uVar7;
                } while (uVar17 < 0x40);
              }
              uVar14 = uVar14 + 1;
              uVar18 = uVar5 | uVar18;
            } while (uVar14 < *(uint *)(param_1 + 0x20));
          }
          uVar15 = uVar15 + 1;
          uVar14 = *(uint *)(param_1 + 0x24);
        } while (uVar15 < uVar14);
      }
      *(undefined1 *)(param_1 + 0xd9) = 0;
      if (*(char *)(param_1 + 0x3d) == '\x01') {
        FUN_10012620(param_1 + 0x48,*(undefined4 *)(param_1 + 0x20),uVar14);
        *(char *)(param_1 + 0x3d) = '\x02';
      }
      if (uVar18 != 0) {
        iVar16 = 0x48;
        if (*piVar2 != 0) {
          iVar16 = 0xac;
        }
        iVar12 = 0x20;
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar12 = 0x28;
        }
        FUN_10014828(param_1,iVar16 + param_1,0,uVar18,*(undefined4 *)(param_1 + iVar12));
      }
    }
  }
  else {
    uVar14 = 0;
    uVar15 = 0;
    if (*(uint *)(param_1 + 0x24) != 0) {
      do {
        iVar13 = *(int *)(param_1 + 0xc4);
        if (((iVar13 != 0) || (iVar13 = *(int *)(param_1 + 0x60), iVar13 != 0)) &&
           (iVar13 = (*(code *)PTR_FUN_100c925c)
                               (iVar13 + *(int *)(param_1 + 0x2c) * uVar15 * 0x1c + 0xc),
           iVar13 == 0)) {
          uVar14 = 1 << (ulonglong)(uVar15 & 0x1f) | uVar14;
        }
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar18 = 0;
          do {
            (*pcVar9)();
            cVar10 = (*extraout_w11_00)(param_1,uVar18,uVar15,1);
            uVar18 = uVar18 + 1;
            uVar7 = 0;
            if (cVar10 != '\0') {
              uVar7 = 1 << (ulonglong)(uVar15 & 0x1f);
            }
            uVar14 = uVar14 | uVar7;
          } while (uVar18 < *(uint *)(param_1 + 0x20));
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_1 + 0x24));
    }
    iVar13 = *(int *)(param_1 + 0xc0);
    if (iVar13 == 0) {
      iVar13 = *(int *)(param_1 + 0x5c);
    }
    if (uVar14 != 0) {
      FUN_10014828(param_1,param_1 + 0x48,0,uVar14,*(undefined4 *)(param_1 + 0x2c));
    }
  }
  return iVar13;
}

