/*
 * FUN_14001a540 at 14001a540
 * undefined1 * __fastcall FUN_14001a540(uint * param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001a540-14001a97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_14001a540(uint *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  CHAR *pCVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined8 *local_res10 [3];
  CHAR local_58 [24];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "";
  if (*param_1 < 7) {
    pcVar7 = (&PTR_s_bestavailable_14002a0e8)[(int)*param_1];
  }
  else {
    pcVar7 = "";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(param_2,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  puVar9 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)param_2);
  puVar5 = (undefined8 *)(puVar9 + 1);
  *puVar9 = 0;
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_58,"%d",(ulonglong)param_1[1],param_4);
  pCVar6 = local_58;
  if (param_1[1] == 0) {
    pCVar6 = "all";
  }
  uVar2 = FUN_1400256c0(pCVar6);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pCVar6,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)(puVar9 + uVar4 + 2);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_58,"%d",(ulonglong)param_1[2],param_4);
  pcVar7 = local_58;
  if (param_1[2] == 0) {
    pcVar7 = "default";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 3);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  if ((char)param_1[8] == '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (param_1[7] < 9) {
    pcVar8 = (&PTR_s_unspecified_14002a160)[(int)param_1[7]];
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 5);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (param_1[6] == 0) {
    *(undefined4 *)puVar5 = 0x736c6166;
    puVar9[lVar1 + 9] = 0x65;
    local_res10[0] = (undefined8 *)(puVar9 + lVar1 + 0xb);
    lVar3 = 0xb;
    puVar9[lVar1 + 10] = 0;
  }
  else if (param_1[6] == 1) {
    local_res10[0] = (undefined8 *)(puVar9 + lVar1 + 10);
    *(undefined4 *)puVar5 = 0x65757274;
    lVar3 = 10;
    puVar9[lVar1 + 9] = 0;
  }
  else {
    *(undefined1 *)puVar5 = 0;
    lVar3 = 5;
  }
  puVar5 = (undefined8 *)(puVar9 + lVar3 + lVar1);
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x22) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar4);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)((uVar2 & 0xffffffff) + 1 + (longlong)puVar5);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[3],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[4],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  puVar5 = (undefined8 *)FUN_14001a0f8(puVar5,param_1[5],uVar4,param_4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x26) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  puVar9 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5);
  puVar5 = (undefined8 *)(puVar9 + 1);
  *puVar9 = 0;
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x21) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar5) = 0;
  puVar5 = (undefined8 *)(puVar9 + uVar4 + 2);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if (*(char *)((longlong)param_1 + 0x23) != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 3);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  pcVar8 = "false";
  if ((char)param_1[9] != '\0') {
    pcVar8 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar8,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar5 = (undefined8 *)(puVar9 + lVar1 + 4);
  local_res10[0] = puVar5;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)((longlong)param_1 + 0x25) != '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar5,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar5) = 0;
  return puVar9 + (uVar2 & 0xffffffff) + lVar1 + 5;
}

