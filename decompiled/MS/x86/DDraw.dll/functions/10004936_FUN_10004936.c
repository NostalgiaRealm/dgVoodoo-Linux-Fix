/*
 * FUN_10004936 at 10004936
 * bool __fastcall FUN_10004936(uint param_1)
 * Address ranges: 10004936-10004979
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10004936(uint param_1)

{
  BOOL BVar1;
  bool bVar2;
  uint uVar3;
  
  bVar2 = false;
  if (DAT_1006c240 == 0) {
    uVar3 = 0;
    while( true ) {
      BVar1 = TryEnterCriticalSection(DAT_1006c230);
      bVar2 = BVar1 != 0;
      if ((BVar1 != 0) || (param_1 <= uVar3)) break;
      Sleep(1);
      uVar3 = uVar3 + 1;
    }
    if (BVar1 != 0) {
      DAT_1006c240 = DAT_1006c240 + 1;
    }
  }
  return bVar2;
}

