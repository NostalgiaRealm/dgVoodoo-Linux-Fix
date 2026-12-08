/*
 * FUN_1001b06b at 1001b06b
 * undefined __thiscall FUN_1001b06b(void * this, undefined4 * param_1)
 * Address ranges: 1001b06b-1001b0f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001b06b(void *this,undefined4 *param_1)

{
  FUN_1001ad18((int)this);
  FUN_1003e3dc(*(void **)((int)this + 0xa4),(int *)param_1[2]);
  FUN_1003e3dc(*(void **)((int)this + 0xa4),(int *)*param_1);
  FUN_1003e3dc(*(void **)((int)this + 0xa4),(int *)param_1[1]);
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1003f0ff(*(void **)(*(int *)((int)this + 0xa8) + 0x161c),param_1[4],2,(int *)0x0,0,0);
  FUN_1003f0ff(*(void **)(*(int *)((int)this + 0xa8) + 0x1618),param_1[3],2,(int *)0x0,0,0);
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

