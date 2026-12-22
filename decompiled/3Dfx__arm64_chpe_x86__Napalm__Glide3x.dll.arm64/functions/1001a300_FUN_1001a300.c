/*
 * FUN_1001a300 at 1001a300
 * undefined FUN_1001a300(void)
 * Address ranges: 1001a300-1001a333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a300(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x330);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001a32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100b21c8)(iVar1,0x408,0,0);
    return;
  }
  return;
}

