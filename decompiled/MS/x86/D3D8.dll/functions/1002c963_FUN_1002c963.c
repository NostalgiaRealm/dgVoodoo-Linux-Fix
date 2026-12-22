/*
 * FUN_1002c963 at 1002c963
 * undefined __thiscall FUN_1002c963(void * this, int param_1, int param_2, undefined4 * param_3, uint param_4, undefined4 param_5)
 * Address ranges: 1002c963-1002c9c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c963(void *this,int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  if (*(int **)((int)this + 0xdacc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdacc) + 4))
              (*(undefined4 *)((int)this + 0xdae0),*(undefined4 *)((int)this + 0xdaf0),0);
  }
  if (*(int **)((int)this + 0xdadc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdadc) + 4))
              (*(undefined4 *)((int)this + 0xdb00),*(undefined4 *)((int)this + 0xdb04),0);
  }
  FUN_1004675a(this,param_1,param_2,'\x01',0,param_3,0,param_4,'\x01',param_5,0);
  return;
}

