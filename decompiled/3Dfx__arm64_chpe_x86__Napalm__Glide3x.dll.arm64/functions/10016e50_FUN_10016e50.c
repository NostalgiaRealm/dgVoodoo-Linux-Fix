/*
 * FUN_10016e50 at 10016e50
 * undefined FUN_10016e50(void)
 * Address ranges: 10016e50-10016f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016e50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_10078638(*(undefined4 *)(param_1 + 0x3680),*(undefined4 *)(param_1 + 0x3684),param_2,param_3,
               param_4,param_5);
  if (*(char *)(param_1 + 0x4274) == '\0') {
    FUN_100784c8(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),0);
    FUN_10078598(*(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(param_1 + 0x4278) + 0x3684),
                 *(undefined4 *)(param_1 + 0x429c),0x2a);
    *(undefined1 *)(param_1 + 0x4274) = 1;
  }
  return;
}

