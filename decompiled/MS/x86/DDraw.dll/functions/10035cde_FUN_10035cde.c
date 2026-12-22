/*
 * FUN_10035cde at 10035cde
 * undefined4 __stdcall FUN_10035cde(int param_1, undefined4 * param_2)
 * Address ranges: 10035cde-10035d32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10035cde(int param_1,undefined4 *param_2)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar3 = 0x80070057;
  if ((param_2 != (undefined4 *)0x0) && ((*(byte *)(iVar1 + 0x1bc) & 0x10) != 0)) {
    uVar3 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 0x1e0);
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar3;
}

