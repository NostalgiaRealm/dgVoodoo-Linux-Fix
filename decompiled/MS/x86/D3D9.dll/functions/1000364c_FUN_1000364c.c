/*
 * FUN_1000364c at 1000364c
 * undefined4 __thiscall FUN_1000364c(void * this, int param_1)
 * Address ranges: 1000364c-10003675
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000364c(void *this,int param_1)

{
  if ((&DAT_100e04d2)[param_1 * 0x228] == '\0') {
    FUN_10002901(this,param_1);
  }
  return *(undefined4 *)(&DAT_100dfed8 + param_1 * 0x20);
}

