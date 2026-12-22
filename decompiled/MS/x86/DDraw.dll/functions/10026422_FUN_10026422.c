/*
 * FUN_10026422 at 10026422
 * int __fastcall FUN_10026422(int param_1)
 * Address ranges: 10026422-10026473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10026422(int param_1)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 300); uVar3 = uVar3 + 1) {
    iVar2 = FUN_10032cd5(*(int *)(*(int *)(param_1 + 0x128) + uVar3 * 4));
    if (iVar2 < 0) break;
  }
  LeaveCriticalSection(DAT_1006c254);
  return iVar2;
}

