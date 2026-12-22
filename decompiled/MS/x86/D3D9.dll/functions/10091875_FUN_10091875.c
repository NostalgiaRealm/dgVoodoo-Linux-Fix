/*
 * FUN_10091875 at 10091875
 * undefined __thiscall FUN_10091875(void * this, int param_1, int param_2)
 * Address ranges: 10091875-100918a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10091875(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10 + param_2;
  FUN_1009d2dc(*(LPVOID *)((int)this + iVar1 * 4 + 0x88));
  *(undefined4 *)((int)this + iVar1 * 4 + 0x88) = 0;
  return;
}

