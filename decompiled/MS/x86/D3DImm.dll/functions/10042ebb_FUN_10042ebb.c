/*
 * FUN_10042ebb at 10042ebb
 * bool __thiscall FUN_10042ebb(void * this, int param_1, char param_2)
 * Address ranges: 10042ebb-10042eeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10042ebb(void *this,int param_1,char param_2)

{
  bool bVar1;
  
  if (*(char *)((int)this + 0x9d8) == '\0') {
    if ((*(int *)(param_1 + 4) == 0) || (param_2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = *(int *)(param_1 + 4) == 2;
  }
  return bVar1;
}

