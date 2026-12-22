/*
 * FUN_1006b9c0 at 1006b9c0
 * undefined FUN_1006b9c0(void)
 * Address ranges: 1006b9c0-1006ba63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b9c0(int param_1,int param_2)

{
  code *extraout_w11;
  undefined8 uVar1;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x4f58) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x4f50) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(param_1 + 0x4f68) = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_1 + 0x4f60) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(param_1 + 0x4f78) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x4f70) = uVar1;
  }
  *(uint *)(param_1 + 0x664) =
       *(uint *)(param_1 + 0x664) & 0x7fffffff | (uint)(param_2 != 0) << 0x1f;
  return;
}

