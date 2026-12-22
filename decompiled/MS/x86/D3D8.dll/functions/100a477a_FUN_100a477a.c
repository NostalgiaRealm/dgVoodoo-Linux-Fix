/*
 * FUN_100a477a at 100a477a
 * int * __fastcall FUN_100a477a(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 100a477a-100a47e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100a477a(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_100ae355(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_100b6bd0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_100ae389(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_100aee10(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_100b6bd0;
    thunk_FUN_100ae36c((LPVOID)0x0);
    FUN_100ae36c(piVar1);
  }
  return (int *)0x0;
}

