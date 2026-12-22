/*
 * FUN_100671e0 at 100671e0
 * undefined4 __stdcall FUN_100671e0(void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 100671e0-100673f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100671e0(void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar4;
  LPVOID local_34 [4];
  undefined4 *local_24;
  int local_20;
  int local_14;
  undefined4 local_10;
  uint local_c;
  
  FUN_10036a6e(&local_24,0x200);
  iVar1 = FUN_100c4a70((int *)&local_24,*(uint *)(param_2 + 0x18));
  local_14 = iVar1;
  FUN_10036a6e(local_34,0x80);
  FUN_100c4e45(*(uint *)(param_2 + 0x18),(int *)&local_24);
  uVar4 = 0;
  if (param_5 != 0) {
    do {
      if (*(char *)(uVar4 + param_3) != '\x11') {
        FUN_100c4f84((int *)&local_24);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    do {
      FUN_100c502a((int *)&local_24);
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    uVar3 = extraout_EDX;
    do {
      uVar2 = (uint)*(byte *)(uVar4 + param_3);
      if (uVar2 == 0x11) {
        local_c = FUN_100c3a43(param_2 + 0x18,1,'\x01');
        uVar2 = FUN_1006c301(local_10,extraout_EDX_00,(int *)local_34,param_2,3,7);
        FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_34,0x10);
        FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_34,0x44);
        FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_34,0x38);
        FUN_1006c372(param_2,uVar2);
      }
      else {
        local_c = FUN_1006c301(local_10,uVar3,(int *)local_34,param_2,uVar2,
                               CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(uVar2 + param_4))
                              );
        FUN_100c47f1((int *)(param_2 + 0x18),(int *)local_34,0x36);
      }
      FUN_100c3ae1(param_2 + 0x18,local_c);
      uVar4 = uVar4 + 1;
      uVar3 = extraout_EDX_01;
      iVar1 = local_14;
    } while (uVar4 < param_5);
  }
  FUN_100c4960((int *)local_34,1);
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c4960((int *)&local_24,2);
  }
  FUN_100c4ac1((int *)&local_24,(int *)local_34,iVar1);
  FUN_100c4926(param_1,local_24,local_20 - (int)local_24);
  thunk_FUN_100d0aac(local_34[0]);
  uVar3 = thunk_FUN_100d0aac(local_24);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

