/*
 * FUN_100812ff at 100812ff
 * bool __thiscall FUN_100812ff(void * this, int param_1, int param_2)
 * Address ranges: 100812ff-10081343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100812ff(void *this,int param_1,int param_2)

{
  longlong lVar1;
  SIZE_T SVar2;
  int *piVar3;
  
  lVar1 = (ulonglong)(uint)(param_1 * param_2) * 0x20;
  SVar2 = (SIZE_T)lVar1;
  if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
    SVar2 = 0xffffffff;
  }
  piVar3 = (int *)FUN_100d01b9(SVar2);
  *(int **)((int)this + 0x14) = piVar3;
  if (piVar3 != (int *)0x0) {
    FUN_100d0300(piVar3,0,param_1 * param_2 * 0x20);
  }
  return *(int *)((int)this + 0x14) != 0;
}

