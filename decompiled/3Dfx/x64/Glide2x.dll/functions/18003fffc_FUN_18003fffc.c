/*
 * FUN_18003fffc at 18003fffc
 * undefined8 __fastcall FUN_18003fffc(longlong param_1, undefined8 * param_2)
 * Address ranges: 18003fffc-18004027c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003fffc(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 local_res8 [4];
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240 [41];
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  local_2b8 = *param_2;
  if ((longlong *)param_2[1] == (longlong *)0x0) {
    local_2b0 = 0;
  }
  else {
    local_2b0 = (**(code **)(*(longlong *)param_2[1] + 0x18))();
  }
  if ((longlong *)param_2[1] == (longlong *)0x0) {
    local_2a8 = 0;
  }
  else {
    local_2a8 = (**(code **)(*(longlong *)param_2[1] + 0x20))();
  }
  if ((longlong *)param_2[2] == (longlong *)0x0) {
    local_2a0 = 0;
  }
  else {
    local_2a0 = (**(code **)(*(longlong *)param_2[2] + 0x18))();
  }
  if ((longlong *)param_2[2] == (longlong *)0x0) {
    local_298 = 0;
  }
  else {
    local_298 = (**(code **)(*(longlong *)param_2[2] + 0x20))();
  }
  if ((longlong *)param_2[3] == (longlong *)0x0) {
    local_290 = 0;
  }
  else {
    local_290 = (**(code **)(*(longlong *)param_2[3] + 0x18))();
  }
  if ((longlong *)param_2[3] == (longlong *)0x0) {
    local_288 = 0;
  }
  else {
    local_288 = (**(code **)(*(longlong *)param_2[3] + 0x20))();
  }
  if ((longlong *)param_2[4] == (longlong *)0x0) {
    local_280 = 0;
  }
  else {
    local_280 = (**(code **)(*(longlong *)param_2[4] + 0x18))();
  }
  if ((longlong *)param_2[4] == (longlong *)0x0) {
    local_278 = 0;
  }
  else {
    local_278 = (**(code **)(*(longlong *)param_2[4] + 0x20))();
  }
  if ((longlong *)param_2[5] == (longlong *)0x0) {
    local_270 = 0;
  }
  else {
    local_270 = (**(code **)(*(longlong *)param_2[5] + 0x18))();
  }
  if ((longlong *)param_2[5] == (longlong *)0x0) {
    local_268 = 0;
  }
  else {
    local_268 = (**(code **)(*(longlong *)param_2[5] + 0x20))();
  }
  puVar3 = (undefined8 *)&DAT_180062d18;
  if (param_2[6] != 0) {
    puVar3 = (undefined8 *)param_2[6];
  }
  local_260 = *puVar3;
  uStack_258 = puVar3[1];
  local_250 = puVar3[2];
  uStack_248 = puVar3[3];
  FUN_18005dd90(local_240,(undefined8 *)param_2[7],0x148);
  local_f8 = *(undefined4 *)(param_2 + 8);
  puVar3 = (undefined8 *)param_2[9];
  local_f4 = *puVar3;
  uStack_ec = puVar3[1];
  local_e4 = puVar3[2];
  uStack_dc = (undefined4)puVar3[3];
  uStack_d0 = *(undefined8 *)((longlong)puVar3 + 0x24);
  puVar1 = (undefined8 *)param_2[10];
  uStack_d8 = (undefined4)*(undefined8 *)((longlong)puVar3 + 0x1c);
  uStack_d4 = (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar3 + 0x1c) >> 0x20);
  local_c8 = *puVar1;
  uStack_c0 = puVar1[1];
  local_b8 = puVar1[2];
  uStack_b0 = puVar1[3];
  local_a8 = puVar1[4];
  uStack_a0 = puVar1[5];
  local_98 = *(undefined4 *)(puVar1 + 6);
  local_64 = *(undefined4 *)((longlong)param_2 + 0x7c);
  uStack_60 = *(undefined4 *)(param_2 + 0x10);
  uStack_5c = *(undefined4 *)((longlong)param_2 + 0x84);
  uStack_58 = *(undefined4 *)(param_2 + 0x11);
  local_90 = *(undefined8 *)param_2[0xb];
  uStack_88 = ((undefined8 *)param_2[0xb])[1];
  local_80 = *(undefined4 *)(param_2 + 0xc);
  local_7c = *(undefined4 *)((longlong)param_2 + 100);
  local_78 = *(undefined4 *)(param_2 + 0xd);
  local_54 = *(undefined4 *)((longlong)param_2 + 0x8c);
  local_50 = param_2[0x12];
  local_48 = *(undefined4 *)(param_2 + 0x13);
  local_30 = *(undefined4 *)((longlong)param_2 + 0x9c);
  local_40 = 0;
  local_74 = *(undefined4 *)((longlong)param_2 + 0x6c);
  uStack_70 = *(undefined4 *)(param_2 + 0xe);
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0x74);
  uStack_68 = *(undefined4 *)(param_2 + 0xf);
  local_38 = 0;
  local_res8[0] = 0;
  plVar2 = *(longlong **)((ulonglong)*(uint *)(param_1 + 0x10) * 0x20 + *(longlong *)(param_1 + 8));
  (**(code **)(*plVar2 + 0x50))(plVar2,&local_2b8,&DAT_180062d38,local_res8);
  return local_res8[0];
}

