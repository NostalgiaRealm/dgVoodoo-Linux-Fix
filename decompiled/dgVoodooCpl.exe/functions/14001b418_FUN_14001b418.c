/*
 * FUN_14001b418 at 14001b418
 * undefined1 * __fastcall FUN_14001b418(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b418-14001b918
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001b418(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined8 *local_res10 [3];
  CHAR local_58 [24];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar9 = "false";
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x80) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(param_2,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)param_2) = 0;
  puVar7 = (undefined8 *)((longlong)param_2 + (uVar4 & 0xffffffff) + 1);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x58) < 7) {
    pcVar6 = (&PTR_DAT_14002a120)[*(int *)(param_1 + 0x58)];
  }
  else {
    pcVar6 = "";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar5);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)((uVar4 & 0xffffffff) + 1 + (longlong)puVar7);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)
           FUN_14001a0f8(puVar7,(uint)(*(ulonglong *)(param_1 + 0x5c) >> 0x14),uVar5,param_4);
  bVar1 = *(byte *)(param_1 + 0x78);
  local_res10[0] = puVar7;
  FUN_140024c48(local_58,"%d",(ulonglong)(uint)bVar1,param_4);
  iVar2 = *(int *)(param_1 + 0x78);
  pcVar6 = "appdriven";
  if (iVar2 == 0) {
    pcVar8 = "appdriven";
  }
  else if (iVar2 == 0x100) {
    pcVar8 = "pointsampled";
  }
  else if (iVar2 == 0x200) {
    pcVar8 = "bilinear";
  }
  else if (iVar2 == 0x300) {
    pcVar8 = "linearmip";
  }
  else if (iVar2 == 0x400) {
    pcVar8 = "trilinear";
  }
  else if (iVar2 == 0x500) {
    pcVar8 = "pointmip";
  }
  else {
    pcVar8 = local_58;
    if (0x10 < bVar1) {
      pcVar8 = "";
    }
  }
  FUN_14001c548(param_3,local_res10);
  uVar4 = FUN_1400256c0(pcVar8);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar8,uVar4 & 0xffffffff);
  puVar10 = (undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7);
  *puVar10 = 0;
  puVar7 = (undefined8 *)(puVar10 + 1);
  iVar2 = *(int *)(param_1 + 0x7c);
  if (iVar2 == 1) {
    pcVar6 = "disabled";
  }
  else if (iVar2 == 2) {
    pcVar6 = "autogen_point";
  }
  else if (iVar2 == 3) {
    pcVar6 = "autogen_bilinear";
  }
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)(uVar5 + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + uVar5 + 2);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x87) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  local_res10[0] = (undefined8 *)(puVar10 + (uVar4 & 0xffffffff) + 3 + uVar5);
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)
           FUN_14001a1a0((undefined8 *)(puVar10 + (uVar4 & 0xffffffff) + 3 + uVar5),
                         *(uint *)(param_1 + 100),*(uint *)(param_1 + 0x68),
                         (ulonglong)*(uint *)(param_1 + 0x70),*(uint *)(param_1 + 0x74),
                         *(char *)(param_1 + 0x22));
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  puVar7 = (undefined8 *)FUN_14001a350(puVar7,*(int *)(param_1 + 0x6c));
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x81) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  puVar10 = (undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7);
  puVar7 = (undefined8 *)(puVar10 + 1);
  *puVar10 = 0;
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x82) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  uVar5 = uVar4 & 0xffffffff;
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)(uVar5 + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + uVar5 + 2);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x84) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + uVar5;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 3);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x85) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 4);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x86) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 5);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x83) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 6);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  pcVar6 = "false";
  if (*(char *)(param_1 + 0x88) != '\0') {
    pcVar6 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar6);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar6,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  lVar3 = (uVar4 & 0xffffffff) + lVar3;
  puVar7 = (undefined8 *)(puVar10 + lVar3 + 7);
  local_res10[0] = puVar7;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x89) != '\0') {
    pcVar9 = "true";
  }
  uVar4 = FUN_1400256c0(pcVar9);
  FUN_140024fd0(puVar7,(undefined8 *)pcVar9,uVar4 & 0xffffffff);
  *(undefined1 *)((uVar4 & 0xffffffff) + (longlong)puVar7) = 0;
  return puVar10 + (uVar4 & 0xffffffff) + lVar3 + 8;
}

