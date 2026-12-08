/*
 * FUN_10022df0 at 10022df0
 * undefined FUN_10022df0(void)
 * Address ranges: 10022df0-10022f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10022df0(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 *extraout_w15;
  undefined8 *extraout_w15_00;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_3c;
  int local_34;
  undefined1 auStack_30 [32];
  
  uVar4 = 0;
  if (param_2 == 0) {
    local_48 = 0;
    local_3c = *(undefined8 *)(param_1 + 0x98);
    local_34 = *(int *)(param_1 + 0xa0);
    local_40 = 0;
    if ((*(int *)(param_1 + 0x98) < 1 || *(int *)(param_1 + 0x9c) < 1) || local_34 < 1) {
      local_34 = 0;
      local_3c = 0;
    }
    if (param_3 == (int *)0x0) {
      puVar3 = (undefined8 *)FUN_10022b78(param_1 + 0x78,auStack_30,&local_48);
      uVar4 = 1;
      puVar5 = extraout_w15_00;
    }
    else {
      local_60 = *(undefined8 *)param_3;
      local_58 = CONCAT44(param_3[2],param_3[4]);
      local_50 = CONCAT44(param_3[5],param_3[3]);
      if ((param_3[2] <= *param_3 || param_3[3] <= param_3[1]) || param_3[5] <= param_3[4]) {
        local_50 = 0;
        local_60 = 0;
        local_58 = 0;
      }
      uVar2 = FUN_100224f0(&local_48,auStack_30,&local_60);
      bVar1 = FUN_10022450(&local_60,uVar2);
      uVar4 = (ulonglong)bVar1;
      puVar3 = (undefined8 *)FUN_10022b78(param_1 + 0x78,auStack_30,&local_60);
      puVar5 = extraout_w15;
    }
    uVar6 = *puVar3;
    puVar5[1] = puVar3[1];
    *puVar5 = uVar6;
    puVar5[2] = puVar3[2];
  }
  return uVar4 & 0xffffffff;
}

