/*
 * FUN_1005580c at 1005580c
 * undefined4 * __thiscall FUN_1005580c(void * this, byte param_1)
 * Address ranges: 1005580c-10055835
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005580c(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_10060eb8;
  *(undefined ***)this = &PTR_FUN_10060ef0;
  if ((param_1 & 1) != 0) {
    FUN_1005cb9c(this);
  }
  return this;
}

