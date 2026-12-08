/*
 * FUN_1000e71a at 1000e71a
 * char __thiscall FUN_1000e71a(void * this, int * param_1)
 * Address ranges: 1000e71a-1000e746
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __thiscall FUN_1000e71a(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 4) != 0) {
    cVar2 = FUN_1000e3a7(this,param_1);
    if (cVar2 != '\0') {
      piVar1 = (int *)(*(int *)((int)this + 4) + 0xbc);
      *piVar1 = *piVar1 + 1;
    }
  }
  return cVar2;
}

