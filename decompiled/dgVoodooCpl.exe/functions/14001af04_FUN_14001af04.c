/*
 * FUN_14001af04 at 14001af04
 * undefined1 * __fastcall FUN_14001af04(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001af04-14001b318
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001af04(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined8 *local_res10 [3];
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x27) < 5) {
    pcVar5 = (&PTR_s_voodoo_graphics_14002a250)[*(int *)(param_1 + 0x27)];
  }
  else {
    pcVar5 = "";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(param_2,(undefined8 *)pcVar5,uVar4);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)param_2) = 0;
  puVar3 = (undefined8 *)((uVar2 & 0xffffffff) + 1 + (longlong)param_2);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x2b) >> 0x14,uVar4,param_4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x2f) >> 10,uVar4,param_4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a0f8(puVar3,*(uint *)(param_1 + 0x33),uVar4,param_4);
  if (*(int *)(param_1 + 0x4b) == 0x200) {
    pcVar5 = "bilinear";
  }
  else {
    pcVar5 = "appdriven";
    if (*(int *)(param_1 + 0x4b) == 0x100) {
      pcVar5 = "pointsampled";
    }
  }
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  puVar6 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3);
  puVar3 = (undefined8 *)(puVar6 + 1);
  *puVar6 = 0;
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x4f) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  local_res10[0] = (undefined8 *)(puVar6 + (uVar2 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)
           FUN_14001a1a0((undefined8 *)(puVar6 + (uVar2 & 0xffffffff) + 2),*(uint *)(param_1 + 0x37)
                         ,*(uint *)(param_1 + 0x3b),(ulonglong)*(uint *)(param_1 + 0x43),
                         *(uint *)(param_1 + 0x47),*(char *)(param_1 + 0x22));
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  puVar3 = (undefined8 *)FUN_14001a350(puVar3,*(int *)(param_1 + 0x3f));
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x50) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  puVar6 = (undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3);
  puVar3 = (undefined8 *)(puVar6 + 1);
  *puVar6 = 0;
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x52) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  uVar4 = uVar2 & 0xffffffff;
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)(uVar4 + (longlong)puVar3) = 0;
  puVar3 = (undefined8 *)(puVar6 + uVar4 + 2);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x53) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + uVar4;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 3);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x54) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 4);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x55) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 5);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x56) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 6);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  pcVar5 = "false";
  if (*(char *)(param_1 + 0x51) != '\0') {
    pcVar5 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar5);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar5,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  lVar1 = (uVar2 & 0xffffffff) + lVar1;
  puVar3 = (undefined8 *)(puVar6 + lVar1 + 7);
  local_res10[0] = puVar3;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x57) != '\0') {
    pcVar7 = "true";
  }
  uVar2 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar3,(undefined8 *)pcVar7,uVar2 & 0xffffffff);
  *(undefined1 *)((uVar2 & 0xffffffff) + (longlong)puVar3) = 0;
  return puVar6 + (uVar2 & 0xffffffff) + lVar1 + 8;
}

