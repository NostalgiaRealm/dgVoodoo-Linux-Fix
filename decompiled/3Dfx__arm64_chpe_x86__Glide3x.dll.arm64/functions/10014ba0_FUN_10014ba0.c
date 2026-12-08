/*
 * FUN_10014ba0 at 10014ba0
 * undefined FUN_10014ba0(void)
 * Address ranges: 10014ba0-10014beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014ba0(int param_1)

{
  ulonglong uVar1;
  
  FUN_10014a18(param_1);
  do {
    uVar1 = FUN_10013378(param_1);
  } while ((uVar1 & 1) != 0);
  (*(code *)PTR_FUN_100a0090)(*(int *)(param_1 + 0x3300) + 0x4a0);
  return;
}

