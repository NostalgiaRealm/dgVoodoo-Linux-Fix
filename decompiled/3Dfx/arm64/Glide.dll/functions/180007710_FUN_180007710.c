/*
 * FUN_180007710 at 180007710
 * undefined8 __cdecl FUN_180007710(undefined8 param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180007710-18000771b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180007710(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  WNDPROC pWVar1;
  ulonglong uVar2;
  int *in_x5;
  longlong in_x6;
  undefined4 *in_x7;
  
  pWVar1 = FUN_180006c68();
  uVar2 = FUN_180007348((longlong)pWVar1,param_1,(ulonglong)param_2,param_3,param_4,in_x5,in_x6,
                        in_x7);
  FUN_1800070e0((undefined8 *)pWVar1);
  return uVar2;
}

