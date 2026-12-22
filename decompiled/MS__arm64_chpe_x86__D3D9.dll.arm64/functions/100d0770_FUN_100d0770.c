/*
 * FUN_100d0770 at 100d0770
 * undefined FUN_100d0770(void)
 * Address ranges: 100d0770-100d07d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d0770(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_10156570(*(undefined4 *)(param_1 + 8),0,0x400);
  }
  else {
    FUN_10156540(*(undefined4 *)(param_1 + 8),param_2,0x400);
  }
  *(undefined1 *)(param_1 + 0x12d) = 1;
  FUN_100d07d8(param_1,0,0);
  return;
}

