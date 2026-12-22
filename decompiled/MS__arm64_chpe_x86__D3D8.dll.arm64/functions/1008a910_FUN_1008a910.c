/*
 * FUN_1008a910 at 1008a910
 * undefined FUN_1008a910(void)
 * Address ranges: 1008a910-1008a9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a910(undefined4 *param_1)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = param_1 + 2;
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  *puVar1 = 0;
  FUN_1011e2b0(*param_1);
  return;
}

