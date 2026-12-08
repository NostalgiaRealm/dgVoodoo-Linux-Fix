/*
 * FUN_100603b0 at 100603b0
 * undefined __fastcall FUN_100603b0(int param_1)
 * Address ranges: 100603b0-10060402
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100603b0(int param_1)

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

