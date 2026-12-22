/*
 * FUN_10061306 at 10061306
 * undefined __thiscall FUN_10061306(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 10061306-1006142b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10061306(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  FUN_100c4ca8(*(byte *)(piVar1 + 0xd5),0xa4);
  FUN_100c490d(piVar1,*(int **)((int)this + 8),0x10);
  if (param_3 != -1) {
    FUN_100c490d(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  if (param_4 != -1) {
    FUN_100c490d(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  return;
}

