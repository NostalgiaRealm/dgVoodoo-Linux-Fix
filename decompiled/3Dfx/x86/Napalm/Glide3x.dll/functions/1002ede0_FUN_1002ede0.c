/*
 * FUN_1002ede0 at 1002ede0
 * undefined4 * __thiscall FUN_1002ede0(void * this, byte param_1)
 * Address ranges: 1002ede0-1002ee17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ede0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1005976c;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_100560e6(this);
  }
  return this;
}

