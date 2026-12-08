/*
 * FUN_1008fbd0 at 1008fbd0
 * undefined __thiscall FUN_1008fbd0(void * this, undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 1008fbd0-1008fbf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008fbd0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = &DAT_100d3ab0 + *(int *)((int)this + 0x10) * 0x10;
  *param_2 = &DAT_100dec70 + *(int *)((int)this + 0x10) * 0x10;
  return;
}

