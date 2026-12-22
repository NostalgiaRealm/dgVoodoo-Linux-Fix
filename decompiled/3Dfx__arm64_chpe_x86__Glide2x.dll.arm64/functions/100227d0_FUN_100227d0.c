/*
 * FUN_100227d0 at 100227d0
 * undefined FUN_100227d0(void)
 * Address ranges: 100227d0-1002283f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100227d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x31e8) = param_3;
  *(undefined4 *)(param_1 + 0x31c0) = param_4;
  *(undefined4 *)(param_1 + 0x31c4) = param_5;
  *(undefined4 *)(param_1 + 0x31f0) = *(undefined4 *)(&DAT_1009fbd8 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x3236) = 1;
  FUN_10066c20(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1344),param_2);
  return;
}

