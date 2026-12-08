/*
 * FUN_10060fcd at 10060fcd
 * undefined __cdecl FUN_10060fcd(LPVOID param_1)
 * Address ranges: 10060fcd-10060fe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10060fcd(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_1);
  return;
}

