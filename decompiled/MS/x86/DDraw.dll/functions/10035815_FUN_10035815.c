/*
 * FUN_10035815 at 10035815
 * int __thiscall FUN_10035815(void * this, int * param_1, int * param_2, uint param_3, int param_4)
 * Address ranges: 10035815-1003586a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10035815(void *this,int *param_1,int *param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int local_80 [31];
  
  iVar2 = -0x7ff8ffa9;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x6c)) {
    FUN_100319d8(param_2,local_80);
    iVar2 = FUN_10032cde(*(void **)this,param_1,local_80,param_3,param_4);
    cVar1 = FUN_10031a0a(local_80,param_2);
    if (cVar1 == '\0') {
      iVar2 = -0x7ff8ffa9;
    }
  }
  return iVar2;
}

