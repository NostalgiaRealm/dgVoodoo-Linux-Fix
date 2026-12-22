/*
 * FUN_1007a60e at 1007a60e
 * int __stdcall FUN_1007a60e(int param_1)
 * Address ranges: 1007a60e-1007a670
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a60e(int param_1)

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
    BVar3 = TryEnterCriticalSection(DAT_100bc2e4);
    if (BVar3 == 0) {
      FUN_10003861((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    puVar4 = (undefined4 *)(param_1 + -0x70);
    FUN_1007a57d((int)puVar4);
    FUN_1007a385(puVar4);
    FUN_100ae36c(puVar4);
    LeaveCriticalSection(DAT_100bc2e4);
  }
  return iVar2 + -1;
}

