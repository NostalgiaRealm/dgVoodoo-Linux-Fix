/*
 * FUN_14001b7e0 at 14001b7e0
 * undefined1 * __cdecl FUN_14001b7e0(undefined8 * param_1, uint param_2, uint param_3, undefined8 param_4, undefined8 param_5, ulonglong param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001b7e0-14001b9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001b7e0(undefined8 *param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,
             ulonglong param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined1 *puVar2;
  LPCSTR pCVar3;
  char *pcVar4;
  CHAR *pCVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  CHAR aCStack_d0 [16];
  CHAR aCStack_c0 [16];
  CHAR aCStack_b0 [128];
  
  uVar8 = (ulonglong)param_3;
  if ((((uint)param_4 == 0) || (uVar6 = (uint)param_5, uVar6 == 0)) || ((param_6 & 1) == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = (uint)param_4 / uVar6;
    }
  }
  if (param_2 < 0xfffffff8) {
    bVar1 = false;
  }
  else {
    bVar1 = param_2 == param_3 && param_2 != 0xfffffff9 || param_3 < 0x100;
  }
  FUN_140025810(aCStack_c0,"%ux",uVar8,param_4,param_5,param_6,param_7,param_8);
  FUN_140025810(aCStack_d0,"_%ux",uVar8,param_4,param_5,param_6,param_7,param_8);
  pcVar4 = "";
  pCVar5 = aCStack_d0;
  if (0xfd < param_3 - 2) {
    pCVar5 = pcVar4;
  }
  if (param_2 == 0) {
    pcVar4 = "unforced";
  }
  else if (param_2 == 0xfffffff8) {
    pcVar4 = "desktop";
  }
  else if (param_2 == 0xfffffff9) {
    pcVar4 = aCStack_c0;
    pCVar5 = "";
  }
  else if (param_2 == 0xfffffffa) {
    pcVar4 = "max_qhd_isf";
  }
  else if (param_2 == 0xfffffffb) {
    pcVar4 = "max_qhd";
  }
  else if (param_2 == 0xfffffffc) {
    pcVar4 = "max_fhd_isf";
  }
  else if (param_2 == 0xfffffffd) {
    pcVar4 = "max_fhd";
  }
  else if (param_2 == 0xfffffffe) {
    pcVar4 = "max_isf";
  }
  else if (param_2 == 0xffffffff) {
    pcVar4 = "max";
  }
  if ((bVar1) || ((param_2 == 0 && (param_3 == 0)))) {
    pCVar3 = "%s%s, refrate:%d";
    if (uVar7 == 0) {
      pCVar3 = "%s%s";
    }
    FUN_140025810(aCStack_b0,pCVar3,pcVar4,pCVar5,(ulonglong)uVar7,param_6,param_7,param_8);
  }
  else {
    pCVar3 = "h:%d, v:%d, refrate:%d";
    if (uVar7 == 0) {
      pCVar3 = "h:%d, v:%d";
    }
    FUN_140025810(aCStack_b0,pCVar3,(ulonglong)param_2,uVar8,(ulonglong)uVar7,param_6,param_7,
                  param_8);
  }
  uVar8 = FUN_140025c80(aCStack_b0);
  thunk_FUN_140001000(param_1,(undefined8 *)aCStack_b0,uVar8 & 0xffffffff);
  puVar2 = (undefined1 *)((longlong)param_1 + (uVar8 & 0xffffffff));
  *puVar2 = 0;
  return puVar2 + 1;
}

