/*
 * FUN_1007a17b at 1007a17b
 * int __stdcall FUN_1007a17b(int param_1)
 * Address ranges: 1007a17b-1007a1e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a17b(int param_1)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
    BVar3 = TryEnterCriticalSection(DAT_100ba2e4);
    if (BVar3 == 0) {
      FUN_1000389b((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    puVar4 = (undefined4 *)(param_1 + -0x70);
    FUN_1007a0e6((int)puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10079ee8(puVar4);
      FUN_100ad7ec(puVar4);
    }
    LeaveCriticalSection(DAT_100ba2e4);
  }
  return iVar2 + -1;
}

