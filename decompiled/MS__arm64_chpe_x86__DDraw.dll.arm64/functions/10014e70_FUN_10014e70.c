/*
 * FUN_10014e70 at 10014e70
 * undefined FUN_10014e70(void)
 * Address ranges: 10014e70-1001507b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  uint uVar8;
  undefined4 local_60 [8];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = param_1 + -0x88;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(iVar1);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + -0x14) == 0) {
      FUN_10038910(iVar1,local_60);
      puVar2 = (uint *)(param_1 + -100);
      puVar3 = (uint *)(param_1 + -0x68);
      FUN_10012370(param_1 + -0x20,*(undefined4 *)(param_1 + -0x74),*(undefined4 *)(param_1 + -0x70)
                   ,*puVar3,*puVar2,1,local_60[0],0,0);
      uVar8 = 0;
      if (*puVar2 != 0) {
        do {
          uVar7 = 0;
          if (*puVar3 != 0) {
            do {
              FUN_100388b8(iVar1,*(undefined4 *)(param_1 + -0x70),uVar7);
              uVar6 = FUN_10038860(iVar1,*(undefined4 *)(param_1 + -0x74),uVar7);
              (*(code *)PTR_FUN_100c92cc)
                        (*(int *)(param_1 + -0x28) +
                         (uVar7 + *(int *)(param_1 + -0x5c) * uVar8) * 0x1c + 0xc,0,0,uVar6);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *puVar3);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *puVar2);
      }
    }
    if (*(int *)(param_1 + -0x14) != 0) {
      (*pcVar4)();
      (*extraout_w11_00)(iVar1,param_2,param_3);
    }
  }
  return;
}

