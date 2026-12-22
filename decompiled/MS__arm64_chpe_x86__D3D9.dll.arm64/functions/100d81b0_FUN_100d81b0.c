/*
 * FUN_100d81b0 at 100d81b0
 * undefined FUN_100d81b0(void)
 * Address ranges: 100d81b0-100d8223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100d81b0(int param_1)

{
  undefined1 uVar1;
  
  FUN_10154e60(*(int *)(param_1 + -0x80) + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 + 0x1880)
  ;
  uVar1 = FUN_100e3520(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x24),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44));
  return uVar1;
}

