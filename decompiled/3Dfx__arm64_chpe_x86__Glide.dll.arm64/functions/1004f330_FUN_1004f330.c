/*
 * FUN_1004f330 at 1004f330
 * undefined FUN_1004f330(void)
 * Address ranges: 1004f330-1004f3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f330(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1004e918(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10029798(*(int *)(param_1 + 0x3c));
    FUN_1004e860(param_1);
    FUN_1004e680(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100a7090)(*(int *)(*(int *)(param_1 + 0x3c) + 0x3180) + 0x4a0);
  }
  return;
}

