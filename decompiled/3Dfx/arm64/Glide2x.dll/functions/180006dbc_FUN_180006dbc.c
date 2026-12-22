/*
 * FUN_180006dbc at 180006dbc
 * ulonglong __cdecl FUN_180006dbc(HWND param_1, uint param_2, WPARAM param_3, HWND param_4, undefined8 param_5, int * param_6, longlong param_7, undefined4 * param_8)
 * Address ranges: 180006dbc-180006e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180006dbc(HWND param_1,uint param_2,WPARAM param_3,HWND param_4,undefined8 param_5,
                       int *param_6,longlong param_7,undefined4 *param_8)

{
  WNDPROC pWVar1;
  ulonglong uVar2;
  
  pWVar1 = FUN_180006308();
  uVar2 = FUN_1800069e8((longlong)pWVar1,param_1,(ulonglong)param_2,param_3,param_4,param_6,param_7,
                        param_8);
  FUN_180006780((undefined8 *)pWVar1);
  return uVar2;
}

