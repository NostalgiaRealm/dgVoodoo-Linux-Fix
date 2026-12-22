/*
 * FUN_18005a048 at 18005a048
 * undefined8 * __cdecl FUN_18005a048(longlong param_1, uint param_2, uint param_3, int param_4, undefined4 param_5)
 * Address ranges: 18005a048-18005a1a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18005a048(longlong param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  int local_90 [6];
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  lVar5 = *(longlong *)(param_1 + 8);
  lVar1 = 0;
  if (lVar5 != 0) {
    lVar1 = lVar5 + 0x6d0;
  }
  uVar4 = *(undefined8 *)(lVar5 + 0x1b900);
  puVar3 = (undefined8 *)FUN_1800604e0(0x58);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = &PTR_FUN_1800671e0;
    puVar3[1] = lVar1;
    *(uint *)(puVar3 + 2) = param_2;
    puVar3[8] = &PTR__guEncodeRLE16_16_1800671b0;
    puVar3[9] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    local_70 = 0x10000;
    local_78[0] = 1;
    puVar3[5] = 0;
    local_60 = 0x1000100000001;
    uStack_58 = 0x100000000;
    local_50 = 0x100000000;
    *(uint *)(puVar3 + 6) = param_3;
    *(undefined8 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x3c) = 0;
    puVar3[10] = uVar4;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    local_90[4] = 0;
    local_48 = 0;
    if (param_4 == 2) {
      uVar4 = 0xac3;
    }
    else if (param_4 == 3) {
      uVar4 = 0x400;
    }
    else {
      uVar4 = 0;
    }
    puVar2 = (undefined8 *)((ulonglong)param_2 * 0x20);
    if (lVar5 != 0) {
      puVar2 = (undefined8 *)((longlong)((ulonglong)param_2 * 0x20) + lVar5 + 0x6d0);
    }
    local_90[0] = param_4;
    uStack_68 = (ulonglong)param_3;
    (**(code **)(*(longlong *)*puVar2 + 0xd8))
              ((longlong *)*puVar2,local_90,param_5,local_78,uVar4,0,&DAT_180064ba8,puVar3 + 9);
    if (puVar3[9] != 0) goto LAB_18005a180;
    FUN_18005fb50(puVar3);
    FUN_180060520(puVar3);
  }
  puVar3 = (undefined8 *)0x0;
LAB_18005a180:
  puVar2 = (undefined8 *)0x0;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = puVar3 + 8;
  }
  return puVar2;
}

