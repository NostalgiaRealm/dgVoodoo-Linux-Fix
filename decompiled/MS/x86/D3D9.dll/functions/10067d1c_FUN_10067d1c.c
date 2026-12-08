/*
 * FUN_10067d1c at 10067d1c
 * bool __stdcall FUN_10067d1c(void * param_1, uint param_2)
 * Address ranges: 10067d1c-10067e15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10067d1c(void *param_1,uint param_2)

{
  int iVar1;
  LPVOID local_38 [4];
  undefined4 *local_28;
  int local_24;
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  FUN_10036f29(&local_18,0x200);
  iVar1 = FUN_1006478b((int *)&local_18,param_2);
  if (iVar1 != 0) {
    FUN_10067e16((int *)&local_18,param_2);
    FUN_100648a5((int *)&local_18,param_2);
    FUN_10036f29(local_38,0x80);
    FUN_10036f29(&local_28,0x80);
    FUN_100649b8(local_8,(int *)local_38,(int *)&local_28,param_2);
    FUN_100c3f11((int *)(param_2 + 0x18),(int *)local_38,0x3e);
    FUN_100c4046(local_38,local_28,local_24 - (int)local_28);
    FUN_10072bf8((int *)&local_18,param_2);
    FUN_1006a055(param_2,(int *)&local_18);
    FUN_1006493e((int *)&local_18,param_2);
    FUN_100c41e1((int *)&local_18,(int *)local_38,iVar1);
    FUN_100c4046(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100d019c(local_28);
    thunk_FUN_100d019c(local_38[0]);
  }
  thunk_FUN_100d019c(local_18);
  return iVar1 != 0;
}

