/*
 * FUN_1006915d at 1006915d
 * int * __thiscall FUN_1006915d(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5, uint param_6)
 * Address ranges: 1006915d-100691c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1006915d(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            int param_5,uint param_6)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  
  this_00 = (void *)FUN_100ae355(0x130);
  if ((this_00 != (void *)0x0) &&
     (piVar2 = FUN_1006ca8e(this_00,(int)this,param_1,param_2,param_3,param_4,param_5,param_6,
                            (uint)(*(int *)(*(int *)((int)this + 4) + 0x7c) != 2)),
     piVar2 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar2 + 0x6c))();
    if (cVar1 != '\0') {
      return piVar2 + 0x30;
    }
    (**(code **)piVar2[0x30])(1);
  }
  return (int *)0x0;
}

