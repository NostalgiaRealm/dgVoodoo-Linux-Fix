/*
 * FUN_10012d1e at 10012d1e
 * uint __thiscall FUN_10012d1e(void * this, uint * param_1, RECT * param_2, uint param_3, undefined4 param_4)
 * Address ranges: 10012d1e-10012d64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10012d1e(void *this,uint *param_1,RECT *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_8;
  
  uStack_8 = this;
  FUN_10003f34((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)((int)this + 0x18) + 0xdd0) >> 2) & 1);
  uVar1 = FUN_1001283e(this,param_1,param_2,param_3,1,param_4);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return uVar1;
}

