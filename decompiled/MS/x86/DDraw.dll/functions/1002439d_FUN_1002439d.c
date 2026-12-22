/*
 * FUN_1002439d at 1002439d
 * undefined __fastcall FUN_1002439d(int * param_1)
 * Address ranges: 1002439d-100243c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002439d(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x11;
  FUN_100229b8(piVar1);
  iVar2 = FUN_1002307a((int)piVar1);
  *piVar1 = 0;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100243c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))();
    return;
  }
  return;
}

