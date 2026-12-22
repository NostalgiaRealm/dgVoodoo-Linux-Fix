/*
 * FUN_10024a00 at 10024a00
 * undefined FUN_10024a00(void)
 * Address ranges: 10024a00-10025033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10024a00(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [16];
  
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar10 = *(int *)(param_1 + 0x1c);
  uVar12 = 7;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar12 = 5;
  }
  if (((*(uint *)(&DAT_100c1620 + iVar10 * 4) <= uVar12) && (*(int *)(param_1 + 0x28) == 0)) ||
     (*(int *)(param_1 + 0x34) - 3U < 3)) {
    uVar16 = 0;
    uVar12 = 0;
    if (*(uint *)(param_1 + 0x24) != 0) {
      do {
        iVar10 = *(int *)(param_1 + 0x104);
        if (((iVar10 != 0) || (iVar10 = *(int *)(param_1 + 0x5c), iVar10 != 0)) &&
           (iVar10 = (*(code *)PTR_FUN_100c925c)
                               (iVar10 + *(int *)(param_1 + 0x2c) * uVar12 * 0x20 + 0x10),
           iVar10 == 0)) {
          uVar16 = 1 << (ulonglong)(uVar12 & 0x1f) | uVar16;
        }
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar11 = 0;
          do {
            (*pcVar7)();
            cVar8 = (*extraout_w11_00)(param_1,uVar11,uVar12,1);
            uVar11 = uVar11 + 1;
            uVar14 = 0;
            if (cVar8 != '\0') {
              uVar14 = 1 << (ulonglong)(uVar12 & 0x1f);
            }
            uVar16 = uVar16 | uVar14;
          } while (uVar11 < *(uint *)(param_1 + 0x20));
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0x24));
    }
    iVar10 = 0x60;
    if (*(int *)(param_1 + 0x108) != -1) {
      iVar10 = 0x108;
    }
    uVar3 = *(undefined4 *)(param_1 + iVar10);
    if (uVar16 == 0) {
      return uVar3;
    }
    FUN_100269a8(param_1,param_1 + 0x48,uVar16,*(undefined4 *)(param_1 + 0x60),0,0);
    return uVar3;
  }
  puVar1 = (uint *)(param_1 + 0x24);
  uVar12 = *puVar1;
  if (*(int *)(param_1 + 0xfc) != 0) goto LAB_10024b80;
  uVar3 = 0x1f;
  if (*(char *)(iVar10 + 0x100c17d0) == '\0') {
    uVar3 = 0x1c;
  }
  if (uVar12 == 1) {
LAB_10024af4:
    uVar13 = 0;
  }
  else {
    iVar10 = 0x20;
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar10 = 0x28;
    }
    uVar13 = uVar3;
    if (*(uint *)(param_1 + iVar10) <= *(uint *)(param_1 + 0x20)) goto LAB_10024af4;
  }
  iVar10 = 0x20;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar10 = 0x28;
  }
  FUN_100238e8(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + iVar10),uVar12,1,0x1b,uVar3,uVar13);
  FUN_100258e0(param_1);
LAB_10024b80:
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = *(undefined4 *)(param_1 + 0x108);
  if (*(int *)(param_1 + 0xfc) != 0) {
    uVar16 = 0;
    uVar14 = 0;
    uVar11 = 0;
    if (*puVar1 != 0) {
      do {
        if (*(uint *)(param_1 + 0x20) != 0) {
          piVar2 = (int *)(param_1 + 0x104);
          uVar4 = 1 << (ulonglong)(uVar16 & 0x1f);
          uVar11 = 0;
          do {
            (*pcVar7)();
            cVar8 = (*extraout_w11)(param_1,uVar11,uVar16,1);
            uVar15 = 0;
            if (cVar8 != '\0') {
              uVar15 = uVar4;
            }
            iVar10 = 0x28;
            if (*(int *)(param_1 + 0x28) == 0) {
              iVar10 = 0x20;
            }
            iVar10 = uVar11 + *(int *)(param_1 + iVar10) * uVar16;
            if (*(char *)(param_1 + 0x12d) != '\0') {
              uVar5 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar11 & 0x1f);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              uVar6 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar11 & 0x1f);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              (*(code *)PTR_FUN_100c92cc)(*piVar2 + iVar10 * 0x20 + 0x10,0,0,uVar6,uVar5);
            }
            uVar5 = iVar10 * 0x20;
            iVar9 = (*(code *)PTR_FUN_100c925c)(*piVar2 + (uVar5 | 0x10));
            if (iVar9 == 0) {
              iVar9 = *(int *)(param_1 + 0x2c);
              FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_54,
                           *(undefined4 *)(param_1 + 0x60),0);
              FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),auStack_50,
                           *(undefined4 *)(param_1 + 0x10c),iVar10);
              FUN_1001f8c8(*(undefined4 *)(param_1 + 0xe0),*(int *)(param_1 + 0x1c),uVar11,uVar16,
                           uVar11 + iVar9 * uVar16,iVar10,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(uVar5 + *piVar2 + 0x10),
                           *(undefined4 *)(uVar5 + *piVar2 + 0x14));
              (*(code *)PTR_FUN_100c92d0)(*piVar2 + (uVar5 | 0x10));
              uVar15 = uVar4;
            }
            uVar11 = uVar11 + 1;
            uVar14 = uVar15 | uVar14;
          } while (uVar11 < *(uint *)(param_1 + 0x20));
        }
        uVar16 = uVar16 + 1;
        uVar11 = *puVar1;
      } while (uVar16 < uVar11);
    }
    *(undefined1 *)(param_1 + 0x12d) = 0;
    if (*(char *)(param_1 + 0x3d) == '\x01') {
      FUN_10024220(param_1 + 0x48,*(undefined4 *)(param_1 + 0x20),uVar11);
      *(char *)(param_1 + 0x3d) = '\x02';
    }
    if (uVar14 != 0) {
      iVar10 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar10 = 0x28;
      }
      FUN_100269a8(param_1,param_1 + 0xf0,uVar14,*(undefined4 *)(param_1 + 0x108),uVar12 != 1,
                   *(undefined4 *)(iVar10 + param_1));
    }
  }
  return uVar3;
}

