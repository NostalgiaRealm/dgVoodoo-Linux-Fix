/*
 * FUN_1002cb41 at 1002cb41
 * undefined __thiscall FUN_1002cb41(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, uint param_5)
 * Address ranges: 1002cb41-1002cbba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002cb41(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,uint param_5)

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
  FUN_1004675a(this,param_1,param_2,'\0',&param_3,param_4,0,param_5,'\x01',0,
               (uint)*(byte *)(param_3 + 0x28));
  return;
}

