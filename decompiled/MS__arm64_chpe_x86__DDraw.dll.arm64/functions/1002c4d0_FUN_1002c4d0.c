/*
 * FUN_1002c4d0 at 1002c4d0
 * undefined FUN_1002c4d0(void)
 * Address ranges: 1002c4d0-1002c4ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c4d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x150) != 0) {
    iVar1 = *(int *)(param_1 + 0x150) + param_2 * 0x20 + 0x10;
                    /* WARNING: Could not recover jumptable at 0x1002c4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100c92f4)(iVar1,iVar1,param_3);
    return;
  }
  return;
}

