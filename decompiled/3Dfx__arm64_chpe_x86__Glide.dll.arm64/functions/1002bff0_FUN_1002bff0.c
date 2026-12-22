/*
 * FUN_1002bff0 at 1002bff0
 * undefined FUN_1002bff0(void)
 * Address ranges: 1002bff0-1002c023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bff0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x330);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x1002c01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100a71c4)(iVar1,0x408,0,0);
    return;
  }
  return;
}

