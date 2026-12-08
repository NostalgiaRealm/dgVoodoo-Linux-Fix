/*
 * FUN_1008c960 at 1008c960
 * undefined FUN_1008c960(void)
 * Address ranges: 1008c960-1008c98f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008c960(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x1008c98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_10134298)(iVar1,iVar1,param_3);
  return;
}

