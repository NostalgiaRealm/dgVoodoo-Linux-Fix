/*
 * FUN_100556b2 at 100556b2
 * undefined4 * __thiscall FUN_100556b2(void * this, byte param_1)
 * Address ranges: 100556b2-100556db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100556b2(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_10060ec0;
  *(undefined ***)this = &PTR_FUN_10060ef8;
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

