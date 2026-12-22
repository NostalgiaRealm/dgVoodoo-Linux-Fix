/*
 * FUN_10041690 at 10041690
 * undefined FUN_10041690(void)
 * Address ranges: 10041690-1004170f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041690(int param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  *(uint *)(param_1 + 0x99c) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x1d41) = 1;
  uVar2 = *(uint *)(param_1 + 0x48c);
  uVar1 = uVar2 & 0xf7ffffff;
  if (param_2 != 0) {
    uVar1 = uVar2 | 0x8000000;
  }
  *(uint *)(param_1 + 0x48c) = uVar1;
  return;
}

