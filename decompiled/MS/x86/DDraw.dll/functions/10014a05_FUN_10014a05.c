/*
 * FUN_10014a05 at 10014a05
 * bool __thiscall FUN_10014a05(void * this, int param_1, int param_2)
 * Address ranges: 10014a05-10014a49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10014a05(void *this,int param_1,int param_2)

{
  longlong lVar1;
  SIZE_T SVar2;
  int *piVar3;
  
  lVar1 = (ulonglong)(uint)(param_1 * param_2) * 0x20;
  SVar2 = (SIZE_T)lVar1;
  if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
    SVar2 = 0xffffffff;
  }
  piVar3 = (int *)FUN_10060f0e(SVar2);
  *(int **)((int)this + 0x14) = piVar3;
  if (piVar3 != (int *)0x0) {
    FUN_10061055(piVar3,0,param_1 * param_2 * 0x20);
  }
  return *(int *)((int)this + 0x14) != 0;
}

