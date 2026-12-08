/*
 * FUN_18005e840 at 18005e840
 * undefined __fastcall FUN_18005e840(longlong param_1)
 * Address ranges: 18005e840-18005e8ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e840(longlong param_1)

{
  int iVar1;
  tagMSG local_38;
  
  iVar1 = *(int *)(param_1 + 0x40);
  while (0 < iVar1) {
    PeekMessageA(&local_38,(HWND)0x0,0,0,0x400000);
    (**(code **)(param_1 + 0x98))(param_1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x40);
  }
  return;
}

