/*
 * FUN_18005d920 at 18005d920
 * undefined __fastcall FUN_18005d920(longlong param_1)
 * Address ranges: 18005d920-18005d95a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d920(longlong param_1)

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

