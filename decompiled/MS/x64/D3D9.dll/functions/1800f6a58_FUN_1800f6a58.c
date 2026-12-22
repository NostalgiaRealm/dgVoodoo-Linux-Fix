/*
 * FUN_1800f6a58 at 1800f6a58
 * ulonglong __fastcall FUN_1800f6a58(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * Address ranges: 1800f6a58-1800f6aa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f6a58(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  puVar1 = FUN_1800f6208();
  uVar2 = FUN_1800f666c((longlong)puVar1,param_1,(ulonglong)param_2,param_3,param_4);
  FUN_1800f6298(puVar1);
  return uVar2;
}

