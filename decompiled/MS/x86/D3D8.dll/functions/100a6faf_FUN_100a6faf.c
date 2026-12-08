/*
 * FUN_100a6faf at 100a6faf
 * int * __fastcall FUN_100a6faf(int param_1, int param_2)
 * Address ranges: 100a6faf-100a6ffa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100a6faf(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100ad7d5(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = 0;
    piVar2[3] = 0;
    bVar1 = FUN_100a6f51(piVar2);
    if (bVar1) {
      return piVar2;
    }
    FUN_100a6f35((int)piVar2);
    FUN_100ad7ec(piVar2);
  }
  return (int *)0x0;
}

