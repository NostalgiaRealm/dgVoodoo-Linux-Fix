/*
 * FUN_100ad640 at 100ad640
 * undefined4 * __thiscall FUN_100ad640(void * this, byte param_1)
 * Address ranges: 100ad640-100ad677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100ad640(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100b6f10;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_100ae36c(this);
  }
  return this;
}

