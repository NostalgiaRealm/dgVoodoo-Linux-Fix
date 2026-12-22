/*
 * FUN_100f9b60 at 100f9b60
 * undefined FUN_100f9b60(void)
 * Address ranges: 100f9b60-100fa15b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f9b60(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint *puVar6;
  byte *pbVar7;
  bool bVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  int *local_60;
  uint *local_5c;
  uint *local_58;
  undefined4 *local_54;
  int local_50;
  uint local_4c;
  uint *local_48;
  undefined **local_44;
  
  local_50 = param_3;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar8 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar8 = true;
    iVar11 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar11 == 0) {
      FUN_10007af0(0);
      bVar8 = true;
    }
  }
  local_60 = (int *)0xffffffff;
  local_5c = (uint *)0x0;
  iVar11 = FUN_100092c0(param_1 + -0x66b4,param_2,&local_60,&local_5c,&DAT_10187f10,&DAT_10187fc0,
                        0x2a,0x43,&DAT_101880d0);
  if ((iVar11 < 0) ||
     (local_54 = (undefined4 *)FUN_10156160(0x1c), puVar10 = local_5c, local_54 == (undefined4 *)0x0
     )) goto LAB_100fa110;
  *(undefined8 *)(local_54 + 1) = 0;
  local_54[3] = local_54;
  *local_54 = &PTR_FUN_10184be8;
  local_44 = &PTR_FUN_10184be8;
  local_54[4] = param_1 + -0x66b4;
  local_54[5] = local_60;
  local_58 = local_5c + 0x2800;
  local_54[6] = local_5c;
  iVar11 = FUN_10102090(local_54,&DAT_10183550,local_50);
  if (iVar11 < 0) {
LAB_100fa0f8:
    *local_54 = local_44;
    FUN_10156200(local_54,0x1c);
    goto LAB_100fa110;
  }
  local_60 = (int *)(param_1 + 0xdc);
  local_5c = (uint *)(param_1 + 0xe4);
  local_48 = (uint *)(param_1 + 0xe0);
  uVar12 = *local_5c;
  if (*local_48 == uVar12) {
    local_4c = uVar12 << 1;
    if (uVar12 == 0) {
      local_4c = 0x10;
    }
    iVar14 = local_4c * 4;
    if (local_4c >> 0x1e != 0) {
      iVar14 = -1;
    }
    local_50 = FUN_10156250(iVar14);
    if (local_50 == 0) goto LAB_100fa0f8;
    FUN_10156540(local_50,*local_60,((ulonglong)*local_5c & 0x3fffffff) << 2);
    FUN_10156270(*local_60);
    *local_60 = local_50;
    *local_5c = local_4c;
  }
  *(undefined4 **)(*local_60 + *local_48 * 4) = local_54;
  *local_48 = *local_48 + 1;
  uVar12 = 1;
  if (param_2 == 1) {
    uVar12 = 0;
    do {
      if ((&DAT_10195a20)[uVar12 * 8] != '\0') {
        uVar15 = 0;
        do {
          puVar10[uVar12 + uVar15 * 0xe + 0x12af] =
               *(uint *)(uVar15 * 0x38 + uVar12 * 4 + param_1 + 0x234);
          uVar16 = uVar12 + uVar15 * 0xe;
          uVar15 = uVar15 + 1;
          pbVar7 = (byte *)((int)puVar10 + (uVar16 >> 3 & 3) + (uVar16 >> 5) * 4 + 0xac24);
          *pbVar7 = *pbVar7 | (byte)(1 << (ulonglong)(uVar16 & 7));
        } while (uVar15 < 0x10);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0xe);
    uVar17 = *(undefined8 *)(param_1 + 0x6cc);
    *(undefined8 *)(puVar10 + 0x13f0) = *(undefined8 *)(param_1 + 0x6d4);
    *(undefined8 *)(puVar10 + 0x13ee) = uVar17;
    *(undefined1 *)((int)local_58 + 0xc22) = 1;
LAB_100f9f4c:
    puVar6 = puVar10 + 0x13f2;
    iVar14 = 0x20;
    puVar2 = (undefined8 *)(param_1 + 0xf4);
    do {
      uVar17 = *puVar2;
      iVar14 = iVar14 + -1;
      puVar2 = puVar2 + 1;
      *(undefined8 *)puVar6 = uVar17;
      puVar6 = puVar6 + 2;
    } while (iVar14 != 0);
    puVar10[0x1492] = 0x100000;
    *(undefined2 *)(puVar10 + 0x1493) = 0xffff;
    puVar6 = puVar10 + 0x1402;
    iVar14 = 0x20;
    puVar2 = (undefined8 *)(param_1 + 0x134);
    do {
      uVar17 = *puVar2;
      iVar14 = iVar14 + -1;
      puVar2 = puVar2 + 1;
      *(undefined8 *)puVar6 = uVar17;
      puVar6 = puVar6 + 2;
    } while (iVar14 != 0);
    puVar10[0x149b] = 0x100000;
    *(undefined2 *)(puVar10 + 0x149c) = 0xffff;
    puVar10[0x13e6] = *(uint *)(param_1 + 0x5bd4);
    if (*(int *)(param_1 + 0x5bd4) != 0) {
      FUN_10100f60(*(int *)(param_1 + 0x5bd4));
    }
    puVar10[0x13e7] = *(uint *)(param_1 + 0x5bd8);
    *(undefined1 *)(local_58 + 0x308) = 1;
    if (*(int *)(param_1 + 0x5bd8) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x5bd8) + 8);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
        if (bVar5) {
          *piVar3 = *piVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    }
    uVar13 = 0;
    do {
      uVar12 = (uint)uVar13;
      puVar10[uVar12 + 0x13d5] = *(uint *)(param_1 + uVar12 * 4 + 0x5bdc);
      pbVar7 = (byte *)((int)puVar10 + ((uint)(uVar13 >> 3) & 3) + (uVar12 >> 5) * 4 + 0xac4c);
      uVar13 = (ulonglong)(uVar12 + 1);
      *pbVar7 = *pbVar7 | (byte)(1 << (ulonglong)(uVar12 & 7));
    } while (uVar12 + 1 < 0x10);
  }
  else {
    puVar9 = &DAT_10187f08;
    if (param_2 != 3) {
      uVar12 = 0xc;
      puVar9 = &DAT_10187ed8;
    }
    uVar15 = 0;
    do {
      piVar3 = puVar9 + uVar15;
      if ((&DAT_10195a20)[*piVar3 * 8] != '\0') {
        uVar16 = 0;
        do {
          puVar10[*piVar3 + uVar16 * 0xe + 0x12af] =
               *(uint *)(uVar16 * 0x38 + *piVar3 * 4 + param_1 + 0x234);
          uVar1 = uVar16 + 1;
          uVar16 = *piVar3 + uVar16 * 0xe;
          pbVar7 = (byte *)((int)puVar10 + (uVar16 >> 3 & 3) + (uVar16 >> 5) * 4 + 0xac24);
          *pbVar7 = *pbVar7 | (byte)(1 << (ulonglong)(uVar16 & 7));
          uVar16 = uVar1;
        } while (uVar1 < 0x10);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar12);
    if (param_2 == 3) goto LAB_100f9f4c;
  }
  if (param_2 - 1U < 2) {
    puVar6 = puVar10 + 0x1442;
    iVar14 = 0x20;
    puVar2 = (undefined8 *)(param_1 + 0x174);
    do {
      uVar17 = *puVar2;
      iVar14 = iVar14 + -1;
      puVar2 = puVar2 + 1;
      *(undefined8 *)puVar6 = uVar17;
      puVar6 = puVar6 + 2;
    } while (iVar14 != 0);
    puVar10[0x14a4] = 0x100000;
    *(undefined2 *)(puVar10 + 0x14a5) = 0xffff;
    puVar6 = puVar10 + 0x1452;
    iVar14 = 0x20;
    puVar2 = (undefined8 *)(param_1 + 0x1b4);
    do {
      uVar17 = *puVar2;
      iVar14 = iVar14 + -1;
      puVar2 = puVar2 + 1;
      *(undefined8 *)puVar6 = uVar17;
      puVar6 = puVar6 + 2;
    } while (iVar14 != 0);
    puVar10[0x14ad] = 0x100000;
    *(undefined2 *)(puVar10 + 0x14ae) = 0xffff;
    puVar10[0x13e5] = *(uint *)(param_1 + 0x5bd0);
    if (*(int *)(param_1 + 0x5bd0) != 0) {
      FUN_10100f60(*(int *)(param_1 + 0x5bd0));
    }
  }
LAB_100fa110:
  if (bVar8) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar11;
}

