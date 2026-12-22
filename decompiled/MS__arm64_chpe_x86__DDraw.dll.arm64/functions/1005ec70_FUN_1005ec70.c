/*
 * FUN_1005ec70 at 1005ec70
 * undefined FUN_1005ec70(void)
 * Address ranges: 1005ec70-1005ecbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005ec70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
  uVar1 = (*extraout_w11)(uVar1);
  return uVar1;
}

