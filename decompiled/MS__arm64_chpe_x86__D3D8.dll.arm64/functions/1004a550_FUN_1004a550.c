/*
 * FUN_1004a550 at 1004a550
 * undefined FUN_1004a550(void)
 * Address ranges: 1004a550-1004a5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a550(int *param_1)

{
  int iVar1;
  code *extraout_w11;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_10106db8(*(undefined4 *)(*param_1 + 0x176c0),iVar1,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,1);
  }
  return;
}

