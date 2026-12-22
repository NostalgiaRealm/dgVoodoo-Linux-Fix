/*
 * FUN_1004038a at 1004038a
 * int * __thiscall FUN_1004038a(void * this, uint param_1, undefined4 param_2, int param_3, int param_4, undefined4 * param_5)
 * Address ranges: 1004038a-10040431
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1004038a(void *this,uint param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char local_20;
  undefined4 *local_18;
  int local_14;
  
  piVar3 = (int *)0x0;
  FUN_1002d6ac(&local_18,0x100);
  iVar1 = *(int *)(*(int *)((int)this + 0x28) * 0x1700 + 0x6c4 + *(int *)((int)this + 0x24));
  if ((iVar1 == 0x10de) || (local_20 = '\x01', iVar1 == 0x8086)) {
    local_20 = '\0';
  }
  uVar2 = FUN_1004f976(*(int *)((int)this + 0x44),*(undefined1 **)((int)this + -4),param_3,param_4,
                       0x51,(int *)&local_18,param_5,param_2,local_20,
                       *(undefined1 *)((int)this + 0x38),param_1,param_2);
  if ((char)uVar2 != '\0') {
    piVar3 = FUN_100a477a(local_14 - (int)local_18,local_18);
  }
  thunk_FUN_100ae36c(local_18);
  return piVar3;
}

