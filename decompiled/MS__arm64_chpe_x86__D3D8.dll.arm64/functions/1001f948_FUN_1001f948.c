/*
 * FUN_1001f948 at 1001f948
 * undefined FUN_1001f948(void)
 * Address ranges: 1001f948-1001fa6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1001f948(int param_1,int param_2,int *param_3,undefined8 param_4,undefined8 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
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
      puVar5 = (undefined8 *)(param_1 + 0x78);
      puVar3 = (undefined8 *)FUN_1001f688(puVar5,auStack_30,&local_48);
      uVar4 = 1;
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
      uVar2 = FUN_1001f2d0(&local_48,auStack_30,&local_60);
      bVar1 = FUN_1001f230(&local_60,uVar2);
      puVar5 = (undefined8 *)(param_1 + 0x78);
      uVar4 = (ulonglong)bVar1;
      puVar3 = (undefined8 *)FUN_1001f688(puVar5,auStack_30,&local_60,param_4,param_5,uVar4);
    }
    uVar6 = *puVar3;
    puVar5[1] = puVar3[1];
    *puVar5 = uVar6;
    puVar5[2] = puVar3[2];
  }
  return uVar4 & 0xffffffff;
}

