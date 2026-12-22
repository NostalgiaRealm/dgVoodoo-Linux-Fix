/*
 * FUN_10076f80 at 10076f80
 * undefined FUN_10076f80(void)
 * Address ranges: 10076f80-10076fff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076f80(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      piVar1 = (int *)(param_4 + uVar4 * 4);
      if (*piVar1 != 0) {
        uVar3 = (*pcVar2)();
        (*extraout_w11)(uVar3);
        *piVar1 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  return;
}

