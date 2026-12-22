/*
 * FUN_100aa690 at 100aa690
 * undefined FUN_100aa690(void)
 * Address ranges: 100aa690-100aafa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100aa690(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint *local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar12 = *(int *)(param_1 + 0x1c);
  uVar13 = 7;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar13 = 5;
  }
  if (((*(uint *)(&DAT_1014be20 + iVar12 * 4) <= uVar13) && (*(int *)(param_1 + 0x28) == 0)) ||
     (*(int *)(param_1 + 0x34) - 3U < 3)) {
    puVar1 = (uint *)(param_1 + 0x24);
    uVar18 = 0;
    uVar13 = 0;
    if (*puVar1 != 0) {
      do {
        iVar12 = *(int *)(param_1 + 0x104);
        if (((iVar12 != 0) || (iVar12 = *(int *)(param_1 + 0x5c), iVar12 != 0)) &&
           (iVar12 = (*(code *)PTR_FUN_10154214)
                               (iVar12 + *(int *)(param_1 + 0x2c) * uVar13 * 0x20 + 0x10),
           iVar12 == 0)) {
          uVar18 = 1 << (ulonglong)(uVar13 & 0x1f) | uVar18;
        }
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar14 = 0;
          do {
            (*pcVar9)();
            cVar10 = (*extraout_w11_00)(param_1,uVar14,uVar13,1);
            uVar14 = uVar14 + 1;
            uVar17 = 0;
            if (cVar10 != '\0') {
              uVar17 = 1 << (ulonglong)(uVar13 & 0x1f);
            }
            uVar18 = uVar18 | uVar17;
          } while (uVar14 < *(uint *)(param_1 + 0x20));
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
    iVar12 = 0x60;
    if (*(int *)(param_1 + 0x108) != -1) {
      iVar12 = 0x108;
    }
    uVar3 = *(undefined4 *)(param_1 + iVar12);
    if (uVar18 == 0) {
      return uVar3;
    }
    if (*(uint *)(param_1 + 0x28) < 2) {
      return uVar3;
    }
    iVar12 = *(int *)(param_1 + 0x60);
    (*pcVar9)();
    uVar13 = (*extraout_w11_01)(param_1,0);
    (*pcVar9)();
    uVar14 = (*extraout_w11_02)(param_1,0);
    if (*puVar1 == 0) {
      return uVar3;
    }
    uVar17 = 0;
    local_54 = puVar1;
    local_50 = uVar3;
    do {
      if (((1 << (ulonglong)(uVar17 & 0x1f) & uVar18) != 0) &&
         (uVar16 = 1, 1 < *(uint *)(param_1 + 0x28))) {
        do {
          uVar4 = uVar16 - 1;
          uVar19 = uVar13 >> (ulonglong)(uVar4 & 0x1f);
          if (uVar19 == 0) {
            uVar19 = 1;
          }
          uVar5 = uVar14 >> (ulonglong)(uVar4 & 0x1f);
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          uVar6 = uVar13 >> (ulonglong)(uVar16 & 0x1f);
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          uVar7 = uVar14 >> (ulonglong)(uVar16 & 0x1f);
          if (uVar7 == 0) {
            uVar7 = 1;
          }
          fVar22 = 1.0;
          if (*(char *)(param_1 + 0x3c) == '\0') {
            fVar22 = 0.5;
          }
          iVar8 = uVar16 + *(int *)(param_1 + 0x2c) * uVar17;
          FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),auStack_48,
                       *(undefined4 *)(param_1 + 100),iVar8);
          iVar11 = iVar12;
          if (iVar12 == -1) {
            iVar11 = *(int *)(param_1 + 0x60);
          }
          FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_4c,iVar11,0);
          fVar21 = (float)uVar5;
          fVar20 = (float)uVar19;
          FUN_100a5f58(0x3efd70a4,0x3efd70a4,(float)uVar6 + 0.495,(float)uVar7 + 0.495,
                       fVar22 / fVar20,fVar22 / fVar21,(fVar20 + fVar22) / fVar20,
                       (fVar21 + fVar22) / fVar21,*(undefined4 *)(param_1 + 0xe0),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1c),uVar16,iVar8,
                       uVar4,uVar17,iVar8 + -1,*(undefined4 *)(param_1 + 0x54));
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(param_1 + 0x28));
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *local_54);
    return local_50;
  }
  puVar1 = (uint *)(param_1 + 0x24);
  uVar13 = *puVar1;
  if (*(int *)(param_1 + 0xfc) != 0) goto LAB_100aa814;
  uVar3 = 0x1f;
  if (*(char *)(iVar12 + 0x1014bfd0) == '\0') {
    uVar3 = 0x1c;
  }
  if (uVar13 == 1) {
LAB_100aa78c:
    uVar15 = 0;
  }
  else {
    iVar12 = 0x20;
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar12 = 0x28;
    }
    uVar15 = uVar3;
    if (*(uint *)(param_1 + iVar12) <= *(uint *)(param_1 + 0x20)) goto LAB_100aa78c;
  }
  iVar12 = 0x20;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar12 = 0x28;
  }
  FUN_100a96b8(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + iVar12),uVar13,1,0x1b,uVar3,uVar15);
  FUN_100ab860(param_1);
LAB_100aa814:
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = *(undefined4 *)(param_1 + 0x108);
  if (*(int *)(param_1 + 0xfc) != 0) {
    uVar17 = 0;
    uVar18 = 0;
    uVar14 = 0;
    if (*puVar1 != 0) {
      do {
        if (*(uint *)(param_1 + 0x20) != 0) {
          piVar2 = (int *)(param_1 + 0x104);
          uVar16 = 1 << (ulonglong)(uVar18 & 0x1f);
          uVar14 = 0;
          do {
            (*pcVar9)();
            cVar10 = (*extraout_w11)(param_1,uVar14,uVar18,1);
            uVar19 = 0;
            if (cVar10 != '\0') {
              uVar19 = uVar16;
            }
            iVar12 = 0x28;
            if (*(int *)(param_1 + 0x28) == 0) {
              iVar12 = 0x20;
            }
            iVar12 = uVar14 + *(int *)(param_1 + iVar12) * uVar18;
            if (*(char *)(param_1 + 0x12d) != '\0') {
              uVar4 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar14 & 0x1f);
              if (uVar4 == 0) {
                uVar4 = 1;
              }
              uVar5 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar14 & 0x1f);
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              (*(code *)PTR_FUN_10154270)(*piVar2 + iVar12 * 0x20 + 0x10,0,0,uVar5,uVar4);
            }
            uVar4 = iVar12 * 0x20;
            iVar11 = (*(code *)PTR_FUN_10154214)(*piVar2 + (uVar4 | 0x10));
            if (iVar11 == 0) {
              iVar11 = *(int *)(param_1 + 0x2c);
              FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),&local_50,
                           *(undefined4 *)(param_1 + 0x60),0);
              FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),&local_54,
                           *(undefined4 *)(param_1 + 0x10c),iVar12);
              FUN_100a5c10(*(undefined4 *)(param_1 + 0xe0),*(int *)(param_1 + 0x1c),uVar14,uVar18,
                           uVar14 + iVar11 * uVar18,iVar12,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(uVar4 + *piVar2 + 0x10),
                           *(undefined4 *)(uVar4 + *piVar2 + 0x14));
              (*(code *)PTR_FUN_10154274)(*piVar2 + (uVar4 | 0x10));
              uVar19 = uVar16;
            }
            uVar14 = uVar14 + 1;
            uVar17 = uVar19 | uVar17;
          } while (uVar14 < *(uint *)(param_1 + 0x20));
        }
        uVar18 = uVar18 + 1;
        uVar14 = *puVar1;
      } while (uVar18 < uVar14);
    }
    *(undefined1 *)(param_1 + 0x12d) = 0;
    if (*(char *)(param_1 + 0x3d) == '\x01') {
      FUN_100a9ff0(param_1 + 0x48,*(undefined4 *)(param_1 + 0x20),uVar14);
      *(char *)(param_1 + 0x3d) = '\x02';
    }
    if (uVar17 != 0) {
      iVar12 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar12 = 0x28;
      }
      FUN_100aca18(param_1,param_1 + 0xf0,uVar17,*(undefined4 *)(param_1 + 0x108),uVar13 != 1,
                   *(undefined4 *)(iVar12 + param_1));
    }
  }
  return uVar3;
}

