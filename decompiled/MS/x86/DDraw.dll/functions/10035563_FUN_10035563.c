/*
 * FUN_10035563 at 10035563
 * int __stdcall FUN_10035563(int param_1, RECT * param_2, int param_3, int * param_4, uint param_5, int * param_6)
 * Address ranges: 10035563-100355b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10035563(int param_1,RECT *param_2,int param_3,int *param_4,uint param_5,int *param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)(param_3 + 4);
  }
  cVar1 = FUN_1003624d(*(void **)(param_1 + 4),piVar2);
  if (cVar1 == '\0') {
    if (param_3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(param_3 + 4);
    }
    iVar3 = FUN_1002f5d6(*(void **)(param_1 + 4),param_2,piVar2,param_4,param_5,param_6);
  }
  return iVar3;
}

