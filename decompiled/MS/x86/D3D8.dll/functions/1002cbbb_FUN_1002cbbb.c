/*
 * FUN_1002cbbb at 1002cbbb
 * undefined __thiscall FUN_1002cbbb(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint * param_6, uint param_7, int param_8, undefined4 param_9)
 * Address ranges: 1002cbbb-1002cc40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002cbbb(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            uint *param_6,uint param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  
  iVar1 = param_3;
  if (*(int **)((int)this + 0xdacc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdacc) + 4))
              (*(undefined4 *)((int)this + 0xdae0),*(undefined4 *)((int)this + 0xdaf0),0);
  }
  if (*(int **)((int)this + 0xdadc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdadc) + 4))
              (*(undefined4 *)((int)this + 0xdb00),*(undefined4 *)((int)this + 0xdb04),0);
  }
  param_3 = iVar1 + -0x18;
  if (iVar1 == 0) {
    param_3 = 0;
  }
  FUN_10047607(this,param_1,param_2,'\0',&param_3,param_4,0,param_5,param_6,param_7,param_8,
               (char)param_9,'\x01',0,(uint)*(byte *)(param_3 + 0x28));
  return;
}

