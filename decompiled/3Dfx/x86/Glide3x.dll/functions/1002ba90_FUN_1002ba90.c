/*
 * FUN_1002ba90 at 1002ba90
 * undefined4 * __thiscall FUN_1002ba90(void * this, byte param_1)
 * Address ranges: 1002ba90-1002bac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1002ba90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100562c0;
  if ((*(HANDLE *)((int)this + 4) != (HANDLE)0x0) && (*(char *)((int)this + 8) != '\0')) {
    CloseHandle(*(HANDLE *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

