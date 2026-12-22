/*
 * FUN_1001beb0 at 1001beb0
 * undefined FUN_1001beb0(void)
 * Address ranges: 1001beb0-1001c057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_1001beb0(int param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *extraout_w11;
  ulonglong uVar9;
  ulonglong local_30;
  ulonglong local_28;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 != 0) {
    uVar8 = 0;
    uVar7 = uVar2;
    do {
      uVar6 = uVar7 + uVar8 >> 1;
      uVar9 = *(ulonglong *)(*(int *)(iVar1 + 4) + uVar6 * 0x18);
      uVar3 = uVar6;
      if (uVar9 <= param_2) {
        if (param_2 <= uVar9) break;
        uVar8 = uVar6 + 1;
        uVar6 = uVar8;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar8);
    if (((uVar6 != uVar2) &&
        (puVar5 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar6 * 0x18), *puVar5 == param_2)) &&
       (puVar5 != (ulonglong *)0xfffffff0)) goto LAB_1001c044;
  }
  local_28 = param_2;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4,&local_30,param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  uVar8 = 0;
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 != 0) {
    uVar7 = 0;
    uVar6 = uVar2;
    do {
      uVar8 = uVar6 + uVar7 >> 1;
      uVar9 = *(ulonglong *)(*(int *)(iVar1 + 4) + uVar8 * 0x18);
      uVar3 = uVar8;
      if (uVar9 <= param_2) {
        if (param_2 <= uVar9) break;
        uVar7 = uVar8 + 1;
        uVar8 = uVar7;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar7);
  }
  if ((uVar8 == uVar2) ||
     (puVar5 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar8 * 0x18), *puVar5 != param_2)) {
    FUN_1001c058(iVar1,uVar8,param_2,&local_28,&local_30);
  }
  else {
    puVar5[2] = local_30;
  }
  puVar5 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar8 * 0x18);
LAB_1001c044:
  return puVar5 + 2;
}

