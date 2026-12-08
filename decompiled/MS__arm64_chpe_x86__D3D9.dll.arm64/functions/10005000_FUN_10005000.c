/*
 * FUN_10005000 at 10005000
 * undefined FUN_10005000(void)
 * Address ranges: 10005000-1000508f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005000(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((&DAT_1017256a)[param_2 * 0x228] == '\0') {
    FUN_10003ad8(param_1,param_2);
  }
  *param_3 = *(undefined4 *)(&DAT_101724fc + param_2 * 0x45);
  param_3[1] = *(undefined4 *)((int)&DAT_101724fc + param_2 * 0x228 + 4);
  param_3[2] = *(undefined4 *)(&DAT_1017250c + param_2 * 0x45);
  param_3[3] = *(undefined4 *)(&DAT_10171f70 + param_2 * 0x20);
  return;
}

