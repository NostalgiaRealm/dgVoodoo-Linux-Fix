/*
 * FUN_1003a3a0 at 1003a3a0
 * undefined FUN_1003a3a0(void)
 * Address ranges: 1003a3a0-1003a3fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a3a0(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  if (DAT_100d1a1c != 0) {
    puVar2 = (undefined4 *)(param_1 + -4);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (DAT_100d1a1c,param_2,DAT_100cd0c0 + 0x54c);
    (*extraout_w11)(uVar1,*puVar2);
  }
  return;
}

