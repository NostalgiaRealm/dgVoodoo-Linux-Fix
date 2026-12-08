/*
 * FUN_1005bdfb at 1005bdfb
 * undefined4 * __thiscall FUN_1005bdfb(void * this, byte param_1)
 * Address ranges: 1005bdfb-1005be24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005bdfb(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_10066928;
  *(undefined ***)this = &PTR_FUN_10066ce0;
  if ((param_1 & 1) != 0) {
    FUN_10060ef1(this);
  }
  return this;
}

