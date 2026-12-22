/*
 * FUN_10060590 at 10060590
 * undefined4 __fastcall FUN_10060590(int param_1)
 * Address ranges: 10060590-100605b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10060590(int param_1)

{
  DWORD in_EAX;
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    in_EAX = GetCurrentThreadId();
    if (*(DWORD *)(param_1 + 0x15c) != in_EAX) {
      return in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

