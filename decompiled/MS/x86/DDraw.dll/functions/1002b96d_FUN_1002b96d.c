/*
 * FUN_1002b96d at 1002b96d
 * bool __thiscall FUN_1002b96d(void * this, int param_1)
 * Address ranges: 1002b96d-1002b98f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1002b96d(void *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = FUN_1002b952((int)this); (iVar1 != 0 && (iVar1 != param_1));
      iVar1 = *(int *)(iVar1 + 0x110)) {
  }
  return iVar1 != 0;
}

