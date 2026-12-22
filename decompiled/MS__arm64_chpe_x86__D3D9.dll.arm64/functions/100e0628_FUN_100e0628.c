/*
 * FUN_100e0628 at 100e0628
 * undefined FUN_100e0628(void)
 * Address ranges: 100e0628-100e068f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e0628(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100e1468(param_1,uVar1,0);
    FUN_10156540(param_1 + uVar1 * 0xc18 + 0x100c8,param_1 + 0x1c248,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

