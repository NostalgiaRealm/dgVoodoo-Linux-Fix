/*
 * FUN_10059663 at 10059663
 * int __thiscall FUN_10059663(void * this, int param_1, int param_2)
 * Address ranges: 10059663-100596bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10059663(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1700;
  if (param_2 == 1) {
    iVar1 = iVar1 + 0x1a10;
  }
  else if (param_2 == 2) {
    iVar1 = iVar1 + 0x1a70;
  }
  else if (param_2 == 3) {
    iVar1 = iVar1 + 0x1ad0;
  }
  else if (param_2 == 4) {
    iVar1 = iVar1 + 0x1b30;
  }
  else {
    if (param_2 != 5) {
      return 0;
    }
    iVar1 = iVar1 + 0x1b90;
  }
  return iVar1 + *(int *)((int)this + 4);
}

