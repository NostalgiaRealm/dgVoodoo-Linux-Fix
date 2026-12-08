/*
 * FUN_1002ed40 at 1002ed40
 * undefined4 * __thiscall FUN_1002ed40(void * this, byte param_1)
 * Address ranges: 1002ed40-1002ed77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ed40(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10059784;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_10055966(this);
  }
  return this;
}

