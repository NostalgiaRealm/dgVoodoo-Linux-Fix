/*
 * FUN_10010b10 at 10010b10
 * undefined FUN_10010b10(void)
 * Address ranges: 10010b10-10010b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10010b10(int param_1,uint param_2)

{
  uint *puVar1;
  code *extraout_w11;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x32e0) + 0xf0);
  if (*puVar1 != (param_2 & 0xff)) {
    *puVar1 = param_2 & 0xff;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined1 *)(param_1 + 0x2c64) = 1;
  }
  return;
}

