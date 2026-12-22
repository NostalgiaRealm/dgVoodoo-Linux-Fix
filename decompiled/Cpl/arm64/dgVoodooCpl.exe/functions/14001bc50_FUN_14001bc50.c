/*
 * FUN_14001bc50 at 14001bc50
 * undefined1 * __cdecl FUN_14001bc50(uint * param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001bc50-14001c0bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001bc50(uint *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_70;
  CHAR aCStack_68 [24];
  
  local_70 = (char *)param_2;
  FUN_14001dd18(param_3,&local_70);
  pcVar11 = "";
  pcVar10 = pcVar11;
  if (*param_1 < 7) {
    pcVar10 = (&PTR_s_bestavailable_14002b160)[(int)*param_1];
  }
  uVar6 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000(param_2,(undefined8 *)pcVar10,uVar6 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_2 + (uVar6 & 0xffffffff));
  pcVar10 = puVar1 + 1;
  *puVar1 = 0;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  FUN_140025810(aCStack_68,"%d",(ulonglong)param_1[1],param_4,param_5,param_6,param_7,param_8);
  pcVar2 = aCStack_68;
  if (param_1[1] == 0) {
    pcVar2 = "all";
  }
  uVar6 = FUN_140025c80(pcVar2);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar2,uVar6 & 0xffffffff);
  pcVar10[uVar6 & 0xffffffff] = '\0';
  pcVar10 = puVar1 + (uVar6 & 0xffffffff) + 2;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  FUN_140025810(aCStack_68,"%d",(ulonglong)param_1[2],param_4,param_5,param_6,param_7,param_8);
  pcVar2 = aCStack_68;
  if (param_1[2] == 0) {
    pcVar2 = "default";
  }
  uVar7 = FUN_140025c80(pcVar2);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar2,uVar7 & 0xffffffff);
  lVar9 = (uVar7 & 0xffffffff) + (uVar6 & 0xffffffff);
  pcVar10[uVar7 & 0xffffffff] = '\0';
  pcVar10 = puVar1 + lVar9 + 3;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  pcVar2 = "true";
  pcVar3 = "false";
  pcVar4 = pcVar2;
  if ((char)param_1[8] != '\0') {
    pcVar4 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar4);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar4,uVar7 & 0xffffffff);
  uVar6 = uVar7 & 0xffffffff;
  pcVar10[uVar7 & 0xffffffff] = '\0';
  pcVar10 = puVar1 + uVar6 + lVar9 + 4;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  if (param_1[7] < 9) {
    pcVar11 = (&PTR_s_unspecified_14002b1d0)[(int)param_1[7]];
  }
  uVar8 = FUN_140025c80(pcVar11);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar11,uVar8 & 0xffffffff);
  uVar7 = uVar8 & 0xffffffff;
  lVar5 = uVar7 + uVar6 + lVar9;
  pcVar10[uVar8 & 0xffffffff] = '\0';
  local_70 = puVar1 + lVar5 + 5;
  FUN_14001dd18(param_3,&local_70);
  if (param_1[6] == 0) {
    builtin_strncpy(puVar1 + uVar7 + uVar6 + lVar9 + 5,"false",6);
    local_70 = puVar1 + lVar5 + 0xb;
    lVar9 = 0xb;
  }
  else if (param_1[6] == 1) {
    builtin_strncpy(puVar1 + uVar7 + uVar6 + lVar9 + 5,"true",5);
    local_70 = puVar1 + lVar5 + 10;
    lVar9 = 10;
  }
  else {
    puVar1[lVar5 + 5] = '\0';
    lVar9 = 5;
  }
  FUN_14001dd18(param_3,&local_70);
  pcVar11 = pcVar2;
  if (*(char *)((longlong)param_1 + 0x22) == '\0') {
    pcVar11 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar11);
  uVar6 = uVar7 & 0xffffffff;
  thunk_FUN_140001000((undefined8 *)(puVar1 + lVar9 + lVar5),(undefined8 *)pcVar11,uVar6);
  puVar1 = (undefined1 *)((longlong)(puVar1 + lVar9 + lVar5) + (uVar7 & 0xffffffff));
  pcVar11 = puVar1 + 1;
  *puVar1 = 0;
  local_70 = pcVar11;
  FUN_14001dd18(param_3,&local_70);
  pcVar11 = FUN_14001b788((undefined8 *)pcVar11,(ulonglong)param_1[3],uVar6,param_4,param_5,param_6,
                          param_7,param_8);
  local_70 = pcVar11;
  FUN_14001dd18(param_3,&local_70);
  pcVar11 = FUN_14001b788((undefined8 *)pcVar11,(ulonglong)param_1[4],uVar6,param_4,param_5,param_6,
                          param_7,param_8);
  local_70 = pcVar11;
  FUN_14001dd18(param_3,&local_70);
  pcVar11 = FUN_14001b788((undefined8 *)pcVar11,(ulonglong)param_1[5],uVar6,param_4,param_5,param_6,
                          param_7,param_8);
  local_70 = pcVar11;
  FUN_14001dd18(param_3,&local_70);
  pcVar10 = pcVar2;
  if (*(char *)((longlong)param_1 + 0x26) == '\0') {
    pcVar10 = pcVar3;
  }
  uVar6 = FUN_140025c80(pcVar10);
  thunk_FUN_140001000((undefined8 *)pcVar11,(undefined8 *)pcVar10,uVar6 & 0xffffffff);
  pcVar11 = pcVar11 + (uVar6 & 0xffffffff);
  pcVar10 = pcVar11 + 1;
  *pcVar11 = '\0';
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  pcVar4 = pcVar2;
  if (*(char *)((longlong)param_1 + 0x21) == '\0') {
    pcVar4 = pcVar3;
  }
  uVar6 = FUN_140025c80(pcVar4);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar4,uVar6 & 0xffffffff);
  pcVar10[uVar6 & 0xffffffff] = '\0';
  pcVar10 = pcVar11 + (uVar6 & 0xffffffff) + 2;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  pcVar4 = pcVar2;
  if (*(char *)((longlong)param_1 + 0x23) == '\0') {
    pcVar4 = pcVar3;
  }
  uVar7 = FUN_140025c80(pcVar4);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar4,uVar7 & 0xffffffff);
  lVar9 = (uVar7 & 0xffffffff) + (uVar6 & 0xffffffff);
  pcVar10[uVar7 & 0xffffffff] = '\0';
  pcVar10 = pcVar11 + lVar9 + 3;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  pcVar4 = pcVar2;
  if ((char)param_1[9] == '\0') {
    pcVar4 = pcVar3;
  }
  uVar6 = FUN_140025c80(pcVar4);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar4,uVar6 & 0xffffffff);
  lVar9 = (uVar6 & 0xffffffff) + lVar9;
  pcVar10[uVar6 & 0xffffffff] = '\0';
  pcVar10 = pcVar11 + lVar9 + 4;
  local_70 = pcVar10;
  FUN_14001dd18(param_3,&local_70);
  if (*(char *)((longlong)param_1 + 0x25) == '\0') {
    pcVar2 = pcVar3;
  }
  uVar6 = FUN_140025c80(pcVar2);
  thunk_FUN_140001000((undefined8 *)pcVar10,(undefined8 *)pcVar2,uVar6 & 0xffffffff);
  pcVar10[uVar6 & 0xffffffff] = '\0';
  return pcVar11 + (uVar6 & 0xffffffff) + lVar9 + 5;
}

