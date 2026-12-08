/*
 * FUN_100137e8 at 100137e8
 * undefined FUN_100137e8(void)
 * Address ranges: 100137e8-100138cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100137e8(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (*(char *)(param_1 + 0x2c6b) != '\0') {
    piVar1 = (int *)(param_1 + 0x2ad8);
    if (*piVar1 == 0x20) {
      FUN_10013590(param_1,0);
    }
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar4 = (undefined4 *)(param_1 + *piVar1 * 8 + 0x3338);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,*puVar4);
    puVar4 = (undefined4 *)(param_1 + *piVar1 * 8 + 0x333c);
    uVar3 = (*pcVar2)();
    (*extraout_w11_00)(uVar3,*puVar4);
  }
  return;
}

