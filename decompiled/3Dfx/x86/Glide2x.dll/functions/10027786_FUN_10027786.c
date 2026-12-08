/*
 * FUN_10027786 at 10027786
 * undefined __thiscall FUN_10027786(void * this, undefined4 * param_1)
 * Address ranges: 10027786-1002780f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10027786(void *this,undefined4 *param_1)

{
  FUN_10027433((int)this);
  FUN_1003b8e9(*(void **)((int)this + 0xa4),(int *)param_1[2]);
  FUN_1003b8e9(*(void **)((int)this + 0xa4),(int *)*param_1);
  FUN_1003b8e9(*(void **)((int)this + 0xa4),(int *)param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1003c60c(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),param_1[4],2,(int *)0x0,0,0);
  FUN_1003c60c(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),param_1[3],2,(int *)0x0,0,0);
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

