/*
 * FUN_1003587d at 1003587d
 * undefined __thiscall FUN_1003587d(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, uint param_5, undefined4 * param_6)
 * Address ranges: 1003587d-10035902
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1003587d(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,uint param_5,
            undefined4 *param_6)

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
  FUN_10054a9a(this,param_1,param_2,'\0',&param_3,param_4,param_5,param_6,'\0',0,
               (uint)*(byte *)(param_3 + 0x28));
  return;
}

