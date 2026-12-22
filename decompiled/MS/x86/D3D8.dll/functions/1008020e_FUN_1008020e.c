/*
 * FUN_1008020e at 1008020e
 * undefined4 * __fastcall FUN_1008020e(undefined4 * param_1)
 * Address ranges: 1008020e-10080273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1008020e(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25f] = 0;
  param_1[0x260] = 0;
  param_1[0x261] = 0;
  param_1[0x262] = 0;
  param_1[0x263] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0xffff;
  FUN_1005de0c(param_1 + 1);
  FUN_1005de0c(param_1 + 0x2d);
  return param_1;
}

