/*
 * FUN_1005bf2c at 1005bf2c
 * int * __fastcall FUN_1005bf2c(int param_1, int param_2)
 * Address ranges: 1005bf2c-1005bf77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1005bf2c(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_1006104a(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = 0;
    piVar2[3] = 0;
    bVar1 = FUN_1005bece(piVar2);
    if (bVar1) {
      return piVar2;
    }
    FUN_1005beb2((int)piVar2);
    FUN_10061061(piVar2);
  }
  return (int *)0x0;
}

