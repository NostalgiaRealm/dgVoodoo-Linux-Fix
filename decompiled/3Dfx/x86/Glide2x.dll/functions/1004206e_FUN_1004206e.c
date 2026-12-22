/*
 * FUN_1004206e at 1004206e
 * undefined __thiscall FUN_1004206e(void * this, int param_1, int param_2, undefined4 param_3, int * param_4, int * param_5, int * param_6)
 * Address ranges: 1004206e-100420f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004206e(void *this,int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
            int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x1510;
  iVar2 = iVar3 + 0x510;
  if (((*(int *)((int)this + param_2 * 4 + iVar3 + 0x704) != *param_4) ||
      (*(int *)((int)this + param_2 * 4 + iVar3 + 0x744) != *param_5)) ||
     (*(int *)((int)this + param_2 * 4 + iVar3 + 0x784) != *param_6)) {
    *(int *)((int)this + param_2 * 4 + iVar3 + 0x704) = *param_4;
    *(int *)((int)this + param_2 * 4 + iVar3 + 0x744) = *param_5;
    *(int *)((int)this + param_2 * 4 + iVar3 + 0x784) = *param_6;
    piVar1 = *(int **)((int)this + iVar3 + 0x514);
    (**(code **)(*piVar1 + 0x48))
              (piVar1,param_2,1,(int)this + (param_2 + 0x7d) * 4 + iVar2,
               (int)this + (param_2 + 0x8d) * 4 + iVar2,(int)this + (param_2 + 0x9d) * 4 + iVar2);
  }
  return;
}

