/*
 * FUN_1002efa0 at 1002efa0
 * undefined FUN_1002efa0(void)
 * Address ranges: 1002efa0-1002f147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002efa0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_100a70bc)(*(undefined4 *)(param_1 + 0x130));
  DAT_100a97f8 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x295c);
  (*(code *)PTR_FUN_100a703c)(iVar4 + 0x4a0);
  puVar1 = (uint *)(iVar4 + 0x4c8);
  if (*puVar1 != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c4) + uVar5 * 4) == param_1) {
        if (uVar5 != 0xffffffff) {
          uVar6 = 0;
          if (*(uint *)(iVar4 + 0x4bc) != 0) {
            do {
              piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 0x4b8) + uVar6 * 4) + 0xd60);
              if (*piVar2 == param_1) {
                *piVar2 = 0;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(iVar4 + 0x4bc));
          }
          uVar6 = *puVar1;
          if (uVar5 < uVar6) {
            uVar5 = uVar5 + 1;
            if (uVar5 < uVar6) {
              do {
                puVar3 = (undefined4 *)(*(int *)(iVar4 + 0x4c4) + uVar5 * 4);
                uVar5 = uVar5 + 1;
                puVar3[-1] = *puVar3;
                uVar6 = *(uint *)(iVar4 + 0x4c8);
              } while (uVar5 < uVar6);
            }
            *puVar1 = uVar6 - 1;
          }
        }
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  (*(code *)PTR_FUN_100a7090)(iVar4 + 0x4a0);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar4 = *(int *)(param_1 + 4);
  FUN_10072af8(*(undefined4 *)(iVar4 + 0x295c),*(undefined4 *)(iVar4 + 0x94),param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

