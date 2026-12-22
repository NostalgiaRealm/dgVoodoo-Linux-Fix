/*
 * FUN_10003605 at 10003605
 * undefined4 __thiscall FUN_10003605(void * this, int param_1)
 * Address ranges: 10003605-1000362e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10003605(void *this,int param_1)

{
  if ((&DAT_100e14da)[param_1 * 0x230] == '\0') {
    FUN_100028c6(this,param_1);
  }
  return *(undefined4 *)(&DAT_100e0ed8 + param_1 * 0x20);
}

