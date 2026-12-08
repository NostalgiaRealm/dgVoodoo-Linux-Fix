/*
 * FUN_10024b0f at 10024b0f
 * undefined __fastcall FUN_10024b0f(int * param_1)
 * Address ranges: 10024b0f-10024b39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10024b0f(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x11;
  FUN_10022fc0(piVar1);
  iVar2 = FUN_10023682((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10024b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))();
    return;
  }
  return;
}

