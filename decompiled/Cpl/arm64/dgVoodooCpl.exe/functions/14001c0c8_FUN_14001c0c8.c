/*
 * FUN_14001c0c8 at 14001c0c8
 * undefined __cdecl FUN_14001c0c8(longlong param_1, undefined8 * param_2, longlong * param_3, ulonglong param_4, ulonglong param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001c0c8-14001c66b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001c0c8(longlong param_1,undefined8 *param_2,longlong *param_3,ulonglong param_4,
                  ulonglong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  LPCSTR pCVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  char *pcVar13;
  char *local_e0;
  undefined8 *local_d8;
  CHAR local_d0;
  char local_cf [31];
  CHAR local_b0;
  char local_af [127];
  
  local_d0 = '\0';
  local_d8 = param_2;
  if ((*(uint *)(param_1 + 0x8a) != 0) &&
     (param_4 = (ulonglong)*(uint *)(param_1 + 0x8e), *(uint *)(param_1 + 0x8e) != 0)) {
    if ((*(uint *)(param_1 + 0x92) == 0) || (uVar3 = *(uint *)(param_1 + 0x96), uVar3 == 0)) {
      param_5 = 0;
    }
    else {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = *(uint *)(param_1 + 0x92) / uVar3;
      }
      param_5 = (ulonglong)uVar6;
    }
    pCVar2 = "%dx%d@%d";
    if ((int)param_5 == 0) {
      pCVar2 = "%dx%d";
    }
    FUN_140025810(&local_d0,pCVar2,(ulonglong)*(uint *)(param_1 + 0x8a),param_4,param_5,param_6,
                  param_7,param_8);
  }
  FUN_14001dd18(param_3,&local_d8);
  uVar7 = FUN_140025c80(&local_d0);
  uVar10 = uVar7 & 0xffffffff;
  thunk_FUN_140001000(param_2,(undefined8 *)&local_d0,uVar10);
  puVar1 = (undefined1 *)((longlong)param_2 + (uVar7 & 0xffffffff));
  puVar8 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  if (*(uint *)(param_1 + 0x9a) == 0) {
    *(undefined1 *)puVar8 = 0;
    puVar8 = (undefined8 *)(puVar1 + 2);
  }
  else {
    puVar8 = (undefined8 *)
             FUN_14001b788(puVar8,(ulonglong)*(uint *)(param_1 + 0x9a),uVar10,param_4,param_5,
                           param_6,param_7,param_8);
  }
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  puVar8 = (undefined8 *)
           FUN_14001b788(puVar8,(ulonglong)*(uint *)(param_1 + 0x9e),uVar10,param_4,param_5,param_6,
                         param_7,param_8);
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  uVar10 = (ulonglong)*(uint *)(param_1 + 0xa6);
  uVar3 = *(uint *)(param_1 + 0xa2);
  if (uVar3 == *(uint *)(param_1 + 0xa6)) {
    FUN_140025810(&local_b0,"%d",(ulonglong)uVar3,uVar10,param_5,param_6,param_7,param_8);
  }
  else {
    FUN_140025810(&local_b0,"x:%d, y:%d",(ulonglong)uVar3,uVar10,param_5,param_6,param_7,param_8);
  }
  uVar9 = FUN_140025c80(&local_b0);
  uVar7 = uVar9 & 0xffffffff;
  thunk_FUN_140001000(puVar8,(undefined8 *)&local_b0,uVar7);
  puVar1 = (undefined1 *)((longlong)puVar8 + (uVar9 & 0xffffffff));
  puVar8 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  puVar8 = (undefined8 *)
           FUN_14001b788(puVar8,(ulonglong)*(uint *)(param_1 + 0xaa),uVar7,uVar10,param_5,param_6,
                         param_7,param_8);
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  uVar3 = *(uint *)(param_1 + 0xb6);
  local_b0 = '\0';
  if (uVar3 == 0xffffffff) {
    pcVar13 = "%d_%d";
    uVar3 = *(uint *)(param_1 + 0xba) >> 0x10;
    uVar10 = (ulonglong)(*(uint *)(param_1 + 0xba) & 0xffff);
  }
  else {
    if ((uVar3 == 0) ||
       (uVar10 = (ulonglong)*(uint *)(param_1 + 0xba), *(uint *)(param_1 + 0xba) == 0))
    goto LAB_14001c32c;
    pcVar13 = "(%d|%d)";
  }
  FUN_140025810(&local_b0,pcVar13,(ulonglong)uVar3,uVar10,param_5,param_6,param_7,param_8);
  if ((*(uint *)(param_1 + 0xae) == 0xffffffff) && (*(int *)(param_1 + 0xb2) == -1)) {
    pcVar13 = ", pos:centered";
    pcVar12 = &local_b0;
    cVar5 = local_b0;
    while (cVar5 != '\0') {
      pcVar12 = pcVar12 + 1;
      cVar5 = *pcVar12;
    }
    *pcVar12 = ',';
    do {
      pcVar13 = pcVar13 + 1;
      cVar5 = *pcVar13;
      pcVar12 = pcVar12 + 1;
      *pcVar12 = cVar5;
    } while (cVar5 != '\0');
  }
  else {
    uVar10 = (ulonglong)*(uint *)(param_1 + 0xb2);
    FUN_140025810(&local_d0,", pos:(%d|%d)",(ulonglong)*(uint *)(param_1 + 0xae),uVar10,param_5,
                  param_6,param_7,param_8);
    pcVar13 = &local_d0;
    pcVar12 = &local_b0;
    cVar5 = local_b0;
    while (cVar5 != '\0') {
      pcVar12 = pcVar12 + 1;
      cVar5 = *pcVar12;
    }
    *pcVar12 = local_d0;
    cVar5 = local_d0;
    while (cVar5 != '\0') {
      pcVar13 = pcVar13 + 1;
      cVar5 = *pcVar13;
      pcVar12 = pcVar12 + 1;
      *pcVar12 = cVar5;
    }
  }
LAB_14001c32c:
  uVar9 = FUN_140025c80(&local_b0);
  uVar7 = uVar9 & 0xffffffff;
  thunk_FUN_140001000(puVar8,(undefined8 *)&local_b0,uVar7);
  puVar1 = (undefined1 *)((longlong)puVar8 + (uVar9 & 0xffffffff));
  *puVar1 = 0;
  puVar8 = (undefined8 *)(puVar1 + 1);
  iVar4 = *(int *)(param_1 + 0xca);
  if (iVar4 == 0) {
    local_e0 = "pointsampled";
  }
  else if (iVar4 == 1) {
    local_e0 = "bilinear";
  }
  else if (iVar4 == 2) {
    local_e0 = "bicubic";
  }
  else if (iVar4 == 3) {
    local_e0 = "lanczos-2";
  }
  else if (iVar4 == 4) {
    local_e0 = "lanczos-3";
  }
  else {
    local_e0 = "";
  }
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_e0);
  iVar4 = *(int *)(param_1 + 0xce);
  if (iVar4 == 0) {
    local_e0 = "auto";
  }
  else if (iVar4 == 1) {
    local_e0 = "discard";
  }
  else if (iVar4 == 2) {
    local_e0 = "seq";
  }
  else if (iVar4 == 3) {
    local_e0 = "flip_discard";
  }
  else if (iVar4 == 4) {
    local_e0 = "flip_seq";
  }
  else {
    local_e0 = "";
  }
  FUN_14001dd18(param_3,&local_e0);
  iVar4 = *(int *)(param_1 + 0xd2);
  if (iVar4 == 0) {
    local_e0 = "appdriven";
  }
  else if (iVar4 == 1) {
    local_e0 = "argb8888_sdr";
  }
  else if (iVar4 == 2) {
    local_e0 = "argb2101010_sdr";
  }
  else if (iVar4 == 3) {
    local_e0 = "argb2101010_sdr_wcg";
  }
  else if (iVar4 == 4) {
    local_e0 = "argb16161616_hdr";
  }
  else {
    local_e0 = "";
  }
  FUN_14001dd18(param_3,&local_e0);
  FUN_14001dd18(param_3,&local_d8);
  puVar8 = (undefined8 *)
           FUN_14001b788(puVar8,(ulonglong)*(uint *)(param_1 + 0xd6),uVar7,uVar10,param_5,param_6,
                         param_7,param_8);
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  pcVar13 = "true";
  if (*(char *)(param_1 + 0xe6) == '\0') {
    pcVar13 = "false";
  }
  uVar10 = FUN_140025c80(pcVar13);
  thunk_FUN_140001000(puVar8,(undefined8 *)pcVar13,uVar10 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar8 + (uVar10 & 0xffffffff));
  puVar8 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  puVar8 = (undefined8 *)FUN_14001bb20(puVar8,0x14002d290,*(uint *)(param_1 + 0xc2),7);
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_d8);
  uVar11 = 1;
  puVar8 = (undefined8 *)FUN_14001bb20(puVar8,0x14002d278,*(uint *)(param_1 + 0xc6),1);
  local_d8 = puVar8;
  FUN_140015ea0(*(uint *)(param_1 + 0xda),*(uint *)(param_1 + 0xde),&local_b0,uVar11,param_5,param_6
                ,param_7,param_8);
  FUN_14001dd18(param_3,&local_d8);
  uVar10 = FUN_140025c80(&local_b0);
  thunk_FUN_140001000(puVar8,(undefined8 *)&local_b0,uVar10 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar8 + (uVar10 & 0xffffffff));
  puVar8 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  if (*(int *)(param_1 + 0xbe) == 1) {
    local_e0 = "DosBox";
  }
  else if (*(int *)(param_1 + 0xbe) == 2) {
    local_e0 = "QEmu";
  }
  else {
    local_e0 = "";
  }
  local_d8 = puVar8;
  FUN_14001dd18(param_3,&local_e0);
  FUN_14001dd18(param_3,&local_d8);
  FUN_14001bb20(puVar8,0x14002d280,*(uint *)(param_1 + 0xe2),3);
  return;
}

