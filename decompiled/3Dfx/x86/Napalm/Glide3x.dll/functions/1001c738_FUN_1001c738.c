/*
 * FUN_1001c738 at 1001c738
 * undefined __thiscall FUN_1001c738(void * this, undefined4 * param_1, int param_2, int param_3)
 * Address ranges: 1001c738-1001c7d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001c738(void *this,undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int local_18 [5];
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x36a8) + 0x38))
                    (*(int **)((int)this + 0x36a8),local_18,0);
  if (((-1 < iVar2) && (local_18[0] == 4)) &&
     (cVar1 = FUN_1003fab3(*(void **)(*(int *)((int)this + 0x3680) + 0x176c0)), cVar1 != '\0')) {
    FUN_10044b56(*(void **)(*(int *)((int)this + 0x3688) + 0x1344),*(int **)((int)this + 0x36a8),
                 param_2,param_3 + param_2,param_1,'\0');
    return;
  }
  FUN_10044cd1(*(void **)(*(int *)((int)this + 0x3688) + 0x1344),*(uint *)((int)this + 0x36a8),
               (void *)(*(int *)((int)this + 0x3688) + 0x1470),param_2,param_3 + param_2,param_1);
  return;
}

