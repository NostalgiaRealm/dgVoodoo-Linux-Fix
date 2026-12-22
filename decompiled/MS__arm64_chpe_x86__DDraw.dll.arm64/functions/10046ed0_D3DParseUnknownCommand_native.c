/*
 * D3DParseUnknownCommand_native at 10046ed0
 * undefined D3DParseUnknownCommand_native(void)
 * Address ranges: 10046ed0-10046f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 D3DParseUnknownCommand_native(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((DAT_100d1a3c != 0) ||
     (DAT_100d1a3c = FUN_1003c7d0(s_D3DParseUnknownCommand_100c1cc0), uVar1 = 0, DAT_100d1a3c != 0))
  {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar1 = (*extraout_w11)(param_1,param_2);
  }
  return uVar1;
}

