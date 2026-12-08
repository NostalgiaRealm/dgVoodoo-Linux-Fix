/*
 * FUN_1003571f at 1003571f
 * int __thiscall FUN_1003571f(void * this, int * param_1)
 * Address ranges: 1003571f-1003577f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1003571f(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int local_80;
  int local_7c [30];
  
  iVar2 = -0x7ff8ffa9;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x6c)) {
    FUN_10061055(local_7c,0,0x78);
    local_80 = 0x7c;
    iVar2 = FUN_1002aee4(*(void **)this,&local_80);
    if (iVar2 == 0) {
      cVar1 = FUN_10031a0a(&local_80,param_1);
      if (cVar1 == '\0') {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}

