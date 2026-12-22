/*
 * FUN_10065770 at 10065770
 * undefined FUN_10065770(void)
 * Address ranges: 10065770-1006589f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065770(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    do {
      FUN_10056810(*(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar1 * 4 + -4),0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 != 0) {
    do {
      FUN_1006be00(*(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 != 0) {
    do {
      FUN_10068f70(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    do {
      FUN_10069f30(*(undefined4 *)(*(int *)(param_1 + 0xc0) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 != 0) {
    do {
      FUN_1006b240(*(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 != 0) {
    do {
      FUN_100653b0(*(undefined4 *)(*(int *)(param_1 + 0xd8) + iVar1 * 4 + -4));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

