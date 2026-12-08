/*
 * FUN_14000a1c8 at 14000a1c8
 * undefined __fastcall FUN_14000a1c8(longlong param_1, char param_2, ulonglong param_3)
 * Address ranges: 14000a1c8-14000a28a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000a1c8(longlong param_1,char param_2,ulonglong param_3)

{
  DWORD DVar1;
  HWND hWnd;
  longlong local_28 [4];
  
  if ((*(longlong *)(param_1 + 0x1ac8) != 0) && (param_2 != '\0')) {
    FUN_1400241b0(local_28,*(undefined8 *)(param_1 + 0x1ad8));
    FUN_14001de2c((undefined8 *)(param_1 + 0x1ae0),local_28,param_3);
    FUN_1400242d0(local_28);
    SetLastError(0);
    SendMessageW(*(HWND *)(param_1 + 0x1ac8),0x406,0,*(LPARAM *)(param_1 + -0x68));
    DVar1 = GetLastError();
    if ((DVar1 != 0) && (*(char *)(param_1 + 0x1d9c) != '\0')) {
      MessageBoxA(*(HWND *)(param_1 + -0x68),"Cannot communicate to the specified application!",
                  (LPCSTR)0x0,0x10);
      *(undefined1 *)(param_1 + 0x1d9c) = 0;
    }
  }
  hWnd = GetDlgItem(*(HWND *)(param_1 + -0x68),0x3ed);
                    /* WARNING: Could not recover jumptable at 0x00014000a284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(hWnd,1);
  return;
}

