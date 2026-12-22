/*
 * FUN_140008f0c at 140008f0c
 * undefined __fastcall FUN_140008f0c(longlong param_1)
 * Address ranges: 140008f0c-140008fb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140008f0c(longlong param_1)

{
  int iVar1;
  HWND hWnd;
  LRESULT LVar2;
  undefined1 local_res8 [8];
  undefined4 local_res10 [6];
  byte local_88 [128];
  
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40e);
  LVar2 = SendMessageA(hWnd,0x147,0,0);
  if ((int)LVar2 == -1) {
    FUN_140025ac8(local_88,0,0x80);
    FUN_14000e510(param_1,0x40e,(LPARAM)local_88,0x80);
    local_res10[0] = 0;
    iVar1 = FUN_140024c6c(local_88,(byte *)" %d %c",local_res10,local_res8);
    if (iVar1 == 1) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 0xef) = local_res10[0];
    }
  }
  return;
}

