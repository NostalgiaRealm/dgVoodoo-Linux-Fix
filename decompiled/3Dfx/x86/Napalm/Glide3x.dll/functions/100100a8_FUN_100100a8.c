/*
 * FUN_100100a8 at 100100a8
 * undefined __thiscall FUN_100100a8(void * this, uint param_1, uint param_2)
 * Address ranges: 100100a8-100100de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100100a8(void *this,uint param_1,uint param_2)

{
  if ((*(uint *)((int)this + 0x1b8) < param_1) || (*(uint *)((int)this + 0x1bc) < param_2)) {
    (*(code *)**(undefined4 **)this)
              (*(uint *)((int)this + 0x1b8) < param_1,*(uint *)((int)this + 0x1bc) < param_2);
  }
  return;
}

