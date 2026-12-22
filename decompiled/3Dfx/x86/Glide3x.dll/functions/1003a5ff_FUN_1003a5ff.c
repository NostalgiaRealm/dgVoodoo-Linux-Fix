/*
 * FUN_1003a5ff at 1003a5ff
 * int * __fastcall FUN_1003a5ff(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 1003a5ff-1003a665
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_1003a5ff(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_10052d7f(0x28);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[7] = 0;
    piVar1[8] = param_3;
    piVar1[1] = param_2;
    piVar1[6] = 1;
    piVar1[9] = param_4;
    uVar2 = FUN_1003a550(piVar1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
    FUN_1003a525((int)piVar1);
    FUN_10052d96(piVar1);
  }
  return (int *)0x0;
}

