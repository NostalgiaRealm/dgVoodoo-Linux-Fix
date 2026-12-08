/*
 * FUN_100c4a20 at 100c4a20
 * undefined FUN_100c4a20(void)
 * Address ranges: 100c4a20-100c4a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100c4a20(int param_1)

{
  undefined1 uVar1;
  
  FUN_10131428(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_100cea20(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

