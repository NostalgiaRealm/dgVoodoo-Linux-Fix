/*
 * FUN_10035e10 at 10035e10
 * undefined FUN_10035e10(void)
 * Address ranges: 10035e10-10035e93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035e10(int param_1,undefined1 param_2,undefined1 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10035840(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_10014ea8(*(int *)(param_1 + 0x1e8));
    FUN_10035788(param_1);
    FUN_10035620(param_1,param_2,param_3);
    (*(code *)PTR_FUN_100a8090)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3680) + 0x4a0);
  }
  return;
}

