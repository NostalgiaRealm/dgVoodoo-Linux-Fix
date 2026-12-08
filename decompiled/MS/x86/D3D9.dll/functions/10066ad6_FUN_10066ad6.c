/*
 * FUN_10066ad6 at 10066ad6
 * undefined4 __stdcall FUN_10066ad6(void * param_1, uint param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 10066ad6-10066cef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10066ad6(void *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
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
  uint local_10;
  undefined4 local_c;
  
  uVar1 = param_2;
  FUN_10036f29(&local_24,0x200);
  local_14 = FUN_100c4190((int *)&local_24,*(uint *)(param_2 + 0x18));
  FUN_10036f29(local_34,0x80);
  FUN_100c455d(*(uint *)(param_2 + 0x18),(int *)&local_24);
  uVar4 = 0;
  if (param_5 != 0) {
    do {
      if (*(char *)(uVar4 + param_3) != '\x11') {
        FUN_100c4697((int *)&local_24);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    do {
      FUN_100c473d((int *)&local_24);
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_5);
    uVar4 = 0;
    uVar3 = extraout_EDX;
    do {
      local_10 = (uint)*(byte *)(uVar4 + param_3);
      if (local_10 == 0x11) {
        param_2 = FUN_100c3164((int)(uVar1 + 0x18),1,'\x01');
        uVar2 = FUN_1006bc4e(local_c,extraout_EDX_00,(int *)local_34,uVar1,3,7);
        FUN_100c3f11((int *)(uVar1 + 0x18),(int *)local_34,0x10);
        FUN_100c3f11((int *)(uVar1 + 0x18),(int *)local_34,0x44);
        FUN_100c3f11((int *)(uVar1 + 0x18),(int *)local_34,0x38);
        FUN_1006bcbf(uVar1,uVar2);
      }
      else {
        param_2 = FUN_1006bc4e(local_c,uVar3,(int *)local_34,uVar1,local_10,
                               (uint)*(byte *)(local_10 + param_4));
        FUN_100c3f11((int *)(uVar1 + 0x18),(int *)local_34,0x36);
      }
      FUN_100c3202(uVar1 + 0x18,param_2);
      uVar4 = uVar4 + 1;
      uVar3 = extraout_EDX_01;
    } while (uVar4 < param_5);
  }
  FUN_100c4080((int *)local_34,1);
  if (*(char *)(uVar1 + 0x4d) != '\0') {
    FUN_100c4080((int *)&local_24,2);
  }
  FUN_100c41e1((int *)&local_24,(int *)local_34,local_14);
  FUN_100c4046(param_1,local_24,local_20 - (int)local_24);
  thunk_FUN_100d019c(local_34[0]);
  uVar3 = thunk_FUN_100d019c(local_24);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

