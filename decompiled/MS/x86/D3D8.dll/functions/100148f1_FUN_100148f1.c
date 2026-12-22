/*
 * FUN_100148f1 at 100148f1
 * undefined __thiscall FUN_100148f1(void * this, undefined4 param_1, undefined4 param_2)
 * Address ranges: 100148f1-1001491f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100148f1(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x38) = param_2;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  return;
}

