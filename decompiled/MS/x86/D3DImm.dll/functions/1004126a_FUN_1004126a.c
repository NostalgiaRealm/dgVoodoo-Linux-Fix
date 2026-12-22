/*
 * FUN_1004126a at 1004126a
 * undefined4 __fastcall FUN_1004126a(int param_1)
 * Address ranges: 1004126a-1004129b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004126a(int param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar2 = FUN_10008b9f(param_1);
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

