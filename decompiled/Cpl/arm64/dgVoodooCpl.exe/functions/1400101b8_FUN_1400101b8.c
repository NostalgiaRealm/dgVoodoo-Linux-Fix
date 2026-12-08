/*
 * FUN_1400101b8 at 1400101b8
 * int __cdecl FUN_1400101b8(longlong param_1, undefined8 param_2, undefined8 param_3, LPARAM param_4, LPARAM param_5)
 * Address ranges: 1400101b8-14001025b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1400101b8(longlong param_1,undefined8 param_2,undefined8 param_3,LPARAM param_4,
                 LPARAM param_5)

{
  int extraout_w0;
  int iVar1;
  HWND pHVar2;
  LRESULT LVar3;
  
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  LVar3 = SendMessageW(pHVar2,0x14a,0,param_4);
  extraout_w0 = (int)LVar3;
  if (extraout_w0 + 2U < 2) {
    iVar1 = -1;
  }
  else {
    pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    LVar3 = SendMessageW(pHVar2,0x151,(longlong)extraout_w0,param_5);
    iVar1 = extraout_w0;
    if (LVar3 == -1) {
      iVar1 = -1;
    }
  }
  return iVar1;
}

