/*
 * FUN_100282b1 at 100282b1
 * undefined __thiscall FUN_100282b1(void * this, int param_1, void * param_2)
 * Address ranges: 100282b1-1002833c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100282b1(void *this,int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) != 0) {
    param_2 = (void *)(param_1 + 0x1d40 + (int)param_2 * 0x1700);
    if (*(int *)((int)this + 8) == 0) {
      iVar2 = 0;
      goto LAB_100282eb;
    }
    do {
      iVar2 = *(int *)((int)this + 4) + 8 + uVar1 * 0x68;
LAB_100282eb:
      param_1 = *(int *)(iVar2 + 8);
      if (param_1 != 0) {
        FUN_100540bd(param_2,&param_1);
        (**(code **)(**(int **)(iVar2 + 8) + 8))(*(int **)(iVar2 + 8));
      }
      param_1 = *(int *)(iVar2 + 0x34);
      if (param_1 != 0) {
        FUN_100540bd(param_2,&param_1);
        (**(code **)(**(int **)(iVar2 + 0x34) + 8))(*(int **)(iVar2 + 0x34));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)this + 8));
  }
  return;
}

