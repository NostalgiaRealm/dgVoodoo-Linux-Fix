/*
 * FUN_14001a97c at 14001a97c
 * undefined __fastcall FUN_14001a97c(longlong param_1, undefined8 * param_2, longlong * param_3, ulonglong param_4)
 * Address ranges: 14001a97c-14001af02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001a97c(longlong param_1,undefined8 *param_2,longlong *param_3,ulonglong param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  char *local_res8;
  undefined8 *local_res10;
  char cStack_109;
  CHAR local_108 [14];
  char local_fa [50];
  CHAR local_c8 [128];
  CHAR local_48 [32];
  
  local_c8[0] = '\0';
  local_res10 = param_2;
  if ((*(uint *)(param_1 + 0x8a) != 0) &&
     (param_4 = (ulonglong)*(uint *)(param_1 + 0x8e), *(uint *)(param_1 + 0x8e) != 0)) {
    if ((*(uint *)(param_1 + 0x92) == 0) || (*(uint *)(param_1 + 0x96) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x92) / *(uint *)(param_1 + 0x96);
    }
    pcVar6 = "%dx%d";
    if (uVar3 != 0) {
      pcVar6 = "%dx%d@%d";
    }
    FUN_140024c48(local_c8,pcVar6,(ulonglong)*(uint *)(param_1 + 0x8a),param_4);
  }
  FUN_14001c548(param_3,&local_res10);
  uVar4 = FUN_1400256c0(local_c8);
  uVar9 = uVar4 & 0xffffffff;
  uVar4 = uVar4 & 0xffffffff;
  FUN_140024fd0(param_2,(undefined8 *)local_c8,uVar9);
  *(undefined1 *)(uVar4 + (longlong)param_2) = 0;
  puVar8 = (undefined8 *)((longlong)param_2 + uVar4 + 1);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  if (*(uint *)(param_1 + 0x9a) == 0) {
    *(undefined1 *)puVar8 = 0;
    puVar8 = (undefined8 *)((longlong)param_2 + uVar4 + 2);
  }
  else {
    puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0x9a),uVar9,param_4);
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0x9e),uVar9,param_4);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar10 = (uint *)(ulonglong)*(uint *)(param_1 + 0xa6);
  uVar3 = *(uint *)(param_1 + 0xa2);
  if (uVar3 == *(uint *)(param_1 + 0xa6)) {
    FUN_140024c48(local_c8,"%d",(ulonglong)uVar3,puVar10);
  }
  else {
    FUN_140024c48(local_c8,"x:%d, y:%d",(ulonglong)uVar3,puVar10);
  }
  uVar4 = FUN_1400256c0(local_c8);
  uVar9 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar8,(undefined8 *)local_c8,uVar9);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0xaa),uVar9,puVar10);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  uVar3 = *(uint *)(param_1 + 0xb6);
  local_108[0] = '\0';
  if (uVar3 == 0xffffffff) {
    pcVar6 = "%d_%d";
    puVar10 = (uint *)(ulonglong)(*(uint *)(param_1 + 0xba) & 0xffff);
    uVar3 = *(uint *)(param_1 + 0xba) >> 0x10;
  }
  else {
    if ((uVar3 == 0) ||
       (puVar10 = (uint *)(ulonglong)*(uint *)(param_1 + 0xba), *(uint *)(param_1 + 0xba) == 0))
    goto LAB_14001ac06;
    pcVar6 = "(%d|%d)";
  }
  FUN_140024c48(local_108,pcVar6,(ulonglong)uVar3,puVar10);
  puVar10 = (uint *)(param_1 + 0xb2);
  if ((*(uint *)(param_1 + 0xae) == 0xffffffff) && (*puVar10 == 0xffffffff)) {
    pcVar6 = &cStack_109;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (*pcVar6 != '\0');
    builtin_strncpy(pcVar5 + 1,", pos:centered",0xf);
  }
  else {
    puVar10 = (uint *)(ulonglong)*puVar10;
    FUN_140024c48(local_48,", pos:(%d|%d)",(ulonglong)*(uint *)(param_1 + 0xae),puVar10);
    pcVar6 = &cStack_109;
    do {
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    lVar7 = 0;
    do {
      cVar1 = local_48[lVar7];
      pcVar6[lVar7] = cVar1;
      lVar7 = lVar7 + 1;
    } while (cVar1 != '\0');
  }
LAB_14001ac06:
  uVar4 = FUN_1400256c0(local_108);
  uVar9 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar8,(undefined8 *)local_108,uVar9);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  iVar2 = *(int *)(param_1 + 0xca);
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  if (iVar2 == 0) {
    local_res8 = "pointsampled";
  }
  else if (iVar2 == 1) {
    local_res8 = "bilinear";
  }
  else if (iVar2 == 2) {
    local_res8 = "bicubic";
  }
  else if (iVar2 == 3) {
    local_res8 = "lanczos-2";
  }
  else if (iVar2 == 4) {
    local_res8 = "lanczos-3";
  }
  else {
    local_res8 = "";
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res8);
  iVar2 = *(int *)(param_1 + 0xce);
  if (iVar2 == 0) {
    local_res8 = "auto";
  }
  else if (iVar2 == 1) {
    local_res8 = "discard";
  }
  else if (iVar2 == 2) {
    local_res8 = "seq";
  }
  else if (iVar2 == 3) {
    local_res8 = "flip_discard";
  }
  else if (iVar2 == 4) {
    local_res8 = "flip_seq";
  }
  else {
    local_res8 = "";
  }
  FUN_14001c548(param_3,&local_res8);
  iVar2 = *(int *)(param_1 + 0xd2);
  if (iVar2 == 0) {
    local_res8 = "appdriven";
  }
  else if (iVar2 == 1) {
    local_res8 = "argb8888_sdr";
  }
  else if (iVar2 == 2) {
    local_res8 = "argb2101010_sdr";
  }
  else if (iVar2 == 3) {
    local_res8 = "argb2101010_sdr_wcg";
  }
  else if (iVar2 == 4) {
    local_res8 = "argb16161616_hdr";
  }
  else {
    local_res8 = "";
  }
  FUN_14001c548(param_3,&local_res8);
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a0f8(puVar8,*(uint *)(param_1 + 0xd6),uVar9,puVar10);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0xe6) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar8,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a468(puVar8,0x14002c290,*(uint *)(param_1 + 0xc2),7);
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res10);
  puVar8 = (undefined8 *)FUN_14001a468(puVar8,0x14002c278,*(uint *)(param_1 + 0xc6),1);
  local_res10 = puVar8;
  FUN_140014854(*(uint *)(param_1 + 0xda),*(uint *)(param_1 + 0xde),local_c8);
  FUN_14001c548(param_3,&local_res10);
  uVar4 = FUN_1400256c0(local_c8);
  FUN_140024fd0(puVar8,(undefined8 *)local_c8,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar8) = 0;
  puVar8 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar8);
  if (*(int *)(param_1 + 0xbe) == 1) {
    local_res8 = "DosBox";
  }
  else if (*(int *)(param_1 + 0xbe) == 2) {
    local_res8 = "QEmu";
  }
  else {
    local_res8 = "";
  }
  local_res10 = puVar8;
  FUN_14001c548(param_3,&local_res8);
  FUN_14001c548(param_3,&local_res10);
  FUN_14001a468(puVar8,0x14002c280,*(uint *)(param_1 + 0xe2),3);
  return;
}

