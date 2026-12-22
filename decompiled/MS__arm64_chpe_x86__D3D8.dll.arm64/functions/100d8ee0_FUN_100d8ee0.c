/*
 * FUN_100d8ee0 at 100d8ee0
 * undefined FUN_100d8ee0(void)
 * Address ranges: 100d8ee0-100d925b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d8ee0(int param_1,int param_2,undefined8 *param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = *(int *)(param_1 + 0x14);
  iVar12 = 0;
  if (iVar3 != 0) {
    iVar12 = iVar3 + -0x58e0;
  }
  uVar4 = *(undefined1 *)(param_1 + 0xb8);
  uVar11 = *(undefined4 *)(param_1 + 0xac);
  puVar7 = (undefined4 *)FUN_1011e1a0(0xa4);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *(undefined8 *)(puVar7 + 0x26) = 0;
    puVar7[0x28] = puVar7 + 0x25;
    *(undefined8 *)(puVar7 + 0x14) = 0;
    puVar7[0x16] = 0;
    piVar1 = (int *)&DAT_00000acc;
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + -0x4e14);
    }
    iVar3 = 0;
    if (*piVar1 != 0) {
      iVar3 = *piVar1 + 4;
    }
    puVar7[1] = iVar3;
    *(undefined8 *)(puVar7 + 4) = 0;
    *(undefined8 *)(puVar7 + 2) = 0;
    *(undefined8 *)(puVar7 + 6) = 0;
    *(undefined8 *)(puVar7 + 10) = 0;
    *(undefined8 *)(puVar7 + 8) = 0;
    *(undefined8 *)(puVar7 + 0xc) = 0;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    *(undefined8 *)(puVar7 + 0xe) = 0;
    puVar7[0x12] = 0;
    *(bool *)(puVar7 + 0x12) = iVar2 == 0x14;
    *puVar7 = &PTR_FUN_101483f0;
    puVar7[0x13] = &PTR_FUN_101483ec;
    puVar7[0x17] = iVar12;
    puVar7[0x18] = param_1;
    puVar7[0x19] = 0;
    uVar15 = *param_3;
    uVar14 = param_3[3];
    uVar13 = param_3[2];
    *(undefined8 *)(puVar7 + 0x1c) = param_3[1];
    *(undefined8 *)(puVar7 + 0x1a) = uVar15;
    *(undefined8 *)(puVar7 + 0x20) = uVar14;
    *(undefined8 *)(puVar7 + 0x1e) = uVar13;
    puVar7[0x22] = param_2;
    puVar7[0x23] = uVar11;
    *(undefined1 *)(puVar7 + 0x24) = param_4;
    *(undefined1 *)((int)puVar7 + 0x91) = uVar4;
    *(undefined1 *)((int)puVar7 + 0x92) = 0;
    *puVar7 = &PTR_FUN_101483f0;
    puVar7[0x13] = &PTR_FUN_101483ec;
    puVar7[0x25] = &DAT_101496f0;
  }
  *(undefined4 **)(param_1 + param_2 * 4 + 0x38) = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
LAB_100d9238:
    uVar13 = 0;
  }
  else {
    piVar1 = puVar7 + 5;
    if (puVar7[0x1d] == 3) {
      FUN_1001f580(puVar7);
      iVar12 = FUN_1011e290((uint)*(ushort *)(puVar7 + 3) * *piVar1);
      puVar7[0x19] = iVar12;
      if (iVar12 != 0) {
        FUN_1011ec60(iVar12,0,(uint)*(ushort *)(puVar7 + 3) * *piVar1);
      }
      if (puVar7[0x19] == 0) goto LAB_100d9238;
    }
    else {
      uVar11 = puVar7[0x1a];
      uVar8 = FUN_10003270(uVar11);
      uVar9 = FUN_10003330(uVar11);
      uVar10 = FUN_100033c0(uVar11);
      uVar11 = FUN_100030c8(uVar11);
      FUN_10037240(puVar7,puVar7[0x1f],puVar7[0x20],puVar7[0x21],uVar11,uVar8,uVar9,uVar10,0);
      *(undefined1 *)((int)puVar7 + 0x1f) = 1;
      uVar11 = FUN_10037580(puVar7[0x1f],puVar7[0x20],puVar7[0x21],uVar11,uVar8,uVar9,uVar10,
                            puVar7[4],*piVar1);
      puVar7[0x1e] = uVar11;
      if (*(char *)((int)puVar7 + 0x91) != '\0') {
        FUN_100376e0(puVar7,0,0,*(undefined1 *)(puVar7 + 0x12),0);
      }
      if (*(char *)(puVar7 + 0x12) != '\0') {
        *(undefined2 *)(puVar7 + 0xe) = 0x102;
        *(undefined1 *)((int)puVar7 + 0x3a) = 0;
        puVar7[0xf] = 3;
        *(undefined2 *)(puVar7 + 0x10) = 0x102;
        *(undefined1 *)((int)puVar7 + 0x42) = 0;
        puVar7[0x11] = 4;
      }
    }
    piVar1 = puVar7 + 0x27;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar13 = 1;
  }
  return uVar13;
}

