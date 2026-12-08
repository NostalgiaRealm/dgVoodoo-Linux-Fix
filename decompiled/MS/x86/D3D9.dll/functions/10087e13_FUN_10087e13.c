/*
 * FUN_10087e13 at 10087e13
 * undefined4 * __thiscall FUN_10087e13(void * this, int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, uint param_8, uint param_9)
 * Address ranges: 10087e13-10087e89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10087e13(void *this,int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,uint param_8,uint param_9)

{
  FUN_1008f54d(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *(undefined ***)this = &PTR_D3DPERF_GetStatus_100d7690;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x1cf00);
  FUN_100812b0((void *)((int)this + 0x48),*(int *)(param_1 + 0x1cf00),param_2);
  FUN_100812b0((void *)((int)this + 0x84),*(int *)(param_1 + 0x1cf00),param_2);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x40) + param_2 * 0x1700 + 0x6c0;
  return this;
}

