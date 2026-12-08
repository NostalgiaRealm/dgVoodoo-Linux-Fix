/*
 * FUN_10029708 at 10029708
 * undefined __fastcall FUN_10029708(int param_1)
 * Address ranges: 10029708-10029727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10029708(int param_1)

{
  int iVar1;
  void *this;
  int extraout_EDX;
  
  iVar1 = FUN_100246a0(*(int *)(param_1 + 0xc));
  if (iVar1 == extraout_EDX) {
    FUN_100246b4(this,*(uint *)(extraout_EDX + 0x10) >> 7 & 1);
  }
  return;
}

