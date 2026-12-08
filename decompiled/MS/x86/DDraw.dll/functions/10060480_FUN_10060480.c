/*
 * FUN_10060480 at 10060480
 * undefined4 * __thiscall FUN_10060480(void * this, byte param_1)
 * Address ranges: 10060480-100604b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10060480(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10066eac;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

