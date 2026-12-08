/*
 * FUN_10009ebd at 10009ebd
 * undefined __thiscall FUN_10009ebd(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10009ebd-10009f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10009ebd(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0x3368) = param_2;
  *(undefined4 *)((int)this + 0x3340) = param_3;
  *(undefined4 *)((int)this + 0x3344) = param_4;
  *(undefined4 *)((int)this + 0x3370) = *(undefined4 *)(&DAT_100557f4 + param_1 * 4);
  *(undefined1 *)((int)this + 0x33b6) = 1;
  FUN_100403c3(*(int *)(*(int *)((int)this + 0x3308) + 0x1344),param_1);
  return;
}

