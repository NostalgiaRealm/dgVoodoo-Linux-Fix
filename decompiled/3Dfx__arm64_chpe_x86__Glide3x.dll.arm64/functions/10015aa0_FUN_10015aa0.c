/*
 * FUN_10015aa0 at 10015aa0
 * undefined FUN_10015aa0(void)
 * Address ranges: 10015aa0-10015b6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  FUN_10072e98(*(undefined4 *)(param_1 + 0x3300),*(undefined4 *)(param_1 + 0x3304),param_2,param_3,
               param_4,param_5);
  if (*(char *)(param_1 + 0x3ef4) == '\0') {
    iVar1 = *(int *)(param_1 + 0x3ef8);
    FUN_10072d28(*(undefined4 *)(iVar1 + 0x3300),*(undefined4 *)(iVar1 + 0x3304),0);
    iVar1 = *(int *)(param_1 + 0x3ef8);
    FUN_10072df8(*(undefined4 *)(iVar1 + 0x3300),*(undefined4 *)(iVar1 + 0x3304),
                 *(undefined4 *)(param_1 + 0x3f1c),0x2a);
    *(undefined1 *)(param_1 + 0x3ef4) = 1;
  }
  return;
}

