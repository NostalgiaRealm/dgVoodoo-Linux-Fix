/*
 * FUN_100b9680 at 100b9680
 * undefined FUN_100b9680(void)
 * Address ranges: 100b9680-100b9c93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b9680(int param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar16;
  uint uVar17;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = *(int *)(param_1 + 0x1c);
  if (10 < iVar11 - 0x15U) {
    uVar12 = 7;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar12 = 5;
    }
    if (((uVar12 < *(uint *)(&DAT_10187d30 + iVar11 * 4)) || (*(int *)(param_1 + 0x28) != 0)) &&
       (2 < *(int *)(param_1 + 0x34) - 3U)) {
      if (*(int *)(param_1 + 0xb8) == 0) {
        uVar15 = 0x1f;
        if (*(char *)(iVar11 + 0x10187948) == '\0') {
          uVar15 = 0x1c;
        }
        iVar11 = 0x20;
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar11 = 0x28;
        }
        FUN_100b8760(param_1 + 0xac,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + iVar11),*(undefined4 *)(param_1 + 0x24),1,0x1b,uVar15
                     ,0x1c);
        FUN_100ba350(param_1);
      }
      if (((param_2 & 1) != 0) || (*(char *)(param_1 + 0x3d) == '\x01')) {
        FUN_100b90f0(param_1 + 0xac,0);
      }
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar11 = *(int *)(param_1 + (param_2 & 0xff) * 8 + 0xc0);
      if (*(int *)(param_1 + 0xb8) == 0) {
        return iVar11;
      }
      puVar1 = (uint *)(param_1 + 0x24);
      uVar17 = 0;
      uVar12 = 0;
      if (*puVar1 != 0) {
        do {
          if (*(uint *)(param_1 + 0x20) != 0) {
            uVar6 = 1 << (ulonglong)(uVar12 & 0x1f);
            piVar2 = (int *)(param_1 + 0xc4);
            uVar16 = 0;
            do {
              (*pcVar8)();
              cVar9 = (*extraout_w11)(param_1,uVar16,uVar12,1);
              uVar4 = 0;
              if (cVar9 != '\0') {
                uVar4 = uVar6;
              }
              iVar13 = 0x28;
              if (*(int *)(param_1 + 0x28) == 0) {
                iVar13 = 0x20;
              }
              iVar13 = uVar16 + *(int *)(param_1 + iVar13) * uVar12;
              if (*(char *)(param_1 + 0xd9) != '\0') {
                uVar14 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar16 & 0x1f);
                if (uVar14 == 0) {
                  uVar14 = 1;
                }
                uVar7 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar16 & 0x1f);
                if (uVar7 == 0) {
                  uVar7 = 1;
                }
                (*(code *)PTR_FUN_10191270)(*piVar2 + iVar13 * 0x1c + 0xc,0,0,uVar7,uVar14);
              }
              iVar10 = (*(code *)PTR_FUN_10191214)(*piVar2 + iVar13 * 0x1c + 0xc);
              if (iVar10 == 0) {
                iVar10 = *piVar2 + iVar13 * 0x1c;
                FUN_100b7cf8(*(undefined4 *)(param_1 + 0xa8),*(int *)(param_1 + 0x1c),uVar16,uVar12,
                             *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar10 + 0xc),
                             *(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                             *(undefined4 *)(iVar10 + 0x18));
                (*(code *)PTR_FUN_10191274)(*piVar2 + iVar13 * 0x1c + 0xc);
                iVar13 = *(int *)(param_1 + 0x10);
                iVar10 = *(int *)(param_1 + 0x40);
                iVar5 = *(int *)(param_1 + 0xc0);
                uVar14 = 0;
                do {
                  piVar3 = (int *)(iVar10 + iVar13 * 0x1510 + 0x604 + uVar14 * 4);
                  if (iVar5 == *piVar3) {
                    *piVar3 = 0;
                  }
                  uVar14 = uVar14 + 1;
                  uVar4 = uVar6;
                } while (uVar14 < 0x40);
              }
              uVar16 = uVar16 + 1;
              uVar17 = uVar4 | uVar17;
            } while (uVar16 < *(uint *)(param_1 + 0x20));
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *puVar1);
      }
      *(undefined1 *)(param_1 + 0xd9) = 0;
      if (*(char *)(param_1 + 0x3d) == '\x01') {
        FUN_100b8db0(param_1 + 0x48,*(undefined4 *)(param_1 + 0x20),*puVar1);
        *(char *)(param_1 + 0x3d) = '\x02';
      }
      if (uVar17 == 0) {
        return iVar11;
      }
      iVar13 = 0x48;
      if (*(int *)(param_1 + 0xc0) != 0) {
        iVar13 = 0xac;
      }
      iVar10 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar10 = 0x28;
      }
      FUN_100bb428(param_1,iVar13 + param_1,0,uVar17,*(undefined4 *)(param_1 + iVar10));
      return iVar11;
    }
  }
  uVar17 = 0;
  uVar12 = 0;
  if (*(uint *)(param_1 + 0x24) != 0) {
    do {
      iVar11 = *(int *)(param_1 + 0xc4);
      if (((iVar11 != 0) || (iVar11 = *(int *)(param_1 + 0x60), iVar11 != 0)) &&
         (iVar11 = (*(code *)PTR_FUN_10191214)
                             (iVar11 + *(int *)(param_1 + 0x2c) * uVar12 * 0x1c + 0xc), iVar11 == 0)
         ) {
        uVar17 = 1 << (ulonglong)(uVar12 & 0x1f) | uVar17;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        uVar16 = 0;
        do {
          (*pcVar8)();
          cVar9 = (*extraout_w11_00)(param_1,uVar16,uVar12,1);
          uVar16 = uVar16 + 1;
          uVar6 = 0;
          if (cVar9 != '\0') {
            uVar6 = 1 << (ulonglong)(uVar12 & 0x1f);
          }
          uVar17 = uVar17 | uVar6;
        } while (uVar16 < *(uint *)(param_1 + 0x20));
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_1 + 0x24));
  }
  iVar11 = *(int *)(param_1 + 0xc0);
  if ((param_2 & 1) == 0) {
    if (iVar11 != 0) goto LAB_100b9c50;
    piVar2 = (int *)(param_1 + 0x5c);
  }
  else {
    if (iVar11 == 0) {
      uVar15 = 0;
      iVar13 = 100;
      iVar11 = 0x48;
    }
    else {
      uVar15 = *(undefined4 *)(param_1 + 0x54);
      iVar13 = 200;
      iVar11 = 0xac;
    }
    FUN_100b90f0(iVar11 + param_1,uVar15);
    piVar2 = (int *)(iVar13 + param_1);
  }
  iVar11 = *piVar2;
LAB_100b9c50:
  if (uVar17 != 0) {
    FUN_100bb428(param_1,param_1 + 0x48,0,uVar17,*(undefined4 *)(param_1 + 0x2c));
  }
  return iVar11;
}

