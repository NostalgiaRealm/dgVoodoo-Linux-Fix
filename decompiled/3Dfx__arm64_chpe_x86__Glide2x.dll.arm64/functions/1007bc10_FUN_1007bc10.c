/*
 * FUN_1007bc10 at 1007bc10
 * undefined FUN_1007bc10(void)
 * Address ranges: 1007bc10-1007bd1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007bc10(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  code *extraout_w11;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar7 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  puVar2 = (uint *)(iVar7 + 0x1d64);
  for (uVar5 = *puVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar3 = *(int *)(iVar7 + 0x1d5c) + uVar5 * 0x20;
    if (*(int *)(iVar3 + -0x18) == param_3) {
      uVar6 = *(undefined4 *)(iVar3 + -8);
      FUN_1005ee58(*(undefined4 *)(iVar7 + 0x1d68),uVar6,0,1);
      (*pcVar8)();
      (*extraout_w11)(uVar6);
      uVar9 = *puVar2;
      uVar1 = uVar5;
      if (uVar5 < uVar9) {
        do {
          puVar4 = (undefined8 *)(*(int *)(iVar7 + 0x1d5c) + uVar1 * 0x20);
          uVar1 = uVar1 + 1;
          puVar4[-3] = puVar4[1];
          puVar4[-4] = *puVar4;
          puVar4[-1] = puVar4[3];
          puVar4[-2] = puVar4[2];
          uVar9 = *puVar2;
        } while (uVar1 < uVar9);
      }
      *puVar2 = uVar9 - 1;
    }
  }
  return;
}

