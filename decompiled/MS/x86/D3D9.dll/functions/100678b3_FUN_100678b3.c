/*
 * FUN_100678b3 at 100678b3
 * undefined1 __stdcall FUN_100678b3(void * param_1, uint param_2)
 * Address ranges: 100678b3-100679c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100678b3(void *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  uVar2 = 0;
  FUN_10036a6e(&local_18,0x200);
  iVar1 = FUN_10064ea8((int *)&local_18,param_2);
  if (iVar1 != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x148); uVar3 = uVar3 + 1) {
      FUN_100c4fa7((int *)&local_18);
    }
    FUN_10064fba((int *)&local_18,param_2);
    FUN_10036a6e(local_28,0x80);
    FUN_100650ca(local_8,(int *)local_28,(int *)0x0,param_2);
    uVar2 = 1;
    FUN_100c4960((int *)local_28,1);
    FUN_1006c4fe((int *)&local_18,param_2);
    if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
      FUN_100c4ec3(*(uint *)(param_2 + 0x18),(int *)&local_18);
    }
    FUN_10065053((int *)&local_18,param_2);
    FUN_100c4ac1((int *)&local_18,(int *)local_28,iVar1);
    FUN_100c4926(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100d0aac(local_28[0]);
  }
  thunk_FUN_100d0aac(local_18);
  return uVar2;
}

