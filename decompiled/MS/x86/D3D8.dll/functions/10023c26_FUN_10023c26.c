/*
 * FUN_10023c26 at 10023c26
 * undefined __thiscall FUN_10023c26(void * this, uint param_1, uint param_2)
 * Address ranges: 10023c26-10023c4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10023c26(void *this,uint param_1,uint param_2)

{
  if (param_1 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = param_1;
  }
  if (*(uint *)((int)this + 0x18) < param_2) {
    *(uint *)((int)this + 0x18) = param_2;
    if (*(uint *)((int)this + 0x10) < param_2) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x10);
    }
  }
  return;
}

