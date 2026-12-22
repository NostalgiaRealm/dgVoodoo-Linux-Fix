/*
 * FUN_100b5490 at 100b5490
 * undefined FUN_100b5490(void)
 * Address ranges: 100b5490-100b5503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100b5490(int param_1)

{
  undefined1 uVar1;
  
  FUN_1011cea0(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_100c0690(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

