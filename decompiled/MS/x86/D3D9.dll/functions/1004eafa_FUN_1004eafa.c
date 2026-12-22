/*
 * FUN_1004eafa at 1004eafa
 * undefined __thiscall FUN_1004eafa(void * this, int param_1, void * param_2)
 * Address ranges: 1004eafa-1004eb82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004eafa(void *this,int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) != 0) {
    param_2 = (void *)((int)param_2 * 0x1700 + 0x1d40 + param_1);
    if (*(int *)((int)this + 8) == 0) {
      iVar2 = 0;
      goto LAB_1004eb35;
    }
    do {
      iVar2 = *(int *)((int)this + 4) + 8 + uVar1 * 0x68;
LAB_1004eb35:
      param_1 = *(int *)(iVar2 + 8);
      if (param_1 != 0) {
        FUN_100bf708(param_2,&param_1);
        (**(code **)(**(int **)(iVar2 + 8) + 8))(*(int **)(iVar2 + 8));
      }
      param_1 = *(int *)(iVar2 + 0x34);
      if (param_1 != 0) {
        FUN_100bf708(param_2,&param_1);
        (**(code **)(**(int **)(iVar2 + 0x34) + 8))(*(int **)(iVar2 + 0x34));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 8));
  }
  return;
}

