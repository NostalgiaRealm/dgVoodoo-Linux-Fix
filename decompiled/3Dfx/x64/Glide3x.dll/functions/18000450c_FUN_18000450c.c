/*
 * FUN_18000450c at 18000450c
 * ulonglong __fastcall FUN_18000450c(HWND param_1, uint param_2, WPARAM param_3, HWND param_4)
 * Address ranges: 18000450c-180004558
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000450c(HWND param_1,uint param_2,WPARAM param_3,HWND param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  puVar1 = FUN_180003f10();
  uVar2 = FUN_180004120((longlong)puVar1,param_1,(ulonglong)param_2,param_3,param_4);
  FUN_180003fa0(puVar1);
  return uVar2;
}

