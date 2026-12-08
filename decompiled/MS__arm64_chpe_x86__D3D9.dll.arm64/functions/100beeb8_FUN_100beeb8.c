/*
 * FUN_100beeb8 at 100beeb8
 * undefined FUN_100beeb8(void)
 * Address ranges: 100beeb8-100bef1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100beeb8(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_10132a40(*(undefined4 *)(param_1 + 8),0,0x400);
  }
  else {
    FUN_10132a10(*(undefined4 *)(param_1 + 8),param_2,0x400);
  }
  *(undefined1 *)(param_1 + 0x12d) = 1;
  FUN_100bef20(param_1,0,0);
  return;
}

