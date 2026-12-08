/*
 * FUN_10029f00 at 10029f00
 * undefined FUN_10029f00(void)
 * Address ranges: 10029f00-10029f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10029f00(int param_1)

{
  undefined1 uVar1;
  
  FUN_10090568(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_10033b00(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

