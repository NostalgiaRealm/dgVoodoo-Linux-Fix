/*
 * FUN_140024540 at 140024540
 * undefined __fastcall FUN_140024540(LPSTR param_1, LPCSTR param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 140024540-140024561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140024540(LPSTR param_1,LPCSTR param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  wvsprintfA(param_1,param_2,(va_list)&local_res18);
  return;
}

