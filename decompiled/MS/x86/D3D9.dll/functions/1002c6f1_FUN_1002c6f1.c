/*
 * FUN_1002c6f1 at 1002c6f1
 * bool __fastcall FUN_1002c6f1(uint param_1)
 * Address ranges: 1002c6f1-1002c75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002c6f1(uint param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = false;
  if (DAT_100e0aa0 == 0) {
    LOCK();
    piVar1 = (int *)(DAT_100e0aa4 + 0x20);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if ((iVar2 == 0) && (*(int *)(DAT_100e0aa4 + 0x1c) != 0)) {
      LOCK();
      *(int *)(DAT_100e0aa4 + 0x20) = *(int *)(DAT_100e0aa4 + 0x20) + -1;
      UNLOCK();
    }
    else {
      uVar4 = 0;
      while( true ) {
        BVar3 = TryEnterCriticalSection(DAT_100e0a98);
        bVar5 = BVar3 != 0;
        if (BVar3 != 0) break;
        if (param_1 <= uVar4) {
          return false;
        }
        Sleep(1);
        uVar4 = uVar4 + 1;
      }
      DAT_100e0aa0 = DAT_100e0aa0 + 1;
    }
  }
  return bVar5;
}

