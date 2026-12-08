/*
 * FUN_10060c50 at 10060c50
 * undefined FUN_10060c50(void)
 * Address ranges: 10060c50-10060cdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10060c50(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x18)) {
    FUN_1005f6c8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x18) = param_2;
    *(undefined1 *)(param_1 + 0x620) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

