/*
 * FUN_100460a8 at 100460a8
 * undefined FUN_100460a8(void)
 * Address ranges: 100460a8-10046427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100460a8(int param_1,ulonglong param_2,ulonglong param_3)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulonglong extraout_x1;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  code *extraout_w11;
  ulonglong uVar13;
  int *piVar14;
  undefined8 uVar15;
  
  uVar9 = *(uint *)(param_1 + 0x18);
  param_2 = *(ulonglong *)(param_1 + 8) & param_2;
  if (uVar9 != 0) {
    uVar12 = 0;
    uVar11 = uVar9;
    do {
      uVar8 = uVar11 + uVar12 >> 1;
      puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar8 * 0x18);
      uVar13 = puVar2[1];
      bVar5 = param_3 <= uVar13;
      uVar10 = uVar8;
      if (uVar13 <= param_3) {
        if (uVar13 == param_3) {
          uVar13 = *puVar2;
          if (param_2 < uVar13) goto LAB_10046144;
          bVar5 = param_2 <= uVar13;
        }
        if (bVar5) break;
        uVar12 = uVar8 + 1;
        uVar8 = uVar12;
        uVar10 = uVar11;
      }
LAB_10046144:
      uVar11 = uVar10;
    } while (uVar10 != uVar12);
    if ((((uVar8 != uVar9) &&
         (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar8 * 0x18), *puVar2 == param_2)) &&
        (puVar2[1] == param_3)) && (puVar2 + 2 != (ulonglong *)0x0)) {
      return (int)puVar2[2];
    }
  }
  uVar13 = (ulonglong)*(uint *)(param_1 + 0x24);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(param_1,extraout_x1 & 0xffffffff,uVar13 & 0xffffffff,param_2,param_3);
  if (iVar6 != 0) {
    uVar9 = *(uint *)(param_1 + 0x18);
    uVar12 = 0;
    if (uVar9 != 0) {
      uVar11 = 0;
      do {
        uVar12 = uVar9 + uVar11 >> 1;
        puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar12 * 0x18);
        uVar13 = puVar2[1];
        bVar5 = param_3 <= uVar13;
        uVar8 = uVar12;
        if (uVar13 <= param_3) {
          if (uVar13 == param_3) {
            uVar13 = *puVar2;
            if (param_2 < uVar13) goto LAB_10046274;
            bVar5 = param_2 <= uVar13;
          }
          if (bVar5) break;
          uVar11 = uVar12 + 1;
          uVar8 = uVar9;
          uVar12 = uVar11;
        }
LAB_10046274:
        uVar9 = uVar8;
      } while (uVar9 != uVar11);
    }
    if (((uVar12 == *(uint *)(param_1 + 0x18)) ||
        (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x14) + uVar12 * 0x18), *puVar2 != param_2)) ||
       (puVar2[1] != param_3)) {
      puVar1 = (uint *)(param_1 + 0x1c);
      uVar9 = *puVar1;
      if (uVar9 == *(uint *)(param_1 + 0x18)) {
        uVar11 = 0x10;
        if (uVar9 != 0) {
          uVar11 = uVar9 << 1;
        }
        iVar7 = 0x180;
        if (uVar9 != 0) {
          iVar7 = uVar9 * 0x30;
        }
        iVar7 = FUN_1011e290(iVar7);
        if (iVar7 != 0) {
          if (*(int *)(param_1 + 0x18) != 0) {
            uVar9 = 0;
            do {
              uVar8 = uVar9 + 1;
              puVar3 = (undefined8 *)(*(int *)(param_1 + 0x14) + uVar9 * 0x18);
              puVar4 = (undefined8 *)(iVar7 + uVar9 * 0x18);
              uVar15 = *puVar3;
              puVar4[1] = puVar3[1];
              *puVar4 = uVar15;
              puVar4[2] = puVar3[2];
              uVar9 = uVar8;
            } while (uVar8 < *(uint *)(param_1 + 0x18));
          }
          FUN_1011e2b0(*(int *)(param_1 + 0x10));
          *(int *)(param_1 + 0x10) = iVar7;
          *(int *)(param_1 + 0x14) = iVar7;
          *puVar1 = uVar11;
        }
      }
      piVar14 = (int *)(param_1 + 0x14);
      uVar9 = *(uint *)(param_1 + 0x18);
      if (*puVar1 == uVar9) {
        return iVar6;
      }
      for (; uVar12 < uVar9; uVar9 = uVar9 - 1) {
        puVar3 = (undefined8 *)(*piVar14 + uVar9 * 0x18);
        puVar3[1] = puVar3[-2];
        *puVar3 = puVar3[-3];
        puVar3[2] = puVar3[-1];
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      puVar2 = (ulonglong *)(*piVar14 + uVar12 * 0x18);
      puVar2[1] = param_3;
      *puVar2 = param_2;
      puVar2 = (ulonglong *)(*piVar14 + uVar12 * 0x18);
    }
    *(int *)(puVar2 + 2) = iVar6;
  }
  return iVar6;
}

