/*
 * FUN_10022dae at 10022dae
 * undefined4 __stdcall FUN_10022dae(int param_1, undefined4 * param_2)
 * Address ranges: 10022dae-10022e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10022dae(int param_1,undefined4 *param_2)

{
  BOOL BVar1;
  HRGN hrgn;
  HDC hdc;
  undefined4 uVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar1 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar2 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) != '\0') && (uVar2 = 0x80070057, param_2 != (undefined4 *)0x0)) {
    *param_2 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      hrgn = CreateRectRgn(0,0,0,0);
      hdc = GetDCEx(*(HWND *)(param_1 + 0x4c),(HRGN)0x0,0x10000);
      GetRandomRgn(hdc,hrgn,4);
      ReleaseDC(*(HWND *)(param_1 + 0x4c),hdc);
      if (((hrgn == (HRGN)0x0) || (*(int *)(param_1 + 0x50) == 0)) ||
         (BVar1 = EqualRgn(hrgn,*(HRGN *)(param_1 + 0x50)), BVar1 == 0)) {
        *param_2 = 1;
      }
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x50));
      *(HRGN *)(param_1 + 0x50) = hrgn;
    }
  }
  LeaveCriticalSection(DAT_1006c254);
  return uVar2;
}

