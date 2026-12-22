/*
 * FUN_14001caa0 at 14001caa0
 * undefined1 * __cdecl FUN_14001caa0(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001caa0-14001cfaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001caa0(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *local_60;
  CHAR aCStack_58 [24];
  
  local_60 = param_2;
  FUN_14001dd18(param_3,&local_60);
  pcVar2 = "true";
  pcVar3 = "false";
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x80) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(param_2,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_2 + (uVar7 & 0xffffffff));
  puVar9 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = "";
  if (*(uint *)(param_1 + 0x58) < 7) {
    pcVar10 = (&PTR_DAT_14002b198)[(int)*(uint *)(param_1 + 0x58)];
  }
  uVar8 = FUN_140025c80(pcVar10);
  uVar7 = uVar8 & 0xffffffff;
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7);
  puVar1 = (undefined1 *)((longlong)puVar9 + (uVar8 & 0xffffffff));
  puVar9 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  puVar9 = (undefined8 *)
           FUN_14001b788(puVar9,*(ulonglong *)(param_1 + 0x5c) >> 0x14,uVar7,param_4,param_5,param_6
                         ,param_7,param_8);
  bVar5 = *(byte *)(param_1 + 0x78);
  local_60 = puVar9;
  FUN_140025810(aCStack_58,"%d",(ulonglong)bVar5,param_4,param_5,param_6,param_7,param_8);
  pcVar10 = "appdriven";
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 0) {
    pcVar11 = "appdriven";
  }
  else if (iVar4 == 0x100) {
    pcVar11 = "pointsampled";
  }
  else if (iVar4 == 0x200) {
    pcVar11 = "bilinear";
  }
  else if (iVar4 == 0x300) {
    pcVar11 = "linearmip";
  }
  else if (iVar4 == 0x400) {
    pcVar11 = "trilinear";
  }
  else if (iVar4 == 0x500) {
    pcVar11 = "pointmip";
  }
  else {
    pcVar11 = aCStack_58;
    if (0x10 < bVar5) {
      pcVar11 = "";
    }
  }
  FUN_14001dd18(param_3,&local_60);
  uVar7 = FUN_140025c80(pcVar11);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar11,uVar7 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff));
  puVar9 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      pcVar10 = "disabled";
    }
    else if (iVar4 == 2) {
      pcVar10 = "autogen_point";
    }
    else if (iVar4 == 3) {
      pcVar10 = "autogen_bilinear";
    }
  }
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + (uVar7 & 0xffffffff) + 2);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x87) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar8 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar8 & 0xffffffff);
  *(undefined1 *)((longlong)puVar9 + (uVar8 & 0xffffffff)) = 0;
  local_60 = (undefined8 *)(puVar1 + (uVar8 & 0xffffffff) + (uVar7 & 0xffffffff) + 3);
  FUN_14001dd18(param_3,&local_60);
  puVar9 = (undefined8 *)
           FUN_14001b7e0((undefined8 *)(puVar1 + (uVar8 & 0xffffffff) + (uVar7 & 0xffffffff) + 3),
                         *(uint *)(param_1 + 100),*(uint *)(param_1 + 0x68),
                         (ulonglong)*(uint *)(param_1 + 0x70),(ulonglong)*(uint *)(param_1 + 0x74),
                         (ulonglong)*(byte *)(param_1 + 0x22),param_7,param_8);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  puVar9 = (undefined8 *)FUN_14001b9c8(puVar9,*(int *)(param_1 + 0x6c));
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x81) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff));
  puVar9 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x82) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + (uVar7 & 0xffffffff) + 2);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x84) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar8 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar8 & 0xffffffff);
  lVar6 = (uVar8 & 0xffffffff) + (uVar7 & 0xffffffff);
  *(undefined1 *)((longlong)puVar9 + (uVar8 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + lVar6 + 3);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x85) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  lVar6 = (uVar7 & 0xffffffff) + lVar6;
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + lVar6 + 4);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x86) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  lVar6 = (uVar7 & 0xffffffff) + lVar6;
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + lVar6 + 5);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x83) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  lVar6 = (uVar7 & 0xffffffff) + lVar6;
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + lVar6 + 6);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  pcVar10 = pcVar2;
  if (*(char *)(param_1 + 0x88) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar10,uVar7 & 0xffffffff);
  lVar6 = (uVar7 & 0xffffffff) + lVar6;
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  puVar9 = (undefined8 *)(puVar1 + lVar6 + 7);
  local_60 = puVar9;
  FUN_14001dd18(param_3,&local_60);
  if (*(char *)(param_1 + 0x89) == '\0') {
    pcVar2 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar2);
  thunk_FUN_140001000(puVar9,(undefined8 *)pcVar2,uVar7 & 0xffffffff);
  *(undefined1 *)((longlong)puVar9 + (uVar7 & 0xffffffff)) = 0;
  return puVar1 + (uVar7 & 0xffffffff) + lVar6 + 8;
}

