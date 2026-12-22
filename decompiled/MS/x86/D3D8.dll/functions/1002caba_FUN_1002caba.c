/*
 * FUN_1002caba at 1002caba
 * undefined __thiscall FUN_1002caba(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, undefined4 param_6, uint * param_7, uint param_8, int param_9, undefined4 param_10)
 * Address ranges: 1002caba-1002cb40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002caba(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
            undefined4 param_6,uint *param_7,uint param_8,int param_9,undefined4 param_10)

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
  FUN_10047607(this,param_1,param_2,'\0',&param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (char)param_10,'\0',0,(uint)*(byte *)(param_3 + 0x28));
  return;
}

