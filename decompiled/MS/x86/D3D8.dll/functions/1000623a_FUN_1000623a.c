/*
 * FUN_1000623a at 1000623a
 * undefined __thiscall FUN_1000623a(void * this, int param_1)
 * Address ranges: 1000623a-1000625b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000623a(void *this,int param_1)

{
  if (param_1 != *(int *)((int)this + 0x58a0)) {
    *(int *)((int)this + 0x58a0) = param_1;
    *(undefined4 *)((int)this + 0x58a8) = 0xff;
  }
  return;
}

