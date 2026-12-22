/*
 * FUN_1001b080 at 1001b080
 * undefined __thiscall FUN_1001b080(void * this, undefined4 * param_1)
 * Address ranges: 1001b080-1001b109
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001b080(void *this,undefined4 *param_1)

{
  FUN_1001ad21((int)this);
  FUN_1003eb0a(*(void **)((int)this + 0xa4),(int *)param_1[2]);
  FUN_1003eb0a(*(void **)((int)this + 0xa4),(int *)*param_1);
  FUN_1003eb0a(*(void **)((int)this + 0xa4),(int *)param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1003f819(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),param_1[4],2,(int *)0x0,0,0);
  FUN_1003f819(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),param_1[3],2,(int *)0x0,0,0);
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

