/*
 * FUN_10008bcd at 10008bcd
 * undefined __thiscall FUN_10008bcd(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 10008bcd-10008bec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10008bcd(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x2cf0) = param_1;
  *(undefined4 *)((int)this + 0x2cf4) = param_2;
  *(undefined1 *)((int)this + 0x2dac) = 1;
  return;
}

