/*
 * FUN_100ab028 at 100ab028
 * undefined FUN_100ab028(void)
 * Address ranges: 100ab028-100ab097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ab028(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100ac338(param_1,uVar1,0);
    FUN_100ff660(param_1 + 0x100a8 + uVar1 * 0xc18,param_1 + 0x1c228,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

