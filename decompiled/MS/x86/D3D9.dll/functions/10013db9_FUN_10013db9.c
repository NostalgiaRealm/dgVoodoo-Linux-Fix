/*
 * FUN_10013db9 at 10013db9
 * undefined4 __thiscall FUN_10013db9(void * this, undefined4 * param_1)
 * Address ranges: 10013db9-10013e0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10013db9(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  uVar1 = 0x8876086c;
  if (param_1 != (undefined4 *)0x0) {
    uStack_8 = this;
    FUN_10003eef((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)this + 0x2c) + 0xdd0) >> 2) & 1);
    FUN_1000362f(*(void **)(*(int *)((int)this + 0x2c) + 0xd90),*(int *)((int)this + 0xa4),param_1);
    uVar1 = 0;
    FUN_10003f38((char *)((int)&uStack_8 + 3));
  }
  return uVar1;
}

