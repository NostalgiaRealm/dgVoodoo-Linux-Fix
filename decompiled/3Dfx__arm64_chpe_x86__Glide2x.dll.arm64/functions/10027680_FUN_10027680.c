/*
 * FUN_10027680 at 10027680
 * undefined FUN_10027680(void)
 * Address ranges: 10027680-100276b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027680(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x330);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x100276ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1009d1c4)(iVar1,0x408,0,0);
    return;
  }
  return;
}

