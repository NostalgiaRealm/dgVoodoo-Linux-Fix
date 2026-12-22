/*
 * FUN_100553c0 at 100553c0
 * undefined FUN_100553c0(void)
 * Address ranges: 100553c0-100553f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100553c0(int param_1)

{
  undefined8 uVar1;
  
  if (((*(uint *)(param_1 + 0x6c) & 0x20010) == 0) || ((*(uint *)(param_1 + 0x68) >> 0xc & 1) == 0))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

