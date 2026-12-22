/*
 * FUN_1800ad9b8 at 1800ad9b8
 * int __fastcall FUN_1800ad9b8(longlong param_1)
 * Address ranges: 1800ad9b8-1800ada2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ad9b8(longlong param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0x10) + iVar2 + -1 == 0) {
    BVar3 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar3 == 0) {
      FUN_1800045fc(0);
    }
    puVar4 = (undefined8 *)(param_1 + -0xa0);
    FUN_1800ad138((longlong)puVar4);
    FUN_1800accec(puVar4);
    FUN_1800f9cf0(puVar4);
    LeaveCriticalSection(DAT_1801101a8);
  }
  return iVar2 + -1;
}

