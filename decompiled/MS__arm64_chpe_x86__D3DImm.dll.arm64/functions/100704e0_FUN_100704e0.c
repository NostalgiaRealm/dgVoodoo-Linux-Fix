/*
 * FUN_100704e0 at 100704e0
 * undefined FUN_100704e0(void)
 * Address ranges: 100704e0-1007069b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100704e0(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  code *extraout_w11;
  uint uVar10;
  
  uVar7 = 0x80070057;
  if (param_2 != 0) {
    iVar6 = *(int *)(param_1 + 4);
    uVar7 = 0x887602f0;
    puVar1 = (uint *)(iVar6 + 0x9c);
    if (*puVar1 != 0) {
      piVar2 = (int *)(iVar6 + 0x98);
      uVar10 = 0;
      do {
        piVar4 = (int *)(*piVar2 + uVar10 * 8);
        if ((*(char *)((int)piVar4 + 5) != '\0') &&
           (piVar4 = (int *)(*(int *)(iVar6 + 0x8c) + *piVar4 * 8), *piVar4 == param_2)) {
          *(undefined4 *)(piVar4[1] + 0x9c) = 0;
          uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar7);
          puVar3 = (uint *)(iVar6 + 0x90);
          *(undefined1 *)(*piVar2 + uVar10 * 8 + 4) = 1;
          *(undefined1 *)(*piVar2 + uVar10 * 8 + 5) = 0;
          uVar9 = *puVar3;
          uVar8 = *(uint *)(*piVar2 + uVar10 * 8);
          if (uVar8 < uVar9) {
            uVar8 = uVar8 + 1;
            if (uVar8 < uVar9) {
              do {
                puVar5 = (undefined8 *)(*(int *)(iVar6 + 0x8c) + uVar8 * 8);
                uVar8 = uVar8 + 1;
                puVar5[-1] = *puVar5;
                uVar9 = *puVar3;
              } while (uVar8 < uVar9);
            }
            *puVar3 = uVar9 - 1;
          }
          uVar8 = uVar10 + 1;
          if (uVar8 < *puVar1) {
            do {
              puVar3 = (uint *)(*piVar2 + uVar8 * 8);
              uVar9 = *puVar3;
              if (*(uint *)(*piVar2 + uVar10 * 8) <= uVar9) {
                *puVar3 = uVar9 - 1;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *puVar1);
          }
          *(undefined1 *)(iVar6 + 0xd3) = 1;
          return 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *puVar1);
    }
  }
  return uVar7;
}

