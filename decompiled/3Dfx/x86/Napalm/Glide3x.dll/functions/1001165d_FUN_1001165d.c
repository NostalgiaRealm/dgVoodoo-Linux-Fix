/*
 * FUN_1001165d at 1001165d
 * undefined __thiscall FUN_1001165d(void * this, int * param_1, char param_2)
 * Address ranges: 1001165d-100116ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001165d(void *this,int *param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_1 = (int *)(iVar1 + 0x1f10);
  }
  FUN_1004a6a5(*(void **)(iVar1 + 0x2b14),*(int *)((int)this + 8),param_1,
               (undefined4 *)(iVar1 + 0x2b10));
  cVar2 = FUN_10011243((int)this);
  if (cVar2 == '\0' && param_2 == '\0') {
    (**(code **)(*(int *)this + 0x4c))(0);
  }
  return;
}

