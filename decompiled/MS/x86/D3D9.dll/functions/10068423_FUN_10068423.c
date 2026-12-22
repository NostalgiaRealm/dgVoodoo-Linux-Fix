/*
 * FUN_10068423 at 10068423
 * bool __stdcall FUN_10068423(void * param_1, uint param_2)
 * Address ranges: 10068423-1006851c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10068423(void *param_1,uint param_2)

{
  int iVar1;
  LPVOID local_38 [4];
  undefined4 *local_28;
  int local_24;
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  FUN_10036a6e(&local_18,0x200);
  iVar1 = FUN_10064ea8((int *)&local_18,param_2);
  if (iVar1 != 0) {
    FUN_1006851d((int *)&local_18,param_2);
    FUN_10064fba((int *)&local_18,param_2);
    FUN_10036a6e(local_38,0x80);
    FUN_10036a6e(&local_28,0x80);
    FUN_100650ca(local_8,(int *)local_38,(int *)&local_28,param_2);
    FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_38,0x3e);
    FUN_100c4926(local_38,local_28,local_24 - (int)local_28);
    FUN_10073155((int *)&local_18,param_2);
    FUN_1006a7f9(param_2,(int *)&local_18);
    FUN_10065053((int *)&local_18,param_2);
    FUN_100c4ac1((int *)&local_18,(int *)local_38,iVar1);
    FUN_100c4926(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100d0aac(local_28);
    thunk_FUN_100d0aac(local_38[0]);
  }
  thunk_FUN_100d0aac(local_18);
  return iVar1 != 0;
}

