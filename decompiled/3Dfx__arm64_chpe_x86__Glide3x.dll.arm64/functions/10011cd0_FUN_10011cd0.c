/*
 * FUN_10011cd0 at 10011cd0
 * undefined FUN_10011cd0(void)
 * Address ranges: 10011cd0-10011d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011cd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x3368) = param_3;
  *(undefined4 *)(param_1 + 0x3340) = param_4;
  *(undefined4 *)(param_1 + 0x3344) = param_5;
  *(undefined4 *)(param_1 + 0x3370) = *(undefined4 *)(&DAT_100a3938 + param_2 * 4);
  *(undefined1 *)(param_1 + 0x33b6) = 1;
  FUN_1006bac0(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1344),param_2);
  return;
}

