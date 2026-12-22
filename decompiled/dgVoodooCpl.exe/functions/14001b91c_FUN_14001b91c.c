/*
 * FUN_14001b91c at 14001b91c
 * undefined1 * __fastcall FUN_14001b91c(longlong param_1, undefined8 * param_2, longlong * param_3, undefined8 param_4)
 * Address ranges: 14001b91c-14001c294
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 *
FUN_14001b91c(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  CHAR *pCVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 *local_res10 [3];
  CHAR local_198 [15];
  char acStack_189 [33];
  CHAR local_168 [31];
  char cStack_149;
  undefined8 local_148;
  
  local_res10[0] = param_2;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = (&PTR_DAT_14002a230)[*(int *)(param_1 + 0xf7)];
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(param_2,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)param_2);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xfb),param_4);
  pcVar15 = "";
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0xfb) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0xff),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0xff) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x103),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0x103) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 4);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  FUN_140024c48(local_198,"0x%x",(ulonglong)*(uint *)(param_1 + 0x107),param_4);
  pCVar11 = local_198;
  if (*(int *)(param_1 + 0x107) == -1) {
    pCVar11 = "";
  }
  uVar5 = FUN_1400256c0(pCVar11);
  FUN_140024fd0(puVar12,(undefined8 *)pCVar11,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 5);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1df) < 3) {
    pcVar7 = (&PTR_DAT_14002a1a8)[(int)*(uint *)(param_1 + 0x1df)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + lVar8 + 6);
  local_148._0_1_ = '\0';
  uVar9 = 0;
  local_res10[0] = puVar12;
  do {
    uVar5 = (ulonglong)uVar9;
    uVar2 = *(uint *)(param_1 + 0x10b + uVar5 * 0xc);
    if (uVar2 == 0) break;
    uVar3 = *(uint *)(param_1 + 0x10f + uVar5 * 0xc);
    if (uVar3 == 0) break;
    if (uVar9 != 0) {
      pcVar7 = &cStack_149;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    if (uVar2 == 0xffffffff) {
      if (uVar3 == 0xffffffff) {
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max@%d";
        pcVar7 = "max";
      }
      else if (uVar3 == 0x100) {
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max_4_3@%d";
        pcVar7 = "max_4_3";
      }
      else {
        if (uVar3 != 0x101) goto LAB_14001bc4d;
        uVar5 = (ulonglong)*(uint *)(param_1 + 0x113 + uVar5 * 0xc);
        pcVar6 = "max_16_9@%d";
        pcVar7 = "max_16_9";
      }
      if ((int)uVar5 != 0) {
        pcVar7 = pcVar6;
      }
      FUN_140024c48(local_168,pcVar7,uVar5,(ulonglong)uVar3);
    }
    else {
LAB_14001bc4d:
      pcVar7 = "%dx%d";
      if (*(int *)(param_1 + 0x113 + uVar5 * 0xc) != 0) {
        pcVar7 = "%dx%d@%d";
      }
      FUN_140024c48(local_168,pcVar7,(ulonglong)uVar2,(ulonglong)uVar3);
    }
    pcVar7 = &cStack_149;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    lVar8 = 0;
    do {
      cVar1 = local_168[lVar8];
      pcVar7[lVar8] = cVar1;
      lVar8 = lVar8 + 1;
    } while (cVar1 != '\0');
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  FUN_14001c548(param_3,local_res10);
  uVar5 = FUN_1400256c0((char *)&local_148);
  FUN_140024fd0(puVar12,&local_148,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  acStack_189[1] = 0;
  *puVar14 = 0;
  uVar9 = *(uint *)(param_1 + 0x1e3);
  puVar12 = (undefined8 *)(puVar14 + 1);
  bVar4 = false;
  if ((uVar9 & 1) != 0) {
    pcVar7 = acStack_189;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '8';
    pcVar7[1] = '\0';
    bVar4 = true;
  }
  uVar13 = 0x202c;
  if ((uVar9 & 2) != 0) {
    if (bVar4) {
      pcVar7 = acStack_189;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    pcVar7 = acStack_189;
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '1';
    pcVar7[1] = '6';
    pcVar6[3] = '\0';
    bVar4 = true;
  }
  if ((uVar9 & 4) != 0) {
    if (bVar4) {
      pcVar7 = acStack_189;
      do {
        pcVar6 = pcVar7;
        pcVar7 = pcVar6 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[0] = ',';
      pcVar7[1] = ' ';
      pcVar6[3] = '\0';
    }
    pcVar7 = acStack_189;
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (*pcVar7 != '\0');
    pcVar7[0] = '3';
    pcVar7[1] = '2';
    pcVar6[3] = '\0';
  }
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = acStack_189 + 1;
  if (*(int *)(param_1 + 0x1e3) == 7) {
    pcVar7 = "all";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1cb) < 3) {
    pcVar7 = (&PTR_s_high_quality_14002a1e0)[(int)*(uint *)(param_1 + 0x1cb)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1cf) < 4) {
    pcVar7 = (&PTR_s_disabled_14002a1c0)[(int)*(uint *)(param_1 + 0x1cf)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 4 + lVar8);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 4 + lVar8),
                          *(uint *)(param_1 + 0x1d3),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1d7) < 3) {
    pcVar7 = (&PTR_s_appdriven_14002a218)[(int)*(uint *)(param_1 + 0x1d7)];
  }
  else {
    pcVar7 = "";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(uint *)(param_1 + 0x1db) < 4) {
    pcVar15 = (&PTR_DAT_14002a1f8)[(int)*(uint *)(param_1 + 0x1db)];
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2),
                          *(uint *)(param_1 + 0x1e7),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar7 = "false";
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f9) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1fa) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar10);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  local_res10[0] = (undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2);
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)
            FUN_14001a0f8((undefined8 *)(puVar14 + (uVar5 & 0xffffffff) + 2),
                          *(uint *)(param_1 + 0x1eb),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  puVar12 = (undefined8 *)FUN_14001a14c(puVar12,*(uint *)(param_1 + 0x1ef),uVar10,uVar13);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 499) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  puVar14 = (undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12);
  puVar12 = (undefined8 *)(puVar14 + 1);
  *puVar14 = 0;
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 500) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  uVar10 = uVar5 & 0xffffffff;
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)(uVar10 + (longlong)puVar12) = 0;
  puVar12 = (undefined8 *)(puVar14 + uVar10 + 2);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f5) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + uVar10;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 3);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f6) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 4);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  pcVar15 = "false";
  if (*(char *)(param_1 + 0x1f7) != '\0') {
    pcVar15 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar15);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar15,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  lVar8 = (uVar5 & 0xffffffff) + lVar8;
  puVar12 = (undefined8 *)(puVar14 + lVar8 + 5);
  local_res10[0] = puVar12;
  FUN_14001c548(param_3,local_res10);
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    pcVar7 = "true";
  }
  uVar5 = FUN_1400256c0(pcVar7);
  FUN_140024fd0(puVar12,(undefined8 *)pcVar7,uVar5 & 0xffffffff);
  *(undefined1 *)((uVar5 & 0xffffffff) + (longlong)puVar12) = 0;
  return puVar14 + (uVar5 & 0xffffffff) + lVar8 + 6;
}

