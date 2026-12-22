/*
 * FUN_100cfd70 at 100cfd70
 * undefined4 * __thiscall FUN_100cfd70(void * this, byte param_1)
 * Address ranges: 100cfd70-100cfda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100cfd70(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100da960;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_100d0aac(this);
  }
  return this;
}

