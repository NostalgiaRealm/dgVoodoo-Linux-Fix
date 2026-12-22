/*
 * FUN_180031650 at 180031650
 * bool __fastcall FUN_180031650(uint param_1)
 * Address ranges: 180031650-1800316da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180031650(uint param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = false;
  if (DAT_18010fd60 == 0) {
    LOCK();
    piVar1 = (int *)(DAT_1801101a8 + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if ((iVar2 == 0) && (*(int *)(DAT_1801101a8 + 0x2c) != 0)) {
      LOCK();
      *(int *)(DAT_1801101a8 + 0x30) = *(int *)(DAT_1801101a8 + 0x30) + -1;
      UNLOCK();
    }
    else {
      uVar4 = 0;
      while( true ) {
        BVar3 = TryEnterCriticalSection(DAT_18010fd68);
        bVar5 = BVar3 != 0;
        if (BVar3 != 0) break;
        if (param_1 <= uVar4) {
          return false;
        }
        Sleep(1);
        uVar4 = uVar4 + 1;
      }
      DAT_18010fd60 = DAT_18010fd60 + 1;
    }
  }
  return bVar5;
}

