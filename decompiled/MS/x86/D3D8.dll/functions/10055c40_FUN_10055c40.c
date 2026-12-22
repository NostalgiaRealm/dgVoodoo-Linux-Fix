/*
 * FUN_10055c40 at 10055c40
 * bool __stdcall FUN_10055c40(void * param_1, uint param_2)
 * Address ranges: 10055c40-10055d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10055c40(void *param_1,uint param_2)

{
  int iVar1;
  LPVOID local_38 [4];
  undefined4 *local_28;
  int local_24;
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  FUN_1002d6ac(&local_18,0x200);
  iVar1 = FUN_1005270b((int *)&local_18,param_2);
  if (iVar1 != 0) {
    FUN_10055d30((int *)&local_18,param_2);
    FUN_1005281d((int *)&local_18,param_2);
    FUN_1002d6ac(local_38,0x80);
    FUN_1002d6ac(&local_28,0x80);
    FUN_10052935(local_8,(int *)local_38,&local_28,param_2);
    FUN_100a213e((int *)(param_2 + 0x18),(int *)local_38,0x3e);
    FUN_100a2273(local_38,local_28,local_24 - (int)local_28);
    FUN_1005d8ac((int *)&local_18,param_2);
    FUN_100528b6((int *)&local_18,param_2);
    FUN_100a240e((int *)&local_18,(int *)local_38,iVar1);
    FUN_100a2273(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100ae36c(local_28);
    thunk_FUN_100ae36c(local_38[0]);
  }
  thunk_FUN_100ae36c(local_18);
  return iVar1 != 0;
}

