/*
 * FUN_1002ec70 at 1002ec70
 * undefined __fastcall FUN_1002ec70(int param_1)
 * Address ranges: 1002ec70-1002ecc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ec70(int param_1)

{
  tagMSG local_24;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x40);
  while (0 < local_8) {
    PeekMessageA(&local_24,(HWND)0x0,0,0,0x400000);
    (**(code **)(param_1 + 0x8c))(param_1 + 0x40,&local_8,4,5);
    local_8 = *(int *)(param_1 + 0x40);
  }
  return;
}

