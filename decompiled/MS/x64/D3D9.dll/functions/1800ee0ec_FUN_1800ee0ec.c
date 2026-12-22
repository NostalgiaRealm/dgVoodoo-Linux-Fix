/*
 * FUN_1800ee0ec at 1800ee0ec
 * undefined __fastcall FUN_1800ee0ec(longlong param_1, ulonglong param_2, longlong * param_3, longlong param_4, undefined4 param_5, float param_6, float param_7, float param_8, float param_9, float param_10, float param_11)
 * Address ranges: 1800ee0ec-1800ee461
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ee0ec(longlong param_1,ulonglong param_2,longlong *param_3,longlong param_4,
                  undefined4 param_5,float param_6,float param_7,float param_8,float param_9,
                  float param_10,float param_11)

{
  int *piVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_res20;
  undefined8 local_a8;
  uint local_a0;
  uint local_9c;
  undefined8 local_98;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  longlong local_80;
  undefined4 local_78;
  undefined4 local_74;
  longlong local_70;
  undefined8 *local_68;
  undefined1 local_58 [16];
  uint local_48;
  uint local_40;
  undefined4 local_34;
  undefined4 local_30;
  
  lVar5 = (param_2 & 0xffffffff) * 0x1b00;
  piVar1 = (int *)(*(longlong *)(lVar5 + 0x1e48 + param_1) + 0x684);
  *piVar1 = *piVar1 + 1;
  uVar2 = *(undefined8 *)(*(longlong *)(lVar5 + 0x1e48 + param_1) + 0xb78);
  *(undefined8 *)(lVar5 + 0x9d0 + param_1) = uVar2;
  local_res20 = param_4;
  FUN_1800e63a8(*(longlong *)(lVar5 + 0x908 + param_1) + 0x40,&local_70,2,
                *(longlong *)(*(longlong *)(lVar5 + 0x1e40 + param_1) + 0x18),uVar2);
  if (local_68 != (undefined8 *)0x0) {
    *(longlong *)(*(longlong *)(lVar5 + 0x1e48 + param_1) + 0xb88) = param_1;
    (**(code **)(*param_3 + 0x50))(param_3,local_58);
    *(undefined4 *)(lVar5 + 0x980 + param_1) = 1;
    *(undefined4 *)(lVar5 + 0x984 + param_1) = param_5;
    *(undefined4 *)(lVar5 + 0x9a8 + param_1) = local_34;
    *(undefined4 *)(lVar5 + 0x9ac + param_1) = local_30;
    uVar2 = FUN_180097628((longlong *)(param_1 + 0x22b8 + lVar5),(int *)&DAT_1800fd6b0);
    *(undefined8 *)(lVar5 + 0x950 + param_1) = uVar2;
    uVar2 = FUN_18004bd20((longlong *)(param_1 + 0x22a0 + lVar5),(int *)&DAT_1800fd640);
    *(undefined8 *)(lVar5 + 0x968 + param_1) = uVar2;
    uVar2 = FUN_18004b870((longlong *)(param_1 + 0x22e8 + lVar5),(uint *)&DAT_1800fd678);
    *(undefined8 *)(lVar5 + 0x960 + param_1) = uVar2;
    lVar4 = *(longlong *)(lVar5 + 0x908 + param_1);
    if (*(int *)(lVar4 + 0x34) != 0) {
      *(undefined4 *)(lVar4 + 0x34) = 0;
    }
    FUN_1800e1100(*(longlong *)(lVar5 + 0x1e48 + param_1),(ulonglong)param_3,0,0,4);
    lVar4 = lVar5 + param_1;
    FUN_1800e10d4(*(longlong *)(lVar5 + 0x1e48 + param_1),*(ulonglong *)(lVar4 + 0x918));
    FUN_1800e1764(*(longlong *)(lVar5 + 0x1e48 + param_1),*(longlong *)(lVar4 + 0x918));
    FUN_1800e185c(*(longlong *)(lVar5 + 0x1e48 + param_1),5);
    local_80 = local_70;
    local_78 = 0x200;
    local_74 = 0x10;
    FUN_1800e1bb0(*(longlong *)(lVar5 + 0x1e48 + param_1),0,1,(longlong)&local_80);
    *(undefined8 *)(lVar5 + 0x928 + param_1) = *(undefined8 *)(lVar5 + 0x1b88 + param_1);
    *(undefined8 *)(lVar5 + 0x920 + param_1) = *(undefined8 *)(lVar5 + 0x1ba0 + param_1);
    *(undefined8 *)(lVar5 + 0x970 + param_1) = *(undefined8 *)(lVar5 + 0x1bb0 + param_1);
    uVar3 = FUN_1800e54bc(param_1 + 0x2318 + lVar5,(byte *)(lVar4 + 0x918));
    FUN_1800e1810(*(longlong *)(lVar5 + 0x1e48 + param_1),uVar3);
    FUN_1800e10d4(*(longlong *)(lVar5 + 0x1e48 + param_1),uVar3);
    FUN_1800e1de0(*(longlong *)(lVar5 + 0x1e48 + param_1),1,&local_res20,0,(longlong *)0x0);
    local_a0 = local_48;
    local_9c = local_40;
    local_98 = 0;
    local_90 = (float)local_48;
    local_88 = 0;
    local_84 = 0x3f800000;
    local_a8 = 0;
    local_8c = (float)local_40;
    FUN_1800e2064(*(longlong *)(lVar5 + 0x1e48 + param_1),1,(longlong)&local_98);
    lVar4 = *(longlong *)(lVar5 + 0x1e48 + param_1);
    FUN_1800e1fb0(lVar4,1,(longlong)&local_a8);
    FUN_1800ddeb0(lVar4,local_68,local_48,local_40,param_6,param_7,param_8,param_9,param_10,param_11
                 );
    FUN_1800e23bc(*(longlong *)(lVar5 + 0x1e48 + param_1),10,1,0,0);
    lVar5 = *(longlong *)(lVar5 + 0x1e48 + param_1);
    piVar1 = (int *)(lVar5 + 0x684);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(int *)(lVar5 + 0x680) <= *(int *)(lVar5 + 0x678))) {
      FUN_1800e0ec4(lVar5 + 8,'\0');
    }
  }
  return;
}

