/*
 * FUN_10060680 at 10060680
 * undefined __fastcall FUN_10060680(undefined4 * param_1)
 * Address ranges: 10060680-1006069a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10060680(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100673e4;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  return;
}

