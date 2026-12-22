/*
 * FUN_10066a50 at 10066a50
 * undefined FUN_10066a50(void)
 * Address ranges: 10066a50-10066acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066a50(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_30 [16];
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    FUN_1009e290(auStack_30);
    uVar1 = 0;
    if (*(uint *)(param_1 + 0xa0) != 0) {
      do {
        FUN_10057b20(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar1 * 4),param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xa0));
    }
    FUN_1009e1e0(auStack_30);
  }
  return;
}

