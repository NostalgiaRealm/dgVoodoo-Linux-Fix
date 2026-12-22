/*
 * FUN_100a7a56 at 100a7a56
 * int * __fastcall FUN_100a7a56(int param_1, int param_2)
 * Address ranges: 100a7a56-100a7aa1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100a7a56(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_100ae355(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = 0;
    piVar2[3] = 0;
    bVar1 = FUN_100a79f8(piVar2);
    if (bVar1) {
      return piVar2;
    }
    FUN_100a79dc((int)piVar2);
    FUN_100ae36c(piVar2);
  }
  return (int *)0x0;
}

