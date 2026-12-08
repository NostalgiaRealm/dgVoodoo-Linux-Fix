/*
 * FUN_10056eed at 10056eed
 * int * __stdcall FUN_10056eed(SIZE_T param_1, undefined4 * param_2)
 * Address ranges: 10056eed-10056f64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10056eed(SIZE_T param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_1005c915(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_10060fcc;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    puVar2 = (undefined4 *)FUN_1005c949(param_1);
    piVar1[2] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1[1] = param_1;
      FUN_1005cbc0(puVar2,param_2,param_1);
      (**(code **)(*piVar1 + 4))(piVar1);
      return piVar1;
    }
    *piVar1 = (int)&PTR_FUN_10060fcc;
    thunk_FUN_1005c92c((LPVOID)0x0);
    FUN_1005c92c(piVar1);
  }
  return (int *)0x0;
}

