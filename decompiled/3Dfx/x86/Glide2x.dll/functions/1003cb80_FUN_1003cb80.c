/*
 * FUN_1003cb80 at 1003cb80
 * undefined __thiscall FUN_1003cb80(void * this, undefined4 param_1)
 * Address ranges: 1003cb80-1003cbd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003cb80(void *this,undefined4 param_1)

{
  FUN_100504a1((int *)((int)this + 0x10),0,0x620);
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x61c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x618) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x614) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x610) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x60c) = 0x7ff00000;
  return;
}

