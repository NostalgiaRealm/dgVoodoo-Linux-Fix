/*
 * FUN_1007ac98 at 1007ac98
 * undefined FUN_1007ac98(void)
 * Address ranges: 1007ac98-1007ae43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ac98(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6);
    *(int *)(param_1 + 8) = 0;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x1344);
  puVar1 = (uint *)(iVar4 + 0x958);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x954) + uVar7 * 4) == param_1) {
        if (uVar7 != 0xffffffff) {
          uVar7 = uVar7 + 1;
          if (uVar7 < uVar5) {
            do {
              puVar3 = (undefined4 *)(*(int *)(iVar4 + 0x954) + uVar7 * 4);
              uVar7 = uVar7 + 1;
              puVar3[-1] = *puVar3;
            } while (uVar7 < *(uint *)(iVar4 + 0x958));
          }
          *puVar1 = *puVar1 - 1;
        }
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  *(undefined1 *)(param_1 + 0x80) = 1;
  puVar2 = (undefined8 *)(param_1 + 0x78);
  (*(code *)PTR_FUN_10191110)(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)puVar2,0xffffffff,0);
  (*(code *)PTR_FUN_10191070)(param_1 + 0x60);
  (*(code *)PTR_FUN_1019104c)(*(undefined4 *)puVar2);
  (*(code *)PTR_FUN_1019104c)(*(undefined4 *)(param_1 + 0x7c));
  *puVar2 = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 != 0) {
    FUN_10141330(iVar4);
    FUN_10156200(iVar4,0x24);
  }
  *(int *)(param_1 + 0x10) = 0;
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    FUN_10141330(iVar4);
    FUN_10156200(iVar4,0x24);
  }
  *(int *)(param_1 + 0xc) = 0;
  return;
}

