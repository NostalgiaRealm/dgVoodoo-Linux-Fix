/*
 * FUN_100ca860 at 100ca860
 * undefined FUN_100ca860(void)
 * Address ranges: 100ca860-100ca8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ca860(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_30 [16];
  
  FUN_101409f0(auStack_30);
  FUN_10006e20(param_1,param_2,param_3);
  FUN_100c94f0(param_1,0);
  FUN_100c92b0(param_1,0);
  if (*(int *)(param_1 + 0xb04) == 1) {
    if ((*(uint *)(param_1 + 0xb0c) >> 5 & 1) == 0) goto LAB_100ca8e0;
  }
  else if (*(int *)(param_1 + 0xb04) != 3) goto LAB_100ca8e0;
  *(undefined4 *)(param_1 + 0x4f0) = 1;
LAB_100ca8e0:
  FUN_100c45e0(param_1);
  FUN_10140940(auStack_30);
  return;
}

