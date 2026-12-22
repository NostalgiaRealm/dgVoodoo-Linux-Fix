/*
 * FUN_14001c670 at 14001c670
 * undefined1 * __cdecl FUN_14001c670(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001c670-14001ca9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001c670(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined8 *local_50 [2];
  
  local_50[0] = param_2;
  FUN_14001dd18(param_3,local_50);
  if (*(uint *)(param_1 + 0x27) < 5) {
    pcVar9 = (&PTR_s_voodoo_graphics_14002b2c0)[(int)*(uint *)(param_1 + 0x27)];
  }
  else {
    pcVar9 = "";
  }
  uVar6 = FUN_140025c80(pcVar9);
  uVar8 = uVar6 & 0xffffffff;
  thunk_FUN_140001000(param_2,(undefined8 *)pcVar9,uVar8);
  puVar1 = (undefined1 *)((longlong)param_2 + (uVar6 & 0xffffffff));
  puVar7 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  puVar7 = (undefined8 *)
           FUN_14001b788(puVar7,(ulonglong)(*(uint *)(param_1 + 0x2b) >> 0x14),uVar8,param_4,param_5
                         ,param_6,param_7,param_8);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  puVar7 = (undefined8 *)
           FUN_14001b788(puVar7,(ulonglong)(*(uint *)(param_1 + 0x2f) >> 10),uVar8,param_4,param_5,
                         param_6,param_7,param_8);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  puVar7 = (undefined8 *)
           FUN_14001b788(puVar7,(ulonglong)*(uint *)(param_1 + 0x33),uVar8,param_4,param_5,param_6,
                         param_7,param_8);
  pcVar9 = "appdriven";
  iVar4 = *(int *)(param_1 + 0x4b);
  if (iVar4 != 0) {
    if (iVar4 == 0x100) {
      pcVar9 = "pointsampled";
    }
    else if (iVar4 == 0x200) {
      pcVar9 = "bilinear";
    }
  }
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  uVar8 = FUN_140025c80(pcVar9);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar9,uVar8 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff));
  puVar7 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar9 = "true";
  pcVar2 = "false";
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x4f) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  local_50[0] = (undefined8 *)(puVar1 + (uVar8 & 0xffffffff) + 2);
  FUN_14001dd18(param_3,local_50);
  puVar7 = (undefined8 *)
           FUN_14001b7e0((undefined8 *)(puVar1 + (uVar8 & 0xffffffff) + 2),*(uint *)(param_1 + 0x37)
                         ,*(uint *)(param_1 + 0x3b),(ulonglong)*(uint *)(param_1 + 0x43),
                         (ulonglong)*(uint *)(param_1 + 0x47),(ulonglong)*(byte *)(param_1 + 0x22),
                         param_7,param_8);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  puVar7 = (undefined8 *)FUN_14001b9c8(puVar7,*(int *)(param_1 + 0x3f));
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x50) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff));
  puVar7 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x52) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + (uVar8 & 0xffffffff) + 2);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x53) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar6 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar6 & 0xffffffff);
  lVar5 = (uVar6 & 0xffffffff) + (uVar8 & 0xffffffff);
  *(undefined1 *)((longlong)puVar7 + (uVar6 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + lVar5 + 3);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x54) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  lVar5 = (uVar8 & 0xffffffff) + lVar5;
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + lVar5 + 4);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x55) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  lVar5 = (uVar8 & 0xffffffff) + lVar5;
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + lVar5 + 5);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x56) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  lVar5 = (uVar8 & 0xffffffff) + lVar5;
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + lVar5 + 6);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  pcVar3 = pcVar9;
  if (*(char *)(param_1 + 0x51) == '\0') {
    pcVar3 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar3);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar3,uVar8 & 0xffffffff);
  lVar5 = (uVar8 & 0xffffffff) + lVar5;
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  puVar7 = (undefined8 *)(puVar1 + lVar5 + 7);
  local_50[0] = puVar7;
  FUN_14001dd18(param_3,local_50);
  if (*(char *)(param_1 + 0x57) == '\0') {
    pcVar9 = pcVar2;
  }
  uVar8 = FUN_140025c80(pcVar9);
  thunk_FUN_140001000(puVar7,(undefined8 *)pcVar9,uVar8 & 0xffffffff);
  *(undefined1 *)((longlong)puVar7 + (uVar8 & 0xffffffff)) = 0;
  return puVar1 + (uVar8 & 0xffffffff) + lVar5 + 8;
}

