/*
 * FUN_100c034f at 100c034f
 * undefined4 * __thiscall FUN_100c034f(void * this, byte param_1)
 * Address ranges: 100c034f-100c0378
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100c034f(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x38) = &PTR_D3DPERF_GetStatus_100d9cc0;
  *(undefined ***)this = &PTR_FUN_100d9d20;
  if ((param_1 & 1) != 0) {
    FUN_100d019c(this);
  }
  return this;
}

