/*
 * FUN_1800b3108 at 1800b3108
 * undefined __fastcall FUN_1800b3108(undefined8 param_1, int param_2, int param_3)
 * Address ranges: 1800b3108-1800b3142
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b3108(undefined8 param_1,int param_2,int param_3)

{
  tagPOINT local_18 [2];
  
  GetCursorPos(local_18);
  if ((local_18[0].x != param_2) || (local_18[0].y != param_3)) {
    SetCursorPos(param_2,param_3);
  }
  return;
}

