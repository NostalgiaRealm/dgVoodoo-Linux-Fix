/*
 * FUN_100408f7 at 100408f7
 * int * __thiscall FUN_100408f7(void * this, uint param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * Address ranges: 100408f7-1004096a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_100408f7(void *this,uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *local_18;
  int local_14;
  
  piVar2 = (int *)0x0;
  FUN_1002d6ac(&local_18,0x100);
  uVar1 = FUN_1004f5e7((void *)((int)this + 0x2c),(uint *)((int)this + 0x40),
                       *(char *)((int)this + 0x78),0x51,(int *)&local_18,param_5,param_1,param_2);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_100a477a(local_14 - (int)local_18,local_18);
  }
  thunk_FUN_100ae36c(local_18);
  return piVar2;
}

