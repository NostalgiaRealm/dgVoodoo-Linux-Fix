/*
 * FUN_10060eda at 10060eda
 * undefined __cdecl FUN_10060eda(SIZE_T param_1)
 * Address ranges: 10060eda-10060ef0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10060eda(SIZE_T param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,param_1);
  return;
}

