/*
 * FUN_1004d820 at 1004d820
 * undefined FUN_1004d820(void)
 * Address ranges: 1004d820-1004d84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004d820(int param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x68) >> 0xb & 1) != 0) ||
     (uVar1 = 1, (*(uint *)(param_1 + 0x6c) & 0x20010) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

