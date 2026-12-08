/*
 * FUN_180015f54 at 180015f54
 * HDC __fastcall FUN_180015f54(longlong param_1, HWND param_2, undefined8 * param_3, undefined4 * param_4)
 * Address ranges: 180015f54-180015ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HDC FUN_180015f54(longlong param_1,HWND param_2,undefined8 *param_3,undefined4 *param_4)

{
  HDC hdc;
  HRGN hRgn;
  
  hdc = (HDC)FUN_18002eef8(*(uint *)(param_1 + 0xa0),param_2,(longlong *)(param_1 + -0x48),param_4);
  *param_4 = 0;
  if (hdc != (HDC)0x0) {
    FUN_1800fc580((undefined1 *)param_3,0,0x48);
    *param_3 = hdc;
    GetUpdateRect(param_2,(LPRECT)((longlong)param_3 + 0xc),0);
    hRgn = CreateRectRgn(0,0,0,0);
    GetUpdateRgn(param_2,hRgn,0);
    SelectClipRgn(hdc,hRgn);
    DeleteObject(hRgn);
    ValidateRect(param_2,(RECT *)0x0);
    *param_4 = 1;
  }
  return hdc;
}

