/*
 * FUN_1006b5c0 at 1006b5c0
 * undefined FUN_1006b5c0(void)
 * Address ranges: 1006b5c0-1006b643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b5c0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x90) != 0) {
    do {
      uVar2 = (*pcVar1)();
      (*extraout_w11)(uVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x90));
  }
  return;
}

