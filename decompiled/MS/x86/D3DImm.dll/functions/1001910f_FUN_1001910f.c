/*
 * FUN_1001910f at 1001910f
 * undefined __thiscall FUN_1001910f(void * this, int param_1, int param_2, undefined4 * param_3, uint param_4, undefined4 param_5)
 * Address ranges: 1001910f-10019172
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001910f(void *this,int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  if (*(int **)((int)this + 0x1e58) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1e58) + 4))
              (*(undefined4 *)((int)this + 0x1e6c),*(undefined4 *)((int)this + 0x1e7c),0);
  }
  if (*(int **)((int)this + 0x1e68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1e68) + 4))
              (*(undefined4 *)((int)this + 0x1e8c),*(undefined4 *)((int)this + 0x1e90),0);
  }
  FUN_1002d7f0(this,param_1,param_2,1,0,param_3,0,param_4,'\x01',param_5);
  return;
}

