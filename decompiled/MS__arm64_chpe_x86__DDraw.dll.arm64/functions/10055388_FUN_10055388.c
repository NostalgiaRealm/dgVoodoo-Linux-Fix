/*
 * FUN_10055388 at 10055388
 * undefined FUN_10055388(void)
 * Address ranges: 10055388-100553b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10055388(int param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x68) >> 0xb & 1) != 0) ||
     (uVar1 = 1, (*(uint *)(param_1 + 0x6c) & 0x20010) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

