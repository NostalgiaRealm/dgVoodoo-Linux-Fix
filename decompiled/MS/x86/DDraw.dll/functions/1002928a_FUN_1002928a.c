/*
 * FUN_1002928a at 1002928a
 * undefined __fastcall FUN_1002928a(int param_1)
 * Address ranges: 1002928a-100292a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002928a(int param_1)

{
  int iVar1;
  void *this;
  int extraout_EDX;
  
  iVar1 = FUN_10023f2f(*(int *)(param_1 + 0xc));
  if (iVar1 == extraout_EDX) {
    FUN_10023f43(this,*(uint *)(extraout_EDX + 0x10) >> 7 & 1);
  }
  return;
}

