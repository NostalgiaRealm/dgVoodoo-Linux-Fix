/*
 * FUN_1004c181 at 1004c181
 * undefined4 * __thiscall FUN_1004c181(void * this, byte param_1)
 * Address ranges: 1004c181-1004c1a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004c181(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10058038;
  if ((param_1 & 1) != 0) {
    FUN_10052d96(this);
  }
  return this;
}

