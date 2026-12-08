/*
 * FUN_100550ec at 100550ec
 * bool __stdcall FUN_100550ec(void * param_1, uint param_2)
 * Address ranges: 100550ec-100551db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100550ec(void *param_1,uint param_2)

{
  int iVar1;
  LPVOID local_38 [4];
  undefined4 *local_28;
  int local_24;
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  FUN_1002d791(&local_18,0x200);
  iVar1 = FUN_10051b9e((int *)&local_18,param_2);
  if (iVar1 != 0) {
    FUN_100551dc((int *)&local_18,param_2);
    FUN_10051cb8((int *)&local_18,param_2);
    FUN_1002d791(local_38,0x80);
    FUN_1002d791(&local_28,0x80);
    FUN_10051dd3(local_8,(int *)local_38,&local_28,param_2);
    FUN_100a15d8((int *)(param_2 + 0x18),(int *)local_38,0x3e);
    FUN_100a170d(local_38,local_28,local_24 - (int)local_28);
    FUN_1005cea6((int *)&local_18,param_2);
    FUN_10051d51((int *)&local_18,param_2);
    FUN_100a18a8((int *)&local_18,(int *)local_38,iVar1);
    FUN_100a170d(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100ad7ec(local_28);
    thunk_FUN_100ad7ec(local_38[0]);
  }
  thunk_FUN_100ad7ec(local_18);
  return iVar1 != 0;
}

