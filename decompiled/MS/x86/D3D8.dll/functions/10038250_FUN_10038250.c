/*
 * FUN_10038250 at 10038250
 * undefined __thiscall FUN_10038250(void * this, int param_1, int param_2, undefined4 * param_3, uint param_4, undefined4 * param_5, undefined4 param_6)
 * Address ranges: 10038250-100382b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10038250(void *this,int param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 *param_5
            ,undefined4 param_6)

{
  if (*(int **)((int)this + 0xdbe4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdbe4) + 4))
              (*(undefined4 *)((int)this + 0xdbf8),*(undefined4 *)((int)this + 0xdc08),0);
  }
  if (*(int **)((int)this + 0xdbf4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdbf4) + 4))
              (*(undefined4 *)((int)this + 0xdc18),*(undefined4 *)((int)this + 0xdc1c),0);
  }
  FUN_10045d09(this,param_1,param_2,'\x01',0,param_3,param_4,param_5,'\0',param_6,0);
  return;
}

