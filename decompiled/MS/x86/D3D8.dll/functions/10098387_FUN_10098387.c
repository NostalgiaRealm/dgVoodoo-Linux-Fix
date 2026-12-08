/*
 * FUN_10098387 at 10098387
 * undefined __thiscall FUN_10098387(void * this, undefined4 param_1)
 * Address ranges: 10098387-100983dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10098387(void *this,undefined4 param_1)

{
  FUN_100addee((int *)((int)this + 0x10),0,0x620);
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x61c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x618) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x614) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x610) = 0x7ff00000;
  *(undefined4 *)((int)this + 0x60c) = 0x7ff00000;
  return;
}

