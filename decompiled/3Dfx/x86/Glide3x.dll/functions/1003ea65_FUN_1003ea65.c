/*
 * FUN_1003ea65 at 1003ea65
 * undefined __fastcall FUN_1003ea65(int * param_1)
 * Address ranges: 1003ea65-1003ea87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003ea65(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      FUN_10002cba((int)piVar1);
                    /* WARNING: Could not recover jumptable at 0x1003ea83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x44))();
      return;
    }
  }
  return;
}

