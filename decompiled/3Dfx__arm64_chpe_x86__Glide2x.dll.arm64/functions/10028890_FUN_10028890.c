/*
 * FUN_10028890 at 10028890
 * undefined FUN_10028890(void)
 * Address ranges: 10028890-10028907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028890(int param_1)

{
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x296c) == 2) {
    FUN_1002b990(*(undefined4 *)(param_1 + 0x315c));
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
  }
  *(undefined1 *)(param_1 + 0x3152) = 1;
  return;
}

