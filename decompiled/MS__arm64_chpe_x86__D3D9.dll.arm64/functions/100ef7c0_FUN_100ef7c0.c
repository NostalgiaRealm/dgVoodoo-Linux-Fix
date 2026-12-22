/*
 * FUN_100ef7c0 at 100ef7c0
 * undefined FUN_100ef7c0(void)
 * Address ranges: 100ef7c0-100ef84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ef7c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  *(undefined4 *)(param_2 + 0xc2d0) = param_1;
  if ((*(uint *)(*(int *)(&DAT_00006704 + param_2) + 0x1c) >> 0x18 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 0x94f);
    FUN_100272f0(param_2);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,iVar2 != 0);
  }
  return;
}

