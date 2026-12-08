/*
 * thunk_FUN_10060ef1 at 10060f17
 * undefined __cdecl thunk_FUN_10060ef1(LPVOID param_1)
 * Address ranges: 10060f17-10060f1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_10060ef1
 */

void __cdecl thunk_FUN_10060ef1(LPVOID param_1)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  if (param_1 != (LPVOID)0x0) {
    dwFlags = 0;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,dwFlags,param_1);
  }
  return;
}

