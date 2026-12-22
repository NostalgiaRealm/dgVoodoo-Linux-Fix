/*
 * FUN_10066b70 at 10066b70
 * undefined FUN_10066b70(void)
 * Address ranges: 10066b70-10066bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066b70(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_30 [16];
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    FUN_1009e290(auStack_30);
    uVar1 = 0;
    if (*(uint *)(param_1 + 0xa0) != 0) {
      do {
        FUN_10057db0(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar1 * 4),param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xa0));
    }
    FUN_1009e1e0(auStack_30);
  }
  return;
}

