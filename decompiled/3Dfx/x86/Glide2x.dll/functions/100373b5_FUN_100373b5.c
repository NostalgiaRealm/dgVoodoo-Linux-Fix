/*
 * FUN_100373b5 at 100373b5
 * int * __fastcall FUN_100373b5(int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100373b5-1003741b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100373b5(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_1004f8df(0x28);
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
    uVar2 = FUN_10037306(piVar1);
    if ((char)uVar2 != '\0') {
      return piVar1;
    }
    FUN_100372db((int)piVar1);
    FUN_1004f8f6(piVar1);
  }
  return (int *)0x0;
}

