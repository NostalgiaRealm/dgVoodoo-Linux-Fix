/*
 * FUN_100ba220 at 100ba220
 * undefined FUN_100ba220(void)
 * Address ranges: 100ba220-100ba24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ba220(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x100ba24c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1019129c)(iVar1,iVar1,param_3);
  return;
}

