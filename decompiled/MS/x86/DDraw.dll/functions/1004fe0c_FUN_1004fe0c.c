/*
 * FUN_1004fe0c at 1004fe0c
 * int * __fastcall FUN_1004fe0c(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 1004fe0c-1004fe74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1004fe0c(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_1006104a(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_10066e90;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_1006107e(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_10061af0(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_10066e90;
    thunk_FUN_10061061((LPVOID)0x0);
    FUN_10061061(piVar1);
  }
  return (int *)0x0;
}

