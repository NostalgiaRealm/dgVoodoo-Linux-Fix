/*
 * FUN_100141d0 at 100141d0
 * undefined FUN_100141d0(void)
 * Address ranges: 100141d0-10014287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100141d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10070e68(*(undefined4 *)(param_1 + 0x3680),*(undefined4 *)(param_1 + 0x3684),param_2,param_3,
               param_4,param_5);
  if (*(char *)(param_1 + 0x4274) == '\0') {
    FUN_10070ce8(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),0);
    FUN_10070dc8(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),
                 *(undefined4 *)(param_1 + 0x429c),0x2a);
    *(undefined1 *)(param_1 + 0x4274) = 1;
  }
  return;
}

