/*
 * FUN_100242c0 at 100242c0
 * undefined FUN_100242c0(void)
 * Address ranges: 100242c0-10024323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100242c0(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_10091920(*(undefined4 *)(param_1 + 8),0,0x400);
  }
  else {
    FUN_100918f0(*(undefined4 *)(param_1 + 8),param_2,0x400);
  }
  *(undefined1 *)(param_1 + 0x12d) = 1;
  FUN_10024328(param_1,0,0);
  return;
}

