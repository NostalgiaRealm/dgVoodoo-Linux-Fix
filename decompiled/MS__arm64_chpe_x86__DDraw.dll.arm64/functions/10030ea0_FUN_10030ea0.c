/*
 * FUN_10030ea0 at 10030ea0
 * undefined FUN_10030ea0(void)
 * Address ranges: 10030ea0-10030f0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030ea0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100320a0(param_1,uVar1,0);
    FUN_100918f0(param_1 + 0xa8 + uVar1 * 0xc18,param_1 + 0xc228,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

