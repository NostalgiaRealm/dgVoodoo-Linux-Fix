/*
 * FUN_100d61b0 at 100d61b0
 * undefined FUN_100d61b0(void)
 * Address ranges: 100d61b0-100d61df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d61b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x150) != 0) {
    iVar1 = *(int *)(param_1 + 0x150) + param_2 * 0x20 + 0x10;
                    /* WARNING: Could not recover jumptable at 0x100d61d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1019129c)(iVar1,iVar1,param_3);
    return;
  }
  return;
}

