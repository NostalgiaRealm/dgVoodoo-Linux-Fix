/*
 * FUN_100b6d40 at 100b6d40
 * undefined FUN_100b6d40(void)
 * Address ranges: 100b6d40-100b6ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b6d40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_30 [16];
  
  FUN_10121070(auStack_30);
  FUN_10006690(param_1,param_2,param_3);
  FUN_100b5970(param_1,0);
  FUN_100b5710(param_1,0);
  if (*(int *)(param_1 + 0xb04) == 1) {
    if ((*(uint *)(param_1 + 0xb0c) >> 5 & 1) == 0) goto LAB_100b6dc0;
  }
  else if (*(int *)(param_1 + 0xb04) != 3) goto LAB_100b6dc0;
  *(undefined4 *)(param_1 + 0x4f0) = 1;
LAB_100b6dc0:
  FUN_100b1850(param_1);
  FUN_10120fc0(auStack_30);
  return;
}

