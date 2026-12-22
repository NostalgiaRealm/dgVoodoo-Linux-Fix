/*
 * FUN_100ee530 at 100ee530
 * undefined FUN_100ee530(void)
 * Address ranges: 100ee530-100ee8d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100ee530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,uint param_7)

{
  char *pcVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_2b4;
  undefined1 auStack_298 [600];
  
  local_2b4 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar8 == 0) {
      FUN_10007af0(0);
      bVar6 = true;
    }
  }
  if (param_5 == 0 || 1 < param_7) goto LAB_100ee880;
  uVar9 = FUN_100f1510(param_1 + -0x66b4);
  if ((uVar9 & 1) == 0) goto LAB_100ee880;
  iVar8 = 0;
  if (*(int *)(param_1 + 0x5bd4) != 0) {
    iVar8 = FUN_100ff2b0(param_1 + 100,*(int *)(param_1 + 0x5bd4));
  }
  if (param_6 == 0) {
    uVar5 = *(uint *)(param_5 + -0x30);
    uVar9 = (ulonglong)uVar5;
    if (uVar5 == 0) goto LAB_100ee880;
    piVar2 = (int *)(param_1 + -0x59c0);
    puVar3 = (uint *)(param_1 + -0x59b8);
    uVar15 = *puVar3;
    uVar14 = 0;
    if (uVar15 == 0) {
LAB_100ee6f4:
      puVar4 = (uint *)(param_1 + -0x59bc);
      if (uVar15 == *puVar4) {
        uVar13 = (ulonglong)(*puVar4 << 1) * 0x260;
        uVar12 = (undefined4)uVar13;
        if (uVar13 >> 0x20 != 0) {
          uVar12 = 0xffffffff;
        }
        iVar8 = FUN_10156250(uVar12);
        if (iVar8 != 0) {
          if (*puVar4 != 0) {
            uVar15 = 0;
            do {
              FUN_10156540(iVar8 + uVar15 * 0x260,*piVar2 + uVar15 * 0x260,0x260);
              uVar15 = uVar15 + 1;
            } while (uVar15 < *puVar4);
          }
          FUN_10156270(*piVar2);
          *piVar2 = iVar8;
          *puVar4 = *puVar4 << 1;
        }
      }
      for (uVar15 = *puVar3; uVar14 < uVar15; uVar15 = uVar15 - 1) {
        iVar8 = *piVar2 + uVar15 * 0x260;
        FUN_10156540(iVar8,iVar8 + -0x260,0x260);
      }
      *(ulonglong *)(*piVar2 + uVar14 * 0x260) = uVar9;
      *(uint *)(*piVar2 + uVar14 * 0x260 + 8) = uVar5;
      FUN_100ac530(uVar5,*(undefined1 *)(param_1 + -0x59b4),auStack_298);
      FUN_10156540(*piVar2 + uVar14 * 0x260 + 0xc,auStack_298,0x254);
      *puVar3 = *puVar3 + 1;
    }
    else {
      uVar11 = 0;
      uVar10 = uVar15;
      do {
        uVar14 = uVar10 + uVar11 >> 1;
        uVar13 = *(ulonglong *)(*piVar2 + uVar14 * 0x260);
        uVar7 = uVar14;
        if (uVar13 <= uVar9) {
          if (uVar9 <= uVar13) break;
          uVar11 = uVar14 + 1;
          uVar14 = uVar11;
          uVar7 = uVar10;
        }
        uVar10 = uVar7;
      } while (uVar10 != uVar11);
      if ((uVar14 == uVar15) || (*(ulonglong *)(*piVar2 + uVar14 * 0x260) != uVar9))
      goto LAB_100ee6f4;
    }
    iVar8 = (uVar14 * 0x260 | 0xc) + *piVar2;
  }
  else {
    if ((iVar8 == 0) ||
       (pcVar1 = (char *)(param_6 + 0x279), *(char *)(*(int *)(iVar8 + 0x85c) + 1) != '\x03')) {
      pcVar1 = (char *)(param_6 + 0x278);
    }
    iVar8 = 0;
    if (*pcVar1 != '\0') {
      iVar8 = param_6 + 0x14;
    }
  }
  if (iVar8 != 0) {
    local_2b4 = FUN_1000aaf0(param_1 + -0x66b4,param_2,param_3,param_4,param_5 + -0x68,
                             param_1 + 0x6dc,*(undefined4 *)(param_1 + 0x5c24),iVar8,param_7);
  }
LAB_100ee880:
  if (bVar6) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return local_2b4;
}

