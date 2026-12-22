/*
 * FUN_10047cad at 10047cad
 * int * __stdcall FUN_10047cad(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 10047cad-10047d24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10047cad(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_100503df(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_10055fb4;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_10050413(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_10050e80(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_10055fb4;
    thunk_FUN_100503f6((LPVOID)0x0);
    FUN_100503f6(piVar1);
  }
  return (int *)0x0;
}

