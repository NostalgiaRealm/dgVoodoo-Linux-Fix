/*
 * FUN_1800046a4 at 1800046a4
 * ulonglong __fastcall FUN_1800046a4(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * Address ranges: 1800046a4-1800046f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800046a4(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  puVar1 = FUN_180003f54();
  uVar2 = FUN_1800042b8((longlong)puVar1,param_1,(ulonglong)param_2,param_3,param_4);
  FUN_180004138(puVar1);
  return uVar2;
}

