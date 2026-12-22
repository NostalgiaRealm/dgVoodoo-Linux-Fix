/*
 * FUN_100031a5 at 100031a5
 * undefined4 __thiscall FUN_100031a5(void * this, int param_1)
 * Address ranges: 100031a5-100031cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100031a5(void *this,int param_1)

{
  if ((&DAT_100bc912)[param_1 * 0x230] == '\0') {
    FUN_10002759(this,param_1);
  }
  return *(undefined4 *)(&DAT_100bc1a0 + param_1 * 8);
}

