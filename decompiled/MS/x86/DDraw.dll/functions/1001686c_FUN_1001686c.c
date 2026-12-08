/*
 * FUN_1001686c at 1001686c
 * int __thiscall FUN_1001686c(void * this, int * param_1, int param_2, int param_3)
 * Address ranges: 1001686c-100168d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1001686c(void *this,int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_18 [5];
  
  iVar3 = -0x7fffbffb;
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,local_18,0);
  if (-1 < iVar2) {
    iVar2 = *(int *)((int)this + 0x2c);
    if ((((local_18[0] == 4) && (cVar1 = FUN_10006ab2(*(int *)((int)this + 0x34)), cVar1 == '\0'))
        && (*(int *)(*(int *)((int)this + 0x44) + 0x1200) == 0)) &&
       (cVar1 = FUN_1005076f(*(void **)(*(int *)((int)this + 0x40) + 0x176c0)), cVar1 != '\0')) {
      return iVar2 * param_3 + param_2;
    }
    iVar3 = -1;
  }
  return iVar3;
}

