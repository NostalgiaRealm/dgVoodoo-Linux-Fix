/*
 * FUN_10022f18 at 10022f18
 * undefined4 __stdcall FUN_10022f18(int param_1, int param_2, HWND param_3)
 * Address ranges: 10022f18-10022f80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10022f18(int param_1,int param_2,HWND param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = 0x88760082;
  if (((*(char *)(param_1 + 0x5c) != '\0') && (uVar2 = 0x80070057, param_2 == 0)) &&
     ((param_3 == (HWND)0x0 || (BVar1 = IsWindow(param_3), BVar1 != 0)))) {
    FUN_10022a96(param_1);
    *(HWND *)(param_1 + 0x4c) = param_3;
    uVar2 = 0;
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

