/*
 * FUN_180038d30 at 180038d30
 * undefined __cdecl FUN_180038d30(longlong param_1)
 * Address ranges: 180038d30-180038dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038d30(longlong param_1)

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

