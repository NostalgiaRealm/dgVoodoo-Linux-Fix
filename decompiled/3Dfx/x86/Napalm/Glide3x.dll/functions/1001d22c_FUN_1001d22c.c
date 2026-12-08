/*
 * FUN_1001d22c at 1001d22c
 * undefined __thiscall FUN_1001d22c(void * this, undefined4 * param_1)
 * Address ranges: 1001d22c-1001d2b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001d22c(void *this,undefined4 *param_1)

{
  FUN_1001ced9((int)this);
  FUN_100417f7(*(void **)((int)this + 0xa4),(int *)param_1[2]);
  FUN_100417f7(*(void **)((int)this + 0xa4),(int *)*param_1);
  FUN_100417f7(*(void **)((int)this + 0xa4),(int *)param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1004251a(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),param_1[4],2,(int *)0x0,0,0);
  FUN_1004251a(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),param_1[3],2,(int *)0x0,0,0);
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

