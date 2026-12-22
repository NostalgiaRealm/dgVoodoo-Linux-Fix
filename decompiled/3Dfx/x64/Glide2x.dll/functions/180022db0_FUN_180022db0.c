/*
 * FUN_180022db0 at 180022db0
 * undefined __fastcall FUN_180022db0(longlong param_1, float * param_2, float * param_3, undefined8 param_4, ulonglong param_5, ulonglong param_6, ulonglong param_7, ulonglong param_8, ulonglong param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, uint param_14, uint param_15, uint param_16, uint param_17, uint param_18, uint param_19, uint param_20, byte param_21)
 * Address ranges: 180022db0-180023269
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180022db0(longlong param_1,float *param_2,float *param_3,undefined8 param_4,
                  ulonglong param_5,ulonglong param_6,ulonglong param_7,ulonglong param_8,
                  ulonglong param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,uint param_14,uint param_15,uint param_16,uint param_17,
                  uint param_18,uint param_19,uint param_20,byte param_21)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char cVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined7 uVar13;
  undefined8 uVar12;
  ulonglong uVar14;
  int local_res8 [2];
  float *local_res10;
  undefined4 uVar15;
  longlong local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 local_84;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  
  local_res8[0] = (param_6 != 0) + 1;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
  local_res10 = param_2;
  cVar8 = FUN_180045174(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c8),local_res8[0],
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x1540) + 0x18),
                        *(undefined8 *)(*(longlong *)(lVar3 + 0x1548) + 0xb78),&local_50);
  if (cVar8 != '\0') {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0);
    puVar10 = FUN_18003fb00((longlong *)(lVar3 + 0x1a00),(byte *)&PTR_s_POSITION_18006b528,1);
    FUN_180018eac(*(longlong *)(param_1 + 0x140),5,puVar10,
                  *(undefined8 *)(param_1 + 0x650 + (ulonglong)param_21 * 0x10),param_4);
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3294) = param_10;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3298) = param_11;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32b4) = param_12;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32b8) = param_13;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x32bc) = 0;
    plVar11 = FUN_180045c80(*(longlong *)(lVar3 + 0x1978),&local_90,param_16,0);
    local_80 = *plVar11;
    if (param_7 != 0) {
      FUN_180046920(*(longlong *)(lVar3 + 0x1548),param_7,0,0,4);
    }
    uVar6 = param_8;
    if (param_8 != 0) {
      plVar11 = FUN_180045c80(*(longlong *)(lVar3 + 0x1978),&local_90,param_17,0);
      local_78 = *plVar11;
      FUN_180046920(*(longlong *)(lVar3 + 0x1548),uVar6,0,0,4);
    }
    uVar7 = param_9;
    if (param_9 != 0) {
      plVar11 = FUN_180045c80(*(longlong *)(lVar3 + 0x1980),&local_90,param_18,0);
      local_98 = *plVar11;
      for (uVar14 = 0; (uint)uVar14 < param_20; uVar14 = (ulonglong)((uint)uVar14 + 1)) {
        FUN_180046920(*(longlong *)(lVar3 + 0x1548),uVar7,uVar14,0,0x10);
      }
    }
    plVar11 = (longlong *)(-(ulonglong)(uVar7 != 0) & (ulonglong)&local_98);
    FUN_180047488(*(longlong *)(lVar3 + 0x1548),(uVar6 != 0) + 1,&local_80,0,plVar11);
    uVar15 = (undefined4)((ulonglong)plVar11 >> 0x20);
    local_70 = local_40;
    local_68 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3218);
    FUN_180046d7c(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),2,
                  &local_70);
    lVar4 = *(longlong *)(param_1 + 0x140);
    uVar9 = *(uint *)(lVar4 + 0x31b8);
    lVar5 = *(longlong *)(lVar4 + 0x31b0);
    plVar11 = FUN_180045c80(*(longlong *)(*(longlong *)(lVar4 + 0x31c0) + 0x1970),&local_90,param_14
                            ,0);
    local_60 = *plVar11;
    FUN_180046920(*(longlong *)(lVar3 + 0x1548),param_5,0,0,0x80);
    if (param_6 != 0) {
      plVar11 = FUN_180045c80(*(longlong *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1970),
                              &local_90,param_15,0);
      local_58 = *plVar11;
      FUN_180046920(*(longlong *)(lVar3 + 0x1548),param_6,(ulonglong)param_19,0,0x80);
    }
    plVar11 = *(longlong **)((ulonglong)uVar9 * 0x20 + 0x6d0 + lVar5);
    (**(code **)(*plVar11 + 0xb8))
              (plVar11,1,local_48,local_res8,CONCAT44(uVar15,local_res8[0]),&local_60,&DAT_180062898
               ,0);
    FUN_180047070(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),2,
                  local_50);
    uVar12 = 0;
    FUN_180047070(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),7,
                  local_50);
    uVar13 = (undefined7)((ulonglong)uVar12 >> 8);
    FUN_180019978(*(longlong *)(param_1 + 0x140),*(char *)(*(longlong *)(param_1 + 0x140) + 0x32d8))
    ;
    pbVar1 = (byte *)(*(longlong *)(param_1 + 0x140) + 0x3b98);
    *pbVar1 = *pbVar1 | *(byte *)(*(longlong *)(param_1 + 0x140) + 0x3170);
    bVar2 = *(byte *)(*(longlong *)(param_1 + 0x140) + 0x32d8);
    uVar12 = CONCAT71(uVar13,bVar2);
    FUN_18001922c(*(longlong *)(param_1 + 0x140),bVar2,'\0');
    param_6 = 0;
    uVar9 = FUN_180022d0c(param_1,uVar12,(longlong *)&param_6);
    if (param_6 != 0) {
      FUN_18001f39c(param_1,local_res10,param_3,(float *)((ulonglong)uVar9 * 0x10 + param_6),
                    param_21);
      if (*(int *)(*(longlong *)(param_1 + 0x668) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x668) + 0x34) = 0;
      }
    }
    local_84 = 0x10;
    local_90 = *(longlong *)(*(longlong *)(param_1 + 0x668) + 0x80);
    local_88 = *(undefined4 *)(*(longlong *)(param_1 + 0x668) + 0x30);
    FUN_180047258(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),0,1
                  ,(longlong)&local_90);
    FUN_180047a64(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1548),4,1
                  ,uVar9,0);
  }
  return;
}

