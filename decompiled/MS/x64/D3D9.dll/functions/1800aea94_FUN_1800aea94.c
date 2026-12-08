/*
 * FUN_1800aea94 at 1800aea94
 * int __fastcall FUN_1800aea94(longlong param_1)
 * Address ranges: 1800aea94-1800aeb0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800aea94(longlong param_1)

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
    BVar3 = TryEnterCriticalSection(DAT_1801133a8);
    if (BVar3 == 0) {
      FUN_180004670(0);
    }
    puVar4 = (undefined8 *)(param_1 + -0xa0);
    FUN_1800ae1f0((longlong)puVar4);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_1800add90(puVar4);
      FUN_1800fc3d0(puVar4);
    }
    LeaveCriticalSection(DAT_1801133a8);
  }
  return iVar2 + -1;
}

