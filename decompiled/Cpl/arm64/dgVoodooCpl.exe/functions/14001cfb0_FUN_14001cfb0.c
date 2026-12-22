/*
 * FUN_14001cfb0 at 14001cfb0
 * undefined1 * __cdecl FUN_14001cfb0(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4, undefined8 param_5, longlong param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14001cfb0-14001d987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001cfb0(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
             undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  LPCSTR pCVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  LPCSTR pCVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char cVar18;
  char *pcVar19;
  undefined8 *local_1c0;
  undefined8 local_1b8;
  CHAR aCStack_198 [16];
  longlong local_188;
  longlong *local_180;
  char local_178;
  char local_177 [31];
  char local_158;
  char local_157 [263];
  
  local_1c0 = param_2;
  FUN_14001dd18(param_3,&local_1c0);
  pcVar19 = (&PTR_DAT_14002b2a0)[*(int *)(param_1 + 0xf7)];
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(param_2,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)param_2 + (uVar9 & 0xffffffff));
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_1c0 = puVar12;
  FUN_14001dd18(param_3,&local_1c0);
  FUN_140025810(aCStack_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xfb),param_4,param_5,param_6,
                param_7,param_8);
  pcVar19 = "";
  pcVar16 = aCStack_198;
  if (*(int *)(param_1 + 0xfb) == -1) {
    pcVar16 = pcVar19;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + 2);
  local_1c0 = puVar12;
  FUN_14001dd18(param_3,&local_1c0);
  FUN_140025810(aCStack_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xff),param_4,param_5,param_6,
                param_7,param_8);
  pcVar16 = aCStack_198;
  if (*(int *)(param_1 + 0xff) == -1) {
    pcVar16 = pcVar19;
  }
  uVar10 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar10 & 0xffffffff);
  lVar7 = (uVar10 & 0xffffffff) + (uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar10 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 3);
  local_1c0 = puVar12;
  FUN_14001dd18(param_3,&local_1c0);
  FUN_140025810(aCStack_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x103),param_4,param_5,param_6,
                param_7,param_8);
  pcVar16 = aCStack_198;
  if (*(uint *)(param_1 + 0x103) == 0xffffffff) {
    pcVar16 = pcVar19;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  lVar7 = (uVar9 & 0xffffffff) + lVar7;
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 4);
  local_1c0 = puVar12;
  FUN_14001dd18(param_3,&local_1c0);
  FUN_140025810(aCStack_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x107),param_4,param_5,param_6,
                param_7,param_8);
  pcVar16 = aCStack_198;
  if (*(uint *)(param_1 + 0x107) == 0xffffffff) {
    pcVar16 = pcVar19;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  lVar7 = (uVar9 & 0xffffffff) + lVar7;
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 5);
  local_1c0 = puVar12;
  FUN_14001dd18(param_3,&local_1c0);
  if (*(uint *)(param_1 + 0x1df) < 3) {
    pcVar19 = (&PTR_DAT_14002b218)[(int)*(uint *)(param_1 + 0x1df)];
  }
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  local_1c0 = (undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + lVar7 + 6);
  local_188 = param_1 + 0x10b;
  local_180 = param_3;
  local_158 = '\0';
  pcVar19 = ", ";
  uVar9 = 0;
  pCVar13 = "max_4_3@%d";
  pcVar16 = "max_4_3";
  local_1b8 = local_1c0;
  do {
    cVar18 = local_158;
    uVar3 = *(uint *)(local_188 + uVar9 * 0xc);
    if (uVar3 == 0) break;
    uVar4 = *(uint *)(param_1 + 0x10f + uVar9 * 0xc);
    pCVar13 = (LPCSTR)(ulonglong)uVar4;
    if (uVar4 == 0) break;
    if ((int)uVar9 != 0) {
      pcVar16 = &local_158;
      cVar5 = local_158;
      while (cVar5 != '\0') {
        pcVar16 = pcVar16 + 1;
        cVar5 = *pcVar16;
      }
      *pcVar16 = ',';
      pcVar17 = pcVar19;
      do {
        pcVar17 = pcVar17 + 1;
        cVar5 = *pcVar17;
        pcVar16 = pcVar16 + 1;
        *pcVar16 = cVar5;
      } while (cVar5 != '\0');
      pcVar16 = (char *)0x0;
    }
    if (uVar3 == 0xffffffff) {
      if (uVar4 == 0xffffffff) {
        uVar3 = *(uint *)(param_1 + 0x113 + uVar9 * 0xc);
        uVar10 = (ulonglong)uVar3;
        pcVar17 = "max@%d";
        if (uVar3 == 0) {
          pcVar17 = "max";
        }
      }
      else if (uVar4 == 0x100) {
        uVar3 = *(uint *)(param_1 + 0x113 + uVar9 * 0xc);
        uVar10 = (ulonglong)uVar3;
        pcVar17 = "max_4_3@%d";
        if (uVar3 == 0) {
          pcVar17 = "max_4_3";
        }
      }
      else {
        if (uVar4 != 0x101) goto LAB_14001d314;
        uVar3 = *(uint *)(param_1 + 0x113 + uVar9 * 0xc);
        uVar10 = (ulonglong)uVar3;
        pcVar17 = "max_16_9@%d";
        if (uVar3 == 0) {
          pcVar17 = "max_16_9";
        }
      }
      FUN_140025810(&local_178,pcVar17,uVar10,pCVar13,pcVar16,param_6,param_7,param_8);
    }
    else {
LAB_14001d314:
      uVar4 = *(uint *)(param_1 + 0x113 + uVar9 * 0xc);
      pcVar16 = (char *)(ulonglong)uVar4;
      pCVar2 = "%dx%d@%d";
      if (uVar4 == 0) {
        pCVar2 = "%dx%d";
      }
      FUN_140025810(&local_178,pCVar2,(ulonglong)uVar3,pCVar13,pcVar16,param_6,param_7,param_8);
    }
    pcVar17 = &local_178;
    pcVar14 = &local_158;
    while (cVar18 != '\0') {
      pcVar14 = pcVar14 + 1;
      cVar18 = *pcVar14;
      param_6 = (longlong)cVar18;
    }
    *pcVar14 = local_178;
    cVar18 = local_178;
    while (cVar18 != '\0') {
      pcVar17 = pcVar17 + 1;
      cVar18 = *pcVar17;
      param_6 = (longlong)cVar18;
      pcVar14 = pcVar14 + 1;
      *pcVar14 = cVar18;
    }
    uVar3 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar3;
  } while (uVar3 < 0x10);
  plVar8 = local_180;
  puVar12 = local_1b8;
  pcVar17 = "";
  FUN_14001dd18(local_180,&local_1c0);
  uVar9 = FUN_140025c80(&local_158);
  thunk_FUN_140001000(puVar12,(undefined8 *)&local_158,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff));
  uVar9 = (ulonglong)local_1b8 >> 8;
  local_1b8 = (undefined8 *)((ulonglong)local_1b8 & 0xffffffffffffff00);
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  uVar3 = *(uint *)(param_1 + 0x1e3);
  bVar6 = false;
  cVar18 = '\0';
  if ((uVar3 & 1) != 0) {
    pcVar14 = "8";
    pcVar15 = (char *)&local_1b8;
    local_1b8 = (undefined8 *)CONCAT71((int7)uVar9,0x38);
    uVar9 = (ulonglong)local_1b8;
    do {
      pcVar14 = pcVar14 + 1;
      cVar18 = *pcVar14;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = cVar18;
    } while (cVar18 != '\0');
    local_1b8._0_1_ = '8';
    bVar6 = true;
    cVar18 = (char)local_1b8;
    local_1b8 = (undefined8 *)uVar9;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    if (bVar6) {
      pcVar14 = (char *)&local_1b8;
      while (cVar18 != '\0') {
        pcVar14 = pcVar14 + 1;
        cVar18 = *pcVar14;
      }
      *pcVar14 = ',';
      pcVar15 = pcVar19;
      do {
        pcVar15 = pcVar15 + 1;
        cVar5 = *pcVar15;
        pcVar14 = pcVar14 + 1;
        *pcVar14 = cVar5;
        cVar18 = (char)local_1b8;
      } while (cVar5 != '\0');
    }
    pcVar14 = "16";
    pcVar15 = (char *)&local_1b8;
    while (cVar18 != '\0') {
      pcVar15 = pcVar15 + 1;
      cVar18 = *pcVar15;
    }
    *pcVar15 = '1';
    do {
      pcVar14 = pcVar14 + 1;
      cVar18 = *pcVar14;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = cVar18;
    } while (cVar18 != '\0');
    bVar6 = true;
    cVar18 = (char)local_1b8;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    if (bVar6) {
      pcVar14 = (char *)&local_1b8;
      while (cVar18 != '\0') {
        pcVar14 = pcVar14 + 1;
        cVar18 = *pcVar14;
      }
      *pcVar14 = ',';
      do {
        pcVar19 = pcVar19 + 1;
        cVar5 = *pcVar19;
        pcVar14 = pcVar14 + 1;
        *pcVar14 = cVar5;
        cVar18 = (char)local_1b8;
      } while (cVar5 != '\0');
    }
    pcVar19 = "32";
    pcVar14 = (char *)&local_1b8;
    while (cVar18 != '\0') {
      pcVar14 = pcVar14 + 1;
      cVar18 = *pcVar14;
    }
    *pcVar14 = '3';
    do {
      pcVar19 = pcVar19 + 1;
      cVar18 = *pcVar19;
      pcVar14 = pcVar14 + 1;
      *pcVar14 = cVar18;
    } while (cVar18 != '\0');
  }
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar19 = (char *)&local_1b8;
  if (*(uint *)(param_1 + 0x1e3) == 7) {
    pcVar19 = "all";
  }
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff));
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar19 = pcVar17;
  if (*(uint *)(param_1 + 0x1cb) < 3) {
    pcVar19 = (&PTR_s_high_quality_14002b250)[(int)*(uint *)(param_1 + 0x1cb)];
  }
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + 2);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar19 = pcVar17;
  if (*(uint *)(param_1 + 0x1cf) < 4) {
    pcVar19 = (&PTR_s_disabled_14002b230)[(int)*(uint *)(param_1 + 0x1cf)];
  }
  uVar11 = FUN_140025c80(pcVar19);
  uVar10 = uVar11 & 0xffffffff;
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar10);
  *(undefined1 *)((longlong)puVar12 + (uVar11 & 0xffffffff)) = 0;
  local_1c0 = (undefined8 *)(puVar1 + (uVar11 & 0xffffffff) + (uVar9 & 0xffffffff) + 3);
  FUN_14001dd18(plVar8,&local_1c0);
  puVar12 = (undefined8 *)
            FUN_14001b788((undefined8 *)(puVar1 + (uVar11 & 0xffffffff) + (uVar9 & 0xffffffff) + 3),
                          (ulonglong)*(uint *)(param_1 + 0x1d3),uVar10,pCVar13,pcVar16,param_6,
                          param_7,param_8);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar19 = pcVar17;
  if (*(uint *)(param_1 + 0x1d7) < 3) {
    pcVar19 = (&PTR_s_appdriven_14002b288)[(int)*(uint *)(param_1 + 0x1d7)];
  }
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff));
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  if (*(uint *)(param_1 + 0x1db) < 4) {
    pcVar17 = (&PTR_DAT_14002b268)[(int)*(uint *)(param_1 + 0x1db)];
  }
  uVar10 = FUN_140025c80(pcVar17);
  uVar9 = uVar10 & 0xffffffff;
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar17,uVar9);
  *(undefined1 *)((longlong)puVar12 + (uVar10 & 0xffffffff)) = 0;
  local_1c0 = (undefined8 *)(puVar1 + (uVar10 & 0xffffffff) + 2);
  FUN_14001dd18(plVar8,&local_1c0);
  puVar12 = (undefined8 *)
            FUN_14001b788((undefined8 *)(puVar1 + (uVar10 & 0xffffffff) + 2),
                          (ulonglong)*(uint *)(param_1 + 0x1e7),uVar9,pCVar13,pcVar16,param_6,
                          param_7,param_8);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar19 = "true";
  pcVar17 = "false";
  pcVar14 = pcVar19;
  if (*(char *)(param_1 + 0x1f9) == '\0') {
    pcVar14 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar14);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar14,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff));
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar14 = pcVar19;
  if (*(char *)(param_1 + 0x1fa) == '\0') {
    pcVar14 = pcVar17;
  }
  uVar10 = FUN_140025c80(pcVar14);
  uVar9 = uVar10 & 0xffffffff;
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar14,uVar9);
  *(undefined1 *)((longlong)puVar12 + (uVar10 & 0xffffffff)) = 0;
  local_1c0 = (undefined8 *)(puVar1 + (uVar10 & 0xffffffff) + 2);
  FUN_14001dd18(plVar8,&local_1c0);
  puVar12 = (undefined8 *)
            FUN_14001b788((undefined8 *)(puVar1 + (uVar10 & 0xffffffff) + 2),
                          (ulonglong)*(uint *)(param_1 + 0x1eb),uVar9,pCVar13,pcVar16,param_6,
                          param_7,param_8);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  FUN_140025810((LPSTR)&local_1b8,"0x%x",(ulonglong)*(uint *)(param_1 + 0x1ef),pCVar13,pcVar16,
                param_6,param_7,param_8);
  uVar9 = FUN_140025c80((char *)&local_1b8);
  thunk_FUN_140001000(puVar12,&local_1b8,uVar9 & 0xffffffff);
  puVar1 = (undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff));
  puVar12 = (undefined8 *)(puVar1 + 1);
  *puVar1 = 0;
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar16 = pcVar19;
  if (*(char *)(param_1 + 499) == '\0') {
    pcVar16 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + (uVar9 & 0xffffffff) + 2);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar16 = pcVar19;
  if (*(char *)(param_1 + 500) == '\0') {
    pcVar16 = pcVar17;
  }
  uVar10 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar10 & 0xffffffff);
  lVar7 = (uVar10 & 0xffffffff) + (uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar10 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 3);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar16 = pcVar19;
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    pcVar16 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  lVar7 = (uVar9 & 0xffffffff) + lVar7;
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 4);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar16 = pcVar19;
  if (*(char *)(param_1 + 0x1f6) == '\0') {
    pcVar16 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  lVar7 = (uVar9 & 0xffffffff) + lVar7;
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 5);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  pcVar16 = pcVar19;
  if (*(char *)(param_1 + 0x1f7) == '\0') {
    pcVar16 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar16);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar16,uVar9 & 0xffffffff);
  lVar7 = (uVar9 & 0xffffffff) + lVar7;
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  puVar12 = (undefined8 *)(puVar1 + lVar7 + 6);
  local_1c0 = puVar12;
  FUN_14001dd18(plVar8,&local_1c0);
  if (*(char *)(param_1 + 0x1f8) == '\0') {
    pcVar19 = pcVar17;
  }
  uVar9 = FUN_140025c80(pcVar19);
  thunk_FUN_140001000(puVar12,(undefined8 *)pcVar19,uVar9 & 0xffffffff);
  *(undefined1 *)((longlong)puVar12 + (uVar9 & 0xffffffff)) = 0;
  return puVar1 + (uVar9 & 0xffffffff) + lVar7 + 7;
}

