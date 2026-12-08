/*
 * FUN_100acc90 at 100acc90
 * undefined FUN_100acc90(void)
 * Address ranges: 100acc90-100accbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100acc90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x100accbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1016d298)(iVar1,iVar1,param_3);
  return;
}

