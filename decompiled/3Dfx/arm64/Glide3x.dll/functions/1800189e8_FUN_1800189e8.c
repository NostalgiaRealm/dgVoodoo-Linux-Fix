/*
 * FUN_1800189e8 at 1800189e8
 * undefined __cdecl FUN_1800189e8(longlong param_1, float * param_2, float * param_3, undefined8 param_4, ulonglong param_5, ulonglong param_6, ulonglong param_7, ulonglong param_8, ulonglong param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, uint param_14, uint param_15, uint param_16, uint param_17, uint param_18, uint param_19, uint param_20, byte param_21)
 * Address ranges: 1800189e8-180018de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800189e8(longlong param_1,float *param_2,float *param_3,undefined8 param_4,
                  ulonglong param_5,ulonglong param_6,ulonglong param_7,ulonglong param_8,
                  ulonglong param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,uint param_14,uint param_15,uint param_16,uint param_17,
                  uint param_18,uint param_19,uint param_20,byte param_21)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 extraout_x1;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_d0;
  int local_c8 [2];
  float *local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  local_c8[0] = 1;
  if (param_6 != 0) {
    local_c8[0] = 2;
  }
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
  local_c0 = param_2;
  uVar2 = FUN_18004b820(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3348),local_c8[0],
                        *(longlong *)(*(longlong *)(lVar5 + 0x1540) + 0x18),
                        *(longlong *)(*(longlong *)(lVar5 + 0x1548) + 0xb78),&local_78);
  if ((uVar2 & 1) != 0) {
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
    puVar3 = FUN_180045980((longlong *)(lVar8 + 0x1a00),(byte *)&PTR_s_POSITION_18006e668,1);
    lVar5 = *(longlong *)(param_1 + 0x140);
    uVar6 = *(undefined8 *)(param_1 + (ulonglong)param_21 * 0x10 + 0xc10);
    *(undefined8 **)(lVar5 + 0x3400) = puVar3;
    *(undefined8 *)(lVar5 + 0x33b0) = uVar6;
    *(undefined8 *)(lVar5 + 0x33b8) = param_4;
    *(undefined4 *)(lVar5 + 0x340c) = 3;
    *(undefined1 *)(lVar5 + 0x345a) = 1;
    FUN_18004d8c0(*(longlong *)(*(longlong *)(lVar5 + 0x3340) + 0x1548),5);
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3414) = param_10;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3418) = param_11;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3434) = param_12;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3438) = param_13;
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x343c) = 0;
    plVar4 = FUN_18004c660(*(longlong *)(lVar8 + 0x1978),&local_d0,param_16,0);
    local_a8 = *plVar4;
    if (param_7 != 0) {
      FUN_18004d2f0(*(ulonglong *)(lVar8 + 0x1548),param_7,0,0,4);
    }
    if (param_8 != 0) {
      plVar4 = FUN_18004c660(*(longlong *)(lVar8 + 0x1978),&local_d0,param_17,0);
      local_a0 = *plVar4;
      FUN_18004d2f0(*(ulonglong *)(lVar8 + 0x1548),param_8,0,0,4);
    }
    if (param_9 != 0) {
      plVar4 = FUN_18004c660(*(longlong *)(lVar8 + 0x1980),&local_d0,param_18,0);
      uVar1 = 0;
      local_b0 = *plVar4;
      if (param_20 != 0) {
        do {
          FUN_18004d2f0(*(ulonglong *)(lVar8 + 0x1548),param_9,uVar1,0,0x10);
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_20);
      }
    }
    plVar4 = &local_b0;
    if (param_9 == 0) {
      plVar4 = (longlong *)0x0;
    }
    uVar1 = 1;
    if (param_8 != 0) {
      uVar1 = 2;
    }
    FUN_18004dfe8(*(longlong *)(lVar8 + 0x1548),uVar1,&local_a8,0,plVar4);
    local_98 = local_68;
    local_90 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3398);
    FUN_18004d6d0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),2,
                  &local_98);
    lVar7 = *(longlong *)(param_1 + 0x140);
    lVar5 = *(longlong *)(lVar7 + 0x3330);
    uVar1 = *(uint *)(lVar7 + 0x3338);
    plVar4 = FUN_18004c660(*(longlong *)(*(longlong *)(lVar7 + 0x3340) + 0x1970),&local_d0,param_14,
                           0);
    local_88 = *plVar4;
    FUN_18004d2f0(*(ulonglong *)(lVar8 + 0x1548),param_5,0,0,0x80);
    if (param_6 != 0) {
      plVar4 = FUN_18004c660(*(longlong *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1970),
                             &local_d0,param_15,0);
      local_80 = *plVar4;
      FUN_18004d2f0(*(ulonglong *)(lVar8 + 0x1548),param_6,param_19,0,0x80);
    }
    plVar4 = *(longlong **)(lVar5 + (ulonglong)uVar1 * 0x20 + 0x6d0);
    (**(code **)(*plVar4 + 0xb8))
              (plVar4,1,auStack_70,local_c8,local_c8[0],&local_88,&DAT_1800666b0,0);
    FUN_18004dac8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),2,
                  local_78);
    FUN_18004dac8(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),7,
                  local_78);
    FUN_18000e4b0(*(longlong *)(param_1 + 0x140),*(byte *)(*(longlong *)(param_1 + 0x140) + 0x3458))
    ;
    lVar5 = *(longlong *)(param_1 + 0x140);
    *(byte *)(lVar5 + 0x44f8) = *(byte *)(lVar5 + 0x44f8) | *(byte *)(lVar5 + 0x32f0);
    FUN_18000dd58(*(longlong *)(param_1 + 0x140),*(byte *)(*(longlong *)(param_1 + 0x140) + 0x3458),
                  0);
    local_d0 = 0;
    uVar1 = FUN_180018968(param_1,extraout_x1,&local_d0);
    if (local_d0 != 0) {
      FUN_180015798(param_1,local_c0,param_3,(float *)(local_d0 + (ulonglong)uVar1 * 0x10),
                    (uint)param_21);
      if (*(int *)(*(longlong *)(param_1 + 0xc28) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xc28) + 0x34) = 0;
      }
    }
    local_c0 = *(float **)(*(longlong *)(param_1 + 0xc28) + 0x80);
    local_b8 = *(undefined4 *)(*(longlong *)(param_1 + 0xc28) + 0x30);
    uStack_b4 = 0x10;
    FUN_18004dd70(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),0,1
                  ,(longlong)&local_c0);
    FUN_18004e688(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),4,1
                  ,uVar1,0);
  }
  return;
}

