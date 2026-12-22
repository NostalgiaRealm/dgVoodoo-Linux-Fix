/*
 * FUN_10060600 at 10060600
 * undefined4 * __thiscall FUN_10060600(void * this, byte param_1)
 * Address ranges: 10060600-10060637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10060600(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100673e4;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_10061061(this);
  }
  return this;
}

