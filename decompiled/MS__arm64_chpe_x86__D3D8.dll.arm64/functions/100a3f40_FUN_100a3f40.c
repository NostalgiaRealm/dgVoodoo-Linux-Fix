/*
 * FUN_100a3f40 at 100a3f40
 * undefined FUN_100a3f40(void)
 * Address ranges: 100a3f40-100a3fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100a3f40(int param_1)

{
  undefined1 uVar1;
  
  FUN_100fd9e8(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_100addd0(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

