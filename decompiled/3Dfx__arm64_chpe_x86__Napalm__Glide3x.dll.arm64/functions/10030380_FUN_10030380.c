/*
 * FUN_10030380 at 10030380
 * undefined FUN_10030380(void)
 * Address ranges: 10030380-100306db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030380(int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar27 = param_2[1];
  uVar24 = *param_2;
  uVar20 = param_2[3];
  uVar14 = param_2[2];
  iVar5 = *(int *)(param_1 + 0x3688);
  uVar28 = param_2[5];
  uVar25 = param_2[4];
  uVar21 = param_2[7];
  uVar17 = param_2[6];
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  uVar29 = param_2[9];
  uVar26 = param_2[8];
  uVar22 = param_2[0xb];
  uVar18 = param_2[10];
  uVar23 = param_2[0xd];
  uVar19 = param_2[0xc];
  FUN_10051810(puVar2);
  if (*(char *)(iVar5 + 0x1328) == '\0') {
LAB_100304dc:
    piVar3 = *(int **)(iVar5 + 0x1310);
    *piVar3 = param_1;
    *(undefined8 *)(piVar3 + 3) = uVar27;
    *(undefined8 *)(piVar3 + 1) = uVar24;
    *(undefined8 *)(piVar3 + 7) = uVar20;
    *(undefined8 *)(piVar3 + 5) = uVar14;
    *(undefined8 *)(piVar3 + 0xb) = uVar28;
    *(undefined8 *)(piVar3 + 9) = uVar25;
    *(undefined8 *)(piVar3 + 0xf) = uVar21;
    *(undefined8 *)(piVar3 + 0xd) = uVar17;
    *(undefined8 *)(piVar3 + 0x13) = uVar29;
    *(undefined8 *)(piVar3 + 0x11) = uVar26;
    *(undefined8 *)(piVar3 + 0x17) = uVar22;
    *(undefined8 *)(piVar3 + 0x15) = uVar18;
    *(undefined8 *)(piVar3 + 0x1b) = uVar23;
    *(undefined8 *)(piVar3 + 0x19) = uVar19;
    FUN_100306e0(piVar3);
  }
  else {
    puVar10 = (undefined4 *)FUN_100516c0(puVar2,0x74);
    if (puVar10 == (undefined4 *)0x0) {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar2);
      goto LAB_100304dc;
    }
    piVar3 = (int *)(iVar5 + 0x1200);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar8) {
        *piVar3 = *piVar3 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    puVar10[1] = 0x74;
    puVar10[2] = param_1;
    *(undefined8 *)(puVar10 + 5) = uVar27;
    *(undefined8 *)(puVar10 + 3) = uVar24;
    *(undefined8 *)(puVar10 + 9) = uVar20;
    *(undefined8 *)(puVar10 + 7) = uVar14;
    puVar4 = (undefined4 *)((int)puVar10 + 0x7fU & 0xfffffffc);
    *(undefined8 *)(puVar10 + 0xd) = uVar28;
    *(undefined8 *)(puVar10 + 0xb) = uVar25;
    *(undefined8 *)(puVar10 + 0x11) = uVar21;
    *(undefined8 *)(puVar10 + 0xf) = uVar17;
    *(undefined8 *)(puVar10 + 0x15) = uVar29;
    *(undefined8 *)(puVar10 + 0x13) = uVar26;
    *(undefined8 *)(puVar10 + 0x19) = uVar22;
    *(undefined8 *)(puVar10 + 0x17) = uVar18;
    *(undefined8 *)(puVar10 + 0x1d) = uVar23;
    *(undefined8 *)(puVar10 + 0x1b) = uVar19;
    *puVar4 = 0;
    *puVar10 = FUN_100306e0;
    *(undefined4 **)(iVar5 + *(int *)(&DAT_00001324 + iVar5) * 0x14 + 0x1268) = puVar4;
    if (*(char *)(iVar5 + 0x1329) != '\0') {
      *puVar2 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar5 + 0x1260));
      goto LAB_1003051c;
    }
  }
  *puVar2 = 0;
LAB_1003051c:
  local_38 = 0;
  uVar15 = (ulonglong)(param_1 + 0x452c);
  uVar14 = 0x35d0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  iVar5 = *(int *)(param_1 + 0x4498) + 0x35d0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_40 = 0xffffffff00000000;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uVar16 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  do {
    bVar6 = (&DAT_100a9e70)[uVar16];
    *(uint *)((int)&local_120 + uVar16 * 0x10 + 4) = (uint)bVar6;
    *(int *)(&uStack_118 + uVar16 * 2) = (int)(char)(&DAT_100a9e60)[uVar16];
    iVar1 = uVar16 * 0x10;
    uVar16 = uVar16 + 1;
    *(uint *)((int)&uStack_118 + iVar1 + 4) = iVar5 + (uint)bVar6 * 4;
  } while (uVar16 < 0xe);
  FUN_100112c8(&local_120,iVar5,0,0,1);
  uVar16 = 1;
  uVar12 = uVar15 & 0xffffffff;
  puVar9 = (undefined8 *)uVar15;
  puVar9[1] = uStack_118;
  *puVar9 = local_120;
  puVar9[3] = uStack_108;
  puVar9[2] = uStack_110;
  puVar9[5] = uStack_f8;
  puVar9[4] = local_100;
  puVar9[7] = uStack_e8;
  puVar9[6] = uStack_f0;
  puVar9[9] = uStack_d8;
  puVar9[8] = local_e0;
  puVar9[0xb] = uStack_c8;
  puVar9[10] = uStack_d0;
  puVar9[0xd] = uStack_b8;
  puVar9[0xc] = local_c0;
  puVar9[0xf] = uStack_a8;
  puVar9[0xe] = uStack_b0;
  puVar9[0x11] = uStack_98;
  puVar9[0x10] = local_a0;
  puVar9[0x13] = uStack_88;
  puVar9[0x12] = uStack_90;
  puVar9[0x15] = uStack_78;
  puVar9[0x14] = local_80;
  puVar9[0x17] = uStack_68;
  puVar9[0x16] = uStack_70;
  puVar9[0x19] = uStack_58;
  puVar9[0x18] = local_60;
  puVar9[0x1b] = uStack_48;
  puVar9[0x1a] = uStack_50;
  puVar9[0x1c] = local_40;
  *(undefined4 *)(puVar9 + 0x1d) = local_38;
LAB_1003061c:
  do {
    puVar2 = (undefined4 *)((int)param_2 + uVar16 * 4);
    if (puVar2[0xe] != 0) {
      uVar12 = FUN_100112c8(uVar12 & 0xffffffff,*(int *)(param_1 + 0x4498) + (int)uVar14,uVar16,
                            *puVar2,1);
      if (uVar16 == 5) {
        uVar13 = 0;
        uVar15 = 0;
        uVar11 = FUN_100112c8(uVar12 & 0xffffffff,*(int *)(param_1 + 0x4498) + (int)uVar14,3,0,0);
        uVar12 = FUN_100112c8(uVar11,*(int *)(param_1 + 0x4498) + (int)uVar14,4,uVar15 & 0xffffffff,
                              uVar13 & 0xffffffff);
        uVar16 = uVar16 + 1;
        goto LAB_1003061c;
      }
      if (uVar16 - 3 < 2) {
        uVar12 = FUN_100112c8(uVar12 & 0xffffffff,*(int *)(param_1 + 0x4498) + (int)uVar14,5,0,0);
      }
    }
    uVar16 = uVar16 + 1;
    if (0xd < uVar16) {
      return;
    }
  } while( true );
}

