/*
 * FUN_10099be1 at 10099be1
 * uint __stdcall FUN_10099be1(int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10099be1-10099f11
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10099be1(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_10 = (undefined4 *)0xffffffff;
  local_c = (undefined4 *)0x0;
  local_14 = FUN_10004e40((void *)(param_1 + -0x66b4),param_2,(int *)&local_10,(int *)&local_c);
  puVar8 = local_c;
  if (((int)local_14 < 0) ||
     (puVar3 = FUN_1008fe67((void *)(param_1 + -0x66b4),local_10,local_c), local_10 = puVar3,
     puVar3 == (undefined4 *)0x0)) goto LAB_10099f01;
  local_14 = FUN_1009d1f0((int)puVar3,0x100d23d0,param_3);
  if (((int)local_14 < 0) ||
     (uVar4 = FUN_10003e3f((void *)(param_1 + 0xdc),&local_10), puVar3 = local_10,
     (char)uVar4 == '\0')) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_100d8524;
      FUN_100d0aac(puVar3);
    }
    goto LAB_10099f01;
  }
  if (param_2 == 1) {
    uVar9 = 0;
    do {
      param_3 = (undefined4 *)&DAT_00000010;
      if ((&DAT_100e0748)[uVar9 * 8] != '\0') {
        local_10 = (undefined4 *)(param_1 + uVar9 * 4);
        iVar6 = 0;
        do {
          uVar7 = iVar6 + uVar9;
          local_c[uVar9 + iVar6 + 0x12af] = local_10[iVar6 + 0x8d];
          pbVar2 = (byte *)((int)local_c + ((int)(uVar7 & 0x1f) >> 3) + (uVar7 >> 5) * 4 + 0xac24);
          *pbVar2 = *pbVar2 | '\x01' << (uVar7 & 7);
          param_3 = (undefined4 *)((int)param_3 + -1);
          puVar8 = local_c;
          iVar6 = iVar6 + 0xe;
        } while (param_3 != (undefined4 *)0x0);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xe);
    puVar8[0x13ee] = *(undefined4 *)(param_1 + 0x6cc);
    puVar8[0x13ef] = *(undefined4 *)(param_1 + 0x6d0);
    puVar8[0x13f0] = *(undefined4 *)(param_1 + 0x6d4);
    puVar8[0x13f1] = *(undefined4 *)(param_1 + 0x6d8);
    *(undefined1 *)((int)puVar8 + 0xac22) = 1;
LAB_10099d91:
    puVar3 = (undefined4 *)(param_1 + 0xf4);
    puVar10 = puVar8 + 0x13f2;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)(puVar8 + 0x1492) = 0;
    *(undefined2 *)((int)puVar8 + 0x524a) = 0x10;
    *(undefined2 *)(puVar8 + 0x1493) = 0xffff;
    puVar3 = (undefined4 *)(param_1 + 0x134);
    puVar10 = puVar8 + 0x1402;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)(puVar8 + 0x149b) = 0;
    *(undefined2 *)((int)puVar8 + 0x526e) = 0x10;
    *(undefined2 *)(puVar8 + 0x149c) = 0xffff;
    puVar8[0x13e6] = *(undefined4 *)(param_1 + 0x5bd4);
    if (*(int *)(param_1 + 0x5bd4) != 0) {
      FUN_1009cca1(*(int *)(param_1 + 0x5bd4));
    }
    puVar8[0x13e7] = *(undefined4 *)(param_1 + 0x5bd8);
    *(undefined1 *)(puVar8 + 0x2b08) = 1;
    if (*(int *)(param_1 + 0x5bd8) != 0) {
      LOCK();
      piVar1 = (int *)(*(int *)(param_1 + 0x5bd8) + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    uVar9 = 0;
    do {
      puVar8[uVar9 + 0x13d5] = *(undefined4 *)(param_1 + 0x5bdc + uVar9 * 4);
      pbVar2 = (byte *)((int)puVar8 + ((int)(uVar9 & 0x1f) >> 3) + (uVar9 >> 5) * 4 + 0xac4c);
      *pbVar2 = *pbVar2 | '\x01' << (uVar9 & 7);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x10);
  }
  else {
    local_c = &DAT_100d828c;
    if (param_2 != 3) {
      local_c = &DAT_100d825c;
    }
    uVar9 = 0xc;
    if (param_2 == 3) {
      uVar9 = 1;
    }
    uVar7 = 0;
    do {
      if ((&DAT_100e0748)[local_c[uVar7] * 8] != '\0') {
        param_3 = (undefined4 *)0x0;
        local_10 = (undefined4 *)0x10;
        do {
          puVar8[local_c[uVar7] + (int)param_3 + 0x12af] =
               *(undefined4 *)(param_1 + 0x234 + (local_c[uVar7] + (int)param_3) * 4);
          uVar5 = local_c[uVar7] + (int)param_3;
          pbVar2 = (byte *)((int)puVar8 + ((int)(uVar5 & 0x1f) >> 3) + (uVar5 >> 5) * 4 + 0xac24);
          *pbVar2 = *pbVar2 | '\x01' << (uVar5 & 7);
          param_3 = (undefined4 *)((int)param_3 + 0xe);
          local_10 = (undefined4 *)((int)local_10 + -1);
        } while (local_10 != (undefined4 *)0x0);
        local_10 = (undefined4 *)0x0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar9);
    if (param_2 == 3) goto LAB_10099d91;
  }
  if ((param_2 == 2) || (param_2 == 1)) {
    puVar3 = (undefined4 *)(param_1 + 0x174);
    puVar10 = puVar8 + 0x1442;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)(puVar8 + 0x14a4) = 0;
    *(undefined2 *)((int)puVar8 + 0x5292) = 0x10;
    *(undefined2 *)(puVar8 + 0x14a5) = 0xffff;
    puVar3 = (undefined4 *)(param_1 + 0x1b4);
    puVar10 = puVar8 + 0x1452;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)(puVar8 + 0x14ad) = 0;
    *(undefined2 *)((int)puVar8 + 0x52b6) = 0x10;
    *(undefined2 *)(puVar8 + 0x14ae) = 0xffff;
    puVar8[0x13e5] = *(undefined4 *)(param_1 + 0x5bd0);
    if (*(int *)(param_1 + 0x5bd0) != 0) {
      FUN_1009cca1(*(int *)(param_1 + 0x5bd0));
    }
  }
LAB_10099f01:
  FUN_10003f38(&local_5);
  return local_14;
}

