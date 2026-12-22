/*
 * FUN_10079c00 at 10079c00
 * undefined __thiscall FUN_10079c00(void * this, undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 10079c00-10079c28
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10079c00(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &DAT_100b1418 + *(int *)((int)this + 0x10) * 0x10;
  *param_2 = &DAT_100bb660 + *(int *)((int)this + 0x10) * 0x10;
  return;
}

