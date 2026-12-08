/*
 * FUN_100206a0 at 100206a0
 * undefined FUN_100206a0(void)
 * Address ranges: 100206a0-1002070f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100206a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x31e8) = param_3;
  *(undefined4 *)(param_1 + 0x31c0) = param_4;
  *(undefined4 *)(param_1 + 0x31c4) = param_5;
  *(undefined4 *)(param_1 + 0x31f0) = *(undefined4 *)(&DAT_10096c08 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x3236) = 1;
  FUN_10061150(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1344),param_2);
  return;
}

