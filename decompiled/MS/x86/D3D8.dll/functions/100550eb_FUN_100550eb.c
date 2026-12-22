/*
 * FUN_100550eb at 100550eb
 * undefined1 __stdcall FUN_100550eb(void * param_1, uint param_2)
 * Address ranges: 100550eb-10055201
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100550eb(void *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  LPVOID local_28 [4];
  undefined4 *local_18;
  int local_14;
  void *local_8;
  
  uVar2 = 0;
  FUN_1002d6ac(&local_18,0x200);
  iVar1 = FUN_1005270b((int *)&local_18,param_2);
  if (iVar1 != 0) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x148); uVar3 = uVar3 + 1) {
      FUN_100a28f4((int *)&local_18);
    }
    FUN_1005281d((int *)&local_18,param_2);
    FUN_1002d6ac(local_28,0x80);
    FUN_10052935(local_8,(int *)local_28,0,param_2);
    uVar2 = 1;
    FUN_100a22ad((int *)local_28,1);
    FUN_1005710e((int *)&local_18,param_2);
    if ((*(uint *)(param_2 + 0x20) >> 3 & 1) != 0) {
      FUN_100a2810(*(uint *)(param_2 + 0x18),(int *)&local_18);
    }
    FUN_100528b6((int *)&local_18,param_2);
    FUN_100a240e((int *)&local_18,(int *)local_28,iVar1);
    FUN_100a2273(param_1,local_18,local_14 - (int)local_18);
    thunk_FUN_100ae36c(local_28[0]);
  }
  thunk_FUN_100ae36c(local_18);
  return uVar2;
}

