/*
 * FUN_1002b4ec at 1002b4ec
 * bool __thiscall FUN_1002b4ec(void * this, int param_1)
 * Address ranges: 1002b4ec-1002b50e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1002b4ec(void *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = FUN_1002b4d1((int)this); (iVar1 != 0 && (iVar1 != param_1));
      iVar1 = *(int *)(iVar1 + 0x110)) {
  }
  return iVar1 != 0;
}

