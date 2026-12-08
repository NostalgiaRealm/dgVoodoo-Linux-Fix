/*
 * FUN_10063030 at 10063030
 * undefined FUN_10063030(void)
 * Address ranges: 10063030-100630af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063030(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_30 [16];
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    FUN_10096870(auStack_30);
    uVar1 = 0;
    if (*(uint *)(param_1 + 0xa0) != 0) {
      do {
        FUN_10053f80(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar1 * 4),param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xa0));
    }
    FUN_100967c0(auStack_30);
  }
  return;
}

