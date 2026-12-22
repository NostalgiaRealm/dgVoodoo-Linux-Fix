/*
 * FUN_10054860 at 10054860
 * undefined FUN_10054860(void)
 * Address ranges: 10054860-1005491f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054860(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100a49ac;
  if (param_1[0x2a0] != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  FUN_100895e0(param_1[0x5f2]);
  *(undefined8 *)(param_1 + 0x5f2) = 0;
  *(undefined8 *)(param_1 + 0x5f4) = 0;
  FUN_100895e0(param_1[0x5ee]);
  *(undefined8 *)(param_1 + 0x5ee) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  FUN_10061ec0(param_1 + 0x54e);
  FUN_100895e0(param_1[0x549]);
  FUN_10001bd0(param_1);
  return;
}

