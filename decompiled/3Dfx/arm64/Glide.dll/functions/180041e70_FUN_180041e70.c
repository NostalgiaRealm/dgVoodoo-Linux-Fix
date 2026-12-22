/*
 * FUN_180041e70 at 180041e70
 * undefined __cdecl FUN_180041e70(longlong param_1)
 * Address ranges: 180041e70-180041eeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041e70(longlong param_1)

{
  int local_50 [2];
  tagMSG tStack_48;
  
  local_50[0] = *(int *)(param_1 + 0x40);
  while (0 < local_50[0]) {
    PeekMessageA(&tStack_48,(HWND)0x0,0,0,0x400000);
    (**(code **)(param_1 + 0x98))(param_1 + 0x40,local_50,4,5);
    local_50[0] = *(int *)(param_1 + 0x40);
  }
  return;
}

