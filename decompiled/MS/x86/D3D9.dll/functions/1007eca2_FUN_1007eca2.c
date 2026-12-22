/*
 * FUN_1007eca2 at 1007eca2
 * int * __thiscall FUN_1007eca2(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, uint param_6)
 * Address ranges: 1007eca2-1007ed06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1007eca2(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            uint param_6)

{
  char cVar1;
  void *this_00;
  int *piVar2;
  
  this_00 = (void *)FUN_100d0a95(0x130);
  if ((this_00 != (void *)0x0) &&
     (piVar2 = FUN_10082844(this_00,(int)this,param_1,param_2,param_3,param_4,param_5,param_6,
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

