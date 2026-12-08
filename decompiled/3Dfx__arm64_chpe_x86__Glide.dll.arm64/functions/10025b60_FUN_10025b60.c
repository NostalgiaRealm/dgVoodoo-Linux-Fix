/*
 * FUN_10025b60 at 10025b60
 * undefined FUN_10025b60(void)
 * Address ranges: 10025b60-10025bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025b60(int param_1)

{
  ulonglong uVar1;
  
  FUN_100259e8(param_1);
  do {
    uVar1 = FUN_10024070(param_1);
  } while ((uVar1 & 1) != 0);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

