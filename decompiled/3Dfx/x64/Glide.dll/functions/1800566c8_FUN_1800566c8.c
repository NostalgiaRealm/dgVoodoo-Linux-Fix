/*
 * FUN_1800566c8 at 1800566c8
 * ulonglong __fastcall FUN_1800566c8(longlong param_1, uint param_2, uint param_3, int param_4, undefined4 param_5)
 * Address ranges: 1800566c8-18005680e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800566c8(longlong param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  int local_98 [6];
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  
  lVar2 = *(longlong *)(param_1 + 8);
  uVar3 = *(undefined8 *)(lVar2 + 0x1b900);
  uVar6 = -(ulonglong)(lVar2 != 0) & lVar2 + 0x6d0U;
  puVar4 = (undefined8 *)FUN_18005c7c4(0x58);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar4[1] = uVar6;
    *(uint *)(puVar4 + 2) = param_2;
    plVar1 = puVar4 + 9;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    *(uint *)(puVar4 + 6) = param_3;
    *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
    *(undefined1 *)((longlong)puVar4 + 0x3c) = 0;
    *puVar4 = &PTR_FUN_1800641b0;
    local_80[0] = 1;
    local_68 = 1;
    local_5c = 1;
    local_54 = 1;
    uVar5 = 0;
    puVar4[8] = &PTR_LAB_180064180;
    *plVar1 = 0;
    puVar4[10] = uVar3;
    local_78 = 0x10000;
    local_64 = 0x10001;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    local_98[4] = 0;
    if (param_4 == 2) {
      uVar5 = 0xac3;
    }
    else if (param_4 == 3) {
      uVar5 = 0x400;
    }
    local_98[0] = param_4;
    local_70 = (ulonglong)param_3;
    FUN_180045084(uVar6,(ulonglong)param_2,local_98,param_5,local_80,uVar5,in_stack_ffffffffffffff48
                  ,in_stack_ffffffffffffff50,plVar1);
    if (*plVar1 == 0) {
      FUN_18005b9b4(puVar4);
      FUN_18005c7e8(puVar4);
      puVar4 = (undefined8 *)0x0;
    }
  }
  return -(ulonglong)(puVar4 != (undefined8 *)0x0) & (ulonglong)(puVar4 + 8);
}

