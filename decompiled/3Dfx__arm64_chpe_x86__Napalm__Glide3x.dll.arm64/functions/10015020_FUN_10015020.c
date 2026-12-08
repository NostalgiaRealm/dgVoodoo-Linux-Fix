/*
 * FUN_10015020 at 10015020
 * undefined FUN_10015020(void)
 * Address ranges: 10015020-1001506b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015020(int param_1)

{
  ulonglong uVar1;
  
  FUN_10014ea8(param_1);
  do {
    uVar1 = FUN_10014410(param_1);
  } while ((uVar1 & 1) != 0);
  (*(code *)PTR_FUN_100a8090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

