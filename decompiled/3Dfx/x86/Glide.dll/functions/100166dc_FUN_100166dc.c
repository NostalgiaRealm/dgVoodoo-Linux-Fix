/*
 * FUN_100166dc at 100166dc
 * undefined __thiscall FUN_100166dc(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100166dc-10016726
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100166dc(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x31e8) = param_2;
  *(undefined4 *)((int)this + 0x31c0) = param_3;
  *(undefined4 *)((int)this + 0x31c4) = param_4;
  *(undefined4 *)((int)this + 0x31f0) = *(undefined4 *)(&DAT_10053770 + param_1 * 4);
  *(undefined1 *)((int)this + 0x3236) = 1;
  FUN_1003dc60(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),param_1);
  return;
}

