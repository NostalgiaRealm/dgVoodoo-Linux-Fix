/*
 * FUN_10013390 at 10013390
 * undefined FUN_10013390(void)
 * Address ranges: 10013390-100134ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013390(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  uint uVar6;
  
  piVar1 = (int *)(param_1 + 0x130);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x134);
    FUN_10072a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 300));
    FUN_10072a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x128));
    FUN_10072a40(*piVar1,*puVar2,*(undefined4 *)(param_1 + 0x124));
    FUN_100727c8();
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar6 = 0;
    do {
      piVar3 = (int *)(param_1 + 0xe4 + uVar6 * 4);
      if (*piVar3 != 0) {
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5);
        *piVar3 = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xd);
    FUN_10072608();
    uVar6 = 0;
    do {
      FUN_100895e0(*(undefined4 *)(param_1 + uVar6 * 4 + 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xd);
    FUN_10072550(*piVar1);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  return;
}

