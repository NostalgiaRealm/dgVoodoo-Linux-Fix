/*
 * FUN_10093d78 at 10093d78
 * undefined __stdcall FUN_10093d78(undefined4 param_1, int param_2, int param_3)
 * Address ranges: 10093d78-10093da2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10093d78(undefined4 param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  GetCursorPos(&local_c);
  if ((local_c.x != param_2) || (local_c.y != param_3)) {
    SetCursorPos(param_2,param_3);
  }
  return;
}

