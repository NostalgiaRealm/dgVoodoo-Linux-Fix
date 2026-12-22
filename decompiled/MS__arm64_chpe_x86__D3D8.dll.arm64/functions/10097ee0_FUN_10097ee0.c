/*
 * FUN_10097ee0 at 10097ee0
 * undefined FUN_10097ee0(void)
 * Address ranges: 10097ee0-10097f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10097ee0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x10097f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1015429c)(iVar1,iVar1,param_3);
  return;
}

