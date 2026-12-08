/*
 * FUN_10041189 at 10041189
 * undefined4 __fastcall FUN_10041189(int param_1)
 * Address ranges: 10041189-100411ba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10041189(int param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  uVar2 = FUN_10008a86(param_1);
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar2;
}

