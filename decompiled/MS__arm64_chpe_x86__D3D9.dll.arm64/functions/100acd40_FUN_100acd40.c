/*
 * FUN_100acd40 at 100acd40
 * undefined FUN_100acd40(void)
 * Address ranges: 100acd40-100acdd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100acd40(undefined4 *param_1)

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
  FUN_10156270(*param_1);
  return;
}

