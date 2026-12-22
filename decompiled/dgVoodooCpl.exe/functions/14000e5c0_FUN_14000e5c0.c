/*
 * FUN_14000e5c0 at 14000e5c0
 * undefined __fastcall FUN_14000e5c0(longlong param_1, int param_2, ulonglong param_3)
 * Address ranges: 14000e5c0-14000e5ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000e5c0(longlong param_1,int param_2,ulonglong param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),param_2);
                    /* WARNING: Could not recover jumptable at 0x00014000e5e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SendMessageW(hWnd,0x150,param_3 & 0xffffffff,0);
  return;
}

