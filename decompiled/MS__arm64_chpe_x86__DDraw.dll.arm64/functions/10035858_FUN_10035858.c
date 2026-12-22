/*
 * FUN_10035858 at 10035858
 * undefined FUN_10035858(void)
 * Address ranges: 10035858-100358bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035858(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_10036558(param_1,uVar1,0);
    FUN_1009f000(param_1 + uVar1 * 0xc18 + 200,param_1 + 0xc248,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

