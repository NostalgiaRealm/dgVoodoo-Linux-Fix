/*
 * FUN_10012220 at 10012220
 * undefined FUN_10012220(void)
 * Address ranges: 10012220-1001224f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012220(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x1001224c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_100ba2e0)(iVar1,iVar1,param_3);
  return;
}

