/*
 * FUN_10043630 at 10043630
 * undefined FUN_10043630(void)
 * Address ranges: 10043630-1004370f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043630(int param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  code *extraout_w11;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = *param_2;
  for (uVar4 = *(uint *)(param_1 + 0xd9fc); uVar4 != 0; uVar4 = uVar4 - 1) {
    if ((*(ulonglong *)(*(int *)(param_1 + 0xd9f4) + uVar4 * 0x18 + -0x18) & 0x7fffffff) ==
        ((ulonglong)uVar3 & 0x7fffffff)) {
      uVar7 = (*pcVar6)();
      (*extraout_w11)(uVar7);
      uVar8 = *(uint *)(param_1 + 0xd9fc);
      uVar5 = uVar4;
      if (uVar4 < uVar8) {
        do {
          uVar1 = uVar5 + 1;
          puVar2 = (undefined8 *)(*(int *)(param_1 + 0xd9f4) + uVar5 * 0x18);
          puVar2[-2] = puVar2[1];
          puVar2[-3] = *puVar2;
          puVar2[-1] = puVar2[2];
          uVar8 = *(uint *)(param_1 + 0xd9fc);
          uVar5 = uVar1;
        } while (uVar1 < uVar8);
      }
      *(uint *)(param_1 + 0xd9fc) = uVar8 - 1;
    }
  }
  return;
}

