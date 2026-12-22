/*
 * FUN_10035995 at 10035995
 * undefined __thiscall FUN_10035995(void * this, int param_1, int param_2, int param_3, undefined4 * param_4, undefined4 * param_5)
 * Address ranges: 10035995-10035a19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10035995(void *this,int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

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
  FUN_10054a9a(this,param_1,param_2,'\0',&param_3,param_4,0,param_5,'\x01',0,
               (uint)*(byte *)(param_3 + 0x28));
  return;
}

