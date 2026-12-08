/*
 * FUN_100256f0 at 100256f0
 * undefined FUN_100256f0(void)
 * Address ranges: 100256f0-1002573b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100256f0(int param_1)

{
  ulonglong uVar1;
  
  FUN_10025578(param_1);
  do {
    uVar1 = FUN_10023c00(param_1);
  } while ((uVar1 & 1) != 0);
  (*(code *)PTR_FUN_1009d090)(*(int *)(param_1 + 0x3180) + 0x4a0);
  return;
}

