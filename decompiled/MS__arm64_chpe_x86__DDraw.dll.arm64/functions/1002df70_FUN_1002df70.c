/*
 * FUN_1002df70 at 1002df70
 * undefined FUN_1002df70(void)
 * Address ranges: 1002df70-1002dfe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1002df70(int param_1)

{
  undefined1 uVar1;
  
  FUN_1009dc70(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_10038370(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

