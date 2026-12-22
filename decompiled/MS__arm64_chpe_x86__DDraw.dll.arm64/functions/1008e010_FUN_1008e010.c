/*
 * FUN_1008e010 at 1008e010
 * undefined FUN_1008e010(void)
 * Address ranges: 1008e010-1008e19f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e010(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *extraout_w11;
  uint uVar9;
  
  uVar9 = *(uint *)(param_2 + 0xd78);
  if (uVar9 != 0xffffffff) {
    iVar6 = *(int *)(param_1 + *(int *)(param_2 + 8) * 0x1700 + 0x1cdc);
    iVar1 = iVar6 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar1);
    uVar5 = uVar9 & 0xffff;
    uVar2 = uVar5 + 2;
    if (uVar5 < uVar2) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x34) + (uVar9 >> 0x10) * 8 + 4);
      do {
        uVar9 = -1 << (ulonglong)(uVar5 & 0x1f);
        uVar7 = uVar5 >> 5;
        uVar5 = (uVar5 & 0xffffffe0) + 0x20;
        puVar4 = (uint *)(iVar6 + uVar7 * 4);
        if (uVar2 < uVar5) {
          uVar9 = 0xffffffffU >> (ulonglong)(0x20 - uVar2 & 0x1f) & uVar9;
        }
        *puVar4 = *puVar4 & (uVar9 ^ 0xffffffff);
      } while (uVar5 < uVar2);
    }
    (*(code *)PTR_FUN_100c9100)(iVar1);
    uVar9 = 0;
    do {
      FUN_10083f50(*(undefined4 *)(param_1 + 0x176c0),*(undefined4 *)(param_2 + uVar9 * 4 + 0xd70),0
                  );
      uVar9 = uVar9 + 1;
    } while (uVar9 < 2);
    uVar9 = 0;
    do {
      puVar3 = (undefined4 *)(param_2 + uVar9 * 4 + 0xd70);
      FUN_1007d030(param_1,*puVar3);
      uVar9 = uVar9 + 1;
      *puVar3 = 0;
    } while (uVar9 < 2);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8);
    *(undefined4 *)(param_2 + 0xd6c) = 0;
    *(uint *)(param_2 + 0xd78) = 0xffffffff;
  }
  return;
}

