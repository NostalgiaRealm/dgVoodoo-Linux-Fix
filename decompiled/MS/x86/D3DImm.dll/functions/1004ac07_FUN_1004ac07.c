/*
 * FUN_1004ac07 at 1004ac07
 * int __stdcall FUN_1004ac07(int param_1, int param_2, int * param_3)
 * Address ranges: 1004ac07-1004ac3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004ac07(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_3;
  iVar2 = -0x7ff8ffa9;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    param_3 = (int *)0x0;
    iVar2 = FUN_1004af76((void *)(param_1 + 4),param_2,piVar1,(int *)&param_3);
  }
  return iVar2;
}

