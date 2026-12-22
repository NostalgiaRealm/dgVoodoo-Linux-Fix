/*
 * FUN_18005ed60 at 18005ed60
 * undefined __fastcall FUN_18005ed60(longlong param_1)
 * Address ranges: 18005ed60-18005ed9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ed60(longlong param_1)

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

