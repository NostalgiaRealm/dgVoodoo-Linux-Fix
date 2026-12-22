/*
 * FUN_100ac6bc at 100ac6bc
 * int __thiscall FUN_100ac6bc(void * this, int param_1)
 * Address ranges: 100ac6bc-100ac6f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100ac6bc(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x1b + (int)this) == '\0')) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_1 + -1) * 0x120 + *(int *)((int)this + 0x18);
    iVar1 = (-(uint)(*(int *)(iVar1 + 4) != 0) & 0x80) + 0x20 + DAT_100b908c + iVar1;
  }
  return iVar1;
}

