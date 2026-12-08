/*
 * FUN_10061d60 at 10061d60
 * undefined FUN_10061d60(void)
 * Address ranges: 10061d60-10061e8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061d60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    do {
      FUN_10052c70(*(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar1 * 4 + -4),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 != 0) {
    do {
      FUN_10068050(*(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 != 0) {
    do {
      FUN_100655c0(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    do {
      FUN_100660f0(*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 != 0) {
    do {
      FUN_10067560(*(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 != 0) {
    do {
      FUN_10061790(*(undefined4 *)(*(int *)(param_1 + 0xd8) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

