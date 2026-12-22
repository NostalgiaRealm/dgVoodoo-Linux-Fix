/*
 * FUN_1002ca3f at 1002ca3f
 * undefined __thiscall FUN_1002ca3f(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, uint param_5, uint param_6)
 * Address ranges: 1002ca3f-1002cab9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002ca3f(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,uint param_5,
            uint param_6)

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
  FUN_1004675a(this,param_1,param_2,'\0',&param_3,param_4,param_5,param_6,'\0',0,
               (uint)*(byte *)(param_3 + 0x28));
  return;
}

