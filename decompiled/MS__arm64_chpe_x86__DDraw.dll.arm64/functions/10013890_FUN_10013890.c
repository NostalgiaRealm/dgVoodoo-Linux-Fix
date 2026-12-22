/*
 * FUN_10013890 at 10013890
 * undefined FUN_10013890(void)
 * Address ranges: 10013890-100138bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013890(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80) + param_2 * 0x1c + 0xc;
                    /* WARNING: Could not recover jumptable at 0x100138bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_100c92f4)(iVar1,iVar1,param_3);
  return;
}

