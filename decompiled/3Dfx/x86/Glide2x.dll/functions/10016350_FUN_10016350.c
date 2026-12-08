/*
 * FUN_10016350 at 10016350
 * undefined __thiscall FUN_10016350(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10016350-1001639a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10016350(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x31e8) = param_2;
  *(undefined4 *)((int)this + 0x31c0) = param_3;
  *(undefined4 *)((int)this + 0x31c4) = param_4;
  *(undefined4 *)((int)this + 0x31f0) = *(undefined4 *)(&DAT_10053770 + param_1 * 4);
  *(undefined1 *)((int)this + 0x3236) = 1;
  FUN_1003d8d0(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),param_1);
  return;
}

