/*
 * FUN_100115b7 at 100115b7
 * undefined __thiscall FUN_100115b7(void * this, int param_1, char param_2)
 * Address ranges: 100115b7-10011605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100115b7(void *this,int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_1 = iVar1 + 0x1f10;
  }
  FUN_1004ada1(*(void **)(iVar1 + 0x2b14),*(int **)((int)this + 8),param_1,
               (undefined4 *)(iVar1 + 0x2b10));
  cVar2 = FUN_100111a5((int)this);
  if (cVar2 == '\0' && param_2 == '\0') {
    (**(code **)(*(int *)this + 0x4c))(0);
  }
  return;
}

