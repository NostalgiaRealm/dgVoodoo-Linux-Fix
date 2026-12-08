/*
 * FUN_180060460 at 180060460
 * undefined __fastcall FUN_180060460(longlong param_1)
 * Address ranges: 180060460-18006049a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060460(longlong param_1)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = GetHandleInformation(*(HANDLE *)(param_1 + 0xb8),local_res8);
  if (BVar1 == 0) {
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

