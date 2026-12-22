/*
 * FUN_1006e6a0 at 1006e6a0
 * undefined FUN_1006e6a0(void)
 * Address ranges: 1006e6a0-1006e94b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e6a0(undefined4 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  code *extraout_w11;
  uint uVar14;
  
  puVar1 = param_1 + 0x12;
  *param_1 = &PTR_FUN_100a93d0;
  uVar13 = *puVar1;
  if (uVar13 != 0) {
    uVar14 = uVar13;
    do {
      uVar7 = uVar14 - 1;
      if (uVar7 < uVar13) {
        piVar11 = (int *)(param_1[0x11] + uVar7 * 0x10 + 0xc);
      }
      else {
        piVar11 = (int *)&DAT_00000004;
      }
      piVar11 = (int *)*piVar11;
      iVar12 = piVar11[3];
      if (iVar12 != -1) {
        do {
          puVar2 = (uint *)(*piVar11 + iVar12 * 0x18);
          uVar13 = *puVar2;
          if (uVar13 == 0xffffffff) break;
          uVar5 = uVar13 & 0xffff;
          uVar3 = puVar2[1] + uVar5;
          if (uVar5 < uVar3) {
            iVar6 = *(int *)(param_1[0xd] + (uVar13 >> 0x10) * 8 + 4);
            do {
              uVar13 = -1 << (ulonglong)(uVar5 & 0x1f);
              uVar8 = uVar5 >> 5;
              uVar5 = (uVar5 & 0xffffffe0) + 0x20;
              puVar2 = (uint *)(iVar6 + uVar8 * 4);
              if (uVar3 < uVar5) {
                uVar13 = 0xffffffffU >> (ulonglong)(0x20 - uVar3 & 0x1f) & uVar13;
              }
              *puVar2 = *puVar2 & (uVar13 ^ 0xffffffff);
            } while (uVar5 < uVar3);
          }
          iVar12 = *(int *)(*piVar11 + iVar12 * 0x18 + 0x10);
        } while (iVar12 != -1);
      }
      FUN_1008d260(*piVar11);
      FUN_1008d1f0(piVar11,0x14);
      uVar13 = *puVar1;
      uVar14 = uVar14 + 1;
      if (uVar14 < uVar13) {
        do {
          puVar4 = (undefined8 *)(param_1[0x11] + uVar14 * 0x10);
          uVar14 = uVar14 + 1;
          puVar4[-1] = puVar4[1];
          puVar4[-2] = *puVar4;
          uVar13 = *puVar1;
        } while (uVar14 < uVar13);
      }
      uVar13 = uVar13 - 1;
      *puVar1 = uVar13;
      uVar14 = uVar7;
    } while (uVar7 != 0);
  }
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = param_1 + 0xe;
  uVar13 = 0;
  if (*puVar1 != 0) {
    do {
      if (*(int *)(param_1[0xd] + uVar13 * 8) != 0) {
        uVar10 = (*pcVar9)();
        (*extraout_w11)(uVar10);
      }
      FUN_1008d1f0(*(undefined4 *)(param_1[0xd] + uVar13 * 8 + 4),1);
      uVar13 = uVar13 + 1;
    } while (uVar13 < *puVar1);
  }
  FUN_1008d260(param_1[0xd]);
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  *puVar1 = 0;
  param_1[6] = 0;
  (*(code *)PTR_FUN_100b2034)(param_1 + 7);
  FUN_1008d260(param_1[0x10]);
  param_1[0x10] = 0;
  *(undefined8 *)(param_1 + 0x11) = 0;
  param_1[0x13] = 0;
  FUN_1008d260(param_1[0xd]);
  return;
}

