/*
 * FUN_1002808d at 1002808d
 * undefined __thiscall FUN_1002808d(void * this, undefined4 * param_1)
 * Address ranges: 1002808d-10028116
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002808d(void *this,undefined4 *param_1)

{
  FUN_10027d2e((int)this);
  FUN_1003c2d6(*(void **)((int)this + 0xa4),(int *)param_1[2]);
  FUN_1003c2d6(*(void **)((int)this + 0xa4),(int *)*param_1);
  FUN_1003c2d6(*(void **)((int)this + 0xa4),(int *)param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1003cfe5(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),param_1[4],2,(int *)0x0,0,0);
  FUN_1003cfe5(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),param_1[3],2,(int *)0x0,0,0);
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

