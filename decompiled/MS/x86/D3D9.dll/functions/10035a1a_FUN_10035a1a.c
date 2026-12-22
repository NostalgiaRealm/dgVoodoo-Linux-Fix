/*
 * FUN_10035a1a at 10035a1a
 * undefined __thiscall FUN_10035a1a(void * this, int param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint * param_6, uint param_7, int param_8, undefined4 param_9)
 * Address ranges: 10035a1a-10035aaa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10035a1a(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            uint *param_6,uint param_7,int param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_3;
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)this + uVar3 * 4 + 0xf830);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))
                (*(undefined4 *)((int)this + uVar3 * 4 + 0xf844),
                 *(undefined4 *)((int)this + uVar3 * 4 + 0xf854),0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  if (*(int **)((int)this + 0xf840) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf840) + 4))
              (*(undefined4 *)((int)this + 0xf864),*(undefined4 *)((int)this + 0xf868),0);
  }
  param_3 = iVar2 + -0x18;
  if (iVar2 == 0) {
    param_3 = 0;
  }
  FUN_100559c4(this,param_1,param_2,'\0',&param_3,param_4,0,param_5,param_6,param_7,param_8,
               (char)param_9,'\x01',0,(uint)*(byte *)(param_3 + 0x28));
  return;
}

