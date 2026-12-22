/*
 * FUN_10019ae0 at 10019ae0
 * undefined FUN_10019ae0(void)
 * Address ranges: 10019ae0-10019b13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019ae0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x330);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10019b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100aa1c8)(iVar1,0x408,0,0);
    return;
  }
  return;
}

