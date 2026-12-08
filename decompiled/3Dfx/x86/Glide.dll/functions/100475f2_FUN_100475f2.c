/*
 * FUN_100475f2 at 100475f2
 * int * __stdcall FUN_100475f2(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 100475f2-10047669
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_100475f2(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_1004fc5f(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_10054fe4;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_1004fc93(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_10050370(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_10054fe4;
    thunk_FUN_1004fc76((LPVOID)0x0);
    FUN_1004fc76(piVar1);
  }
  return (int *)0x0;
}

