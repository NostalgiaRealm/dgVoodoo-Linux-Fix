/*
 * FUN_1002701c at 1002701c
 * undefined __thiscall FUN_1002701c(void * this, undefined4 param_1)
 * Address ranges: 1002701c-10027045
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002701c(void *this,undefined4 param_1)

{
  *(bool *)param_1 =
       0xafff < *(int *)(*(int *)((int)this + 0x14c) * 0x1510 + 0x520 + *(int *)((int)this + 0x148))
  ;
  return;
}

