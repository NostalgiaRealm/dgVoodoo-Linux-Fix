/*
 * FUN_100cbc48 at 100cbc48
 * undefined FUN_100cbc48(void)
 * Address ranges: 100cbc48-100cbcb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cbc48(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100ccf88(param_1,uVar1,0);
    FUN_10132a10(param_1 + 0x100a8 + uVar1 * 0xc18,param_1 + 0x1c228,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

