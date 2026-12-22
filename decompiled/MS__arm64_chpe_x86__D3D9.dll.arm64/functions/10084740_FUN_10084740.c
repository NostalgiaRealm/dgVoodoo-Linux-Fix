/*
 * FUN_10084740 at 10084740
 * undefined FUN_10084740(void)
 * Address ranges: 10084740-100847e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084740(int param_1,int param_2)

{
  code *extraout_w11;
  undefined8 uVar1;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x6bc8) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x6bc0) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(param_1 + 0x6bd8) = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_1 + 0x6bd0) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(param_1 + 0x6be8) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x6be0) = uVar1;
  }
  *(uint *)(param_1 + 0xf80) =
       *(uint *)(param_1 + 0xf80) & 0x7fffffff | (uint)(param_2 != 0) << 0x1f;
  return;
}

