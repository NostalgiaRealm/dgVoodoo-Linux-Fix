/*
 * FUN_100381a0 at 100381a0
 * undefined FUN_100381a0(void)
 * Address ranges: 100381a0-1003822b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100381a0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  FUN_10019778(param_1,*(int *)(param_1 + 0x2b2c) != 0,*(int *)(param_1 + 0x2b30) != 0,param_2,
               param_3,param_4,param_5);
  *(undefined1 *)(param_1 + 0x2b88) = param_2;
  *(undefined1 *)(param_1 + 0x2b89) = param_3;
  *(undefined1 *)(param_1 + 0x2b8a) = param_4;
  *(undefined1 *)(param_1 + 0x2b8b) = param_5;
  return;
}

