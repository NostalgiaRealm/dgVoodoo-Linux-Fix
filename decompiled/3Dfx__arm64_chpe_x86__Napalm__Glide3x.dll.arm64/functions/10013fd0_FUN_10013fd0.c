/*
 * FUN_10013fd0 at 10013fd0
 * undefined FUN_10013fd0(void)
 * Address ranges: 10013fd0-1001403f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013fd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x36e8) = param_3;
  *(undefined4 *)(param_1 + 0x36c0) = param_4;
  *(undefined4 *)(param_1 + 0x36c4) = param_5;
  *(undefined4 *)(param_1 + 0x36f0) = *(undefined4 *)(&DAT_100a9f48 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x3736) = 1;
  FUN_10071260(*(undefined4 *)(*(int *)(param_1 + 0x3688) + 0x1344),param_2);
  return;
}

