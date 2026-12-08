/*
 * FUN_10060500 at 10060500
 * undefined __fastcall FUN_10060500(undefined4 * param_1)
 * Address ranges: 10060500-1006051a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10060500(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10066eac;
  if (((HANDLE)param_1[1] != (HANDLE)0x0) && (*(char *)(param_1 + 2) != '\0')) {
    CloseHandle((HANDLE)param_1[1]);
  }
  return;
}

