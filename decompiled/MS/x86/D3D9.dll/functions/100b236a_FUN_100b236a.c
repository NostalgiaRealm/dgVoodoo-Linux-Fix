/*
 * FUN_100b236a at 100b236a
 * undefined4 __thiscall FUN_100b236a(void * this, int param_1)
 * Address ranges: 100b236a-100b23aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100b236a(void *this,int param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  uStack_c = 0;
  iVar1 = *(int *)(param_1 * 0x1700 + 0x6c0 + *(int *)((int)this + 0x3a8));
  if (iVar1 == 0xb000) {
    uStack_c = 3;
  }
  else if (iVar1 == 0xc000) {
    uStack_c = 5;
  }
  else if (iVar1 == 0xc100) {
    uStack_c = 6;
  }
  return uStack_c;
}

