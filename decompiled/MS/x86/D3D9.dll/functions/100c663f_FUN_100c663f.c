/*
 * FUN_100c663f at 100c663f
 * int * __fastcall FUN_100c663f(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 100c663f-100c66a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100c663f(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_100d0185(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_100da188;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_100d01b9(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_100d0330(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_100da188;
    thunk_FUN_100d019c((LPVOID)0x0);
    FUN_100d019c(piVar1);
  }
  return (int *)0x0;
}

