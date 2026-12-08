/*
 * FUN_1002723c at 1002723c
 * undefined __thiscall FUN_1002723c(void * this, undefined4 param_1)
 * Address ranges: 1002723c-10027265
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002723c(void *this,undefined4 param_1)

{
  *(bool *)param_1 =
       0xafff < *(int *)(*(int *)((int)this + 0x14c) * 0x1510 + 0x520 + *(int *)((int)this + 0x148))
  ;
  return;
}

