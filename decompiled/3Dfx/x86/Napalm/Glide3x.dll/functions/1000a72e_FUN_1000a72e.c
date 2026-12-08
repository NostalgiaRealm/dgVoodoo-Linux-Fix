/*
 * FUN_1000a72e at 1000a72e
 * undefined __thiscall FUN_1000a72e(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1000a72e-1000a778
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1000a72e(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x36e8) = param_2;
  *(undefined4 *)((int)this + 0x36c0) = param_3;
  *(undefined4 *)((int)this + 0x36c4) = param_4;
  *(undefined4 *)((int)this + 0x36f0) = *(undefined4 *)(&DAT_10058b44 + param_1 * 4);
  *(undefined1 *)((int)this + 0x3736) = 1;
  FUN_100437de(*(int *)(*(int *)((int)this + 0x3688) + 0x1344),param_1);
  return;
}

