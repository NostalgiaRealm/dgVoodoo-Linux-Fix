/*
 * FUN_100cf390 at 100cf390
 * undefined __fastcall FUN_100cf390(int param_1)
 * Address ranges: 100cf390-100cf3e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100cf390(int param_1)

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

