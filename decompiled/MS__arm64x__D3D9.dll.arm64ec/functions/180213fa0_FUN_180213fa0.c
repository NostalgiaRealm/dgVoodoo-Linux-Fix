/*
 * FUN_180213fa0 at 180213fa0
 * undefined FUN_180213fa0(void)
 * Address ranges: 180213fa0-1802140eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180213fa0(longlong param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  int local_98 [6];
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  lVar5 = *(longlong *)(param_1 + 8);
  lVar2 = 0;
  if (lVar5 != 0) {
    lVar2 = lVar5 + 0x6d0;
  }
  uVar6 = *(undefined8 *)(lVar5 + 0x1b900);
  puVar4 = (undefined8 *)FUN_18021c090(0x58);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = &PTR_FUN_1802327d0;
    puVar4[1] = lVar2;
    *(undefined4 *)(puVar4 + 2) = param_2;
    puVar4[8] = &PTR_D3DPERF_GetStatus_native_1802327a0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    local_78 = 0x10000;
    plVar1 = puVar4 + 9;
    local_80[0] = 1;
    puVar4[5] = 0;
    local_58 = 0x100000000;
    local_68 = 0x1000100000001;
    uStack_60 = 0x100000000;
    *(uint *)(puVar4 + 6) = param_3;
    *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
    *(undefined1 *)((longlong)puVar4 + 0x3c) = 0;
    *plVar1 = 0;
    puVar4[10] = uVar6;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    local_98[4] = 0;
    local_50 = 0;
    if (param_4 == 2) {
      uVar6 = 0xac3;
    }
    else if (param_4 == 3) {
      uVar6 = 0x400;
    }
    else {
      uVar6 = 0;
    }
    local_98[0] = param_4;
    uStack_70 = (ulonglong)param_3;
    FUN_1802058b0(lVar2,param_2,local_98,param_5,local_80,uVar6,0,param_8,plVar1);
    if (*plVar1 != 0) goto LAB_1802140c4;
    FUN_1802090e8(puVar4);
    FUN_18021c0c0(puVar4,0x58);
  }
  puVar4 = (undefined8 *)0x0;
LAB_1802140c4:
  puVar3 = (undefined8 *)0x0;
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4 + 8;
  }
  return puVar3;
}

