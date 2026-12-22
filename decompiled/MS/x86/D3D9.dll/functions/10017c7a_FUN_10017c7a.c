/*
 * FUN_10017c7a at 10017c7a
 * undefined4 __thiscall FUN_10017c7a(void * this, undefined4 param_1)
 * Address ranges: 10017c7a-10017cc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10017c7a(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x7dc);
  if (*(int *)(*(int *)((int)this + 0xc) + 0x7e0) == 1) {
    param_1 = 0;
  }
  else if ((iVar1 == 0x100) || (iVar1 == 0x500)) {
    param_1 = 1;
  }
  else if ((iVar1 == 0x300) || (iVar1 == 0x400)) {
    param_1 = 2;
  }
  return param_1;
}

