/*
 * FUN_10047760 at 10047760
 * undefined4 * __thiscall FUN_10047760(void * this, byte param_1)
 * Address ranges: 10047760-1004778a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10047760(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100604bc;
  FUN_100480ac((int)this);
  if ((param_1 & 1) != 0) {
    FUN_1005c92c(this);
  }
  return this;
}

