/*
 * FUN_10011990 at 10011990
 * undefined FUN_10011990(void)
 * Address ranges: 10011990-100119ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011990(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x36e8) = param_3;
  *(undefined4 *)(param_1 + 0x36c0) = param_4;
  *(undefined4 *)(param_1 + 0x36c4) = param_5;
  *(undefined4 *)(param_1 + 0x36f0) = *(undefined4 *)(&DAT_1009ff48 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x3736) = 1;
  FUN_1006a000(*(undefined4 *)(*(int *)(param_1 + 0x3688) + 0x1344),param_2);
  return;
}

