/*
 * FUN_1004a4e4 at 1004a4e4
 * int * __stdcall FUN_1004a4e4(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 1004a4e4-1004a55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1004a4e4(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_10052d7f(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_100581fc;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_10052db3(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_100537e0(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_100581fc;
    thunk_FUN_10052d96((LPVOID)0x0);
    FUN_10052d96(piVar1);
  }
  return (int *)0x0;
}

