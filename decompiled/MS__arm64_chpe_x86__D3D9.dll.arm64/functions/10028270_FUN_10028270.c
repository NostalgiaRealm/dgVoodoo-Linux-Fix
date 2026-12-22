/*
 * FUN_10028270 at 10028270
 * undefined FUN_10028270(void)
 * Address ranges: 10028270-100284d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10028270(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = (uint *)(param_1 + 0x3b8);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x3b4) + uVar9 * 4) == 0) {
        if (uVar9 != 0xffffffff) goto LAB_10028350;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  puVar2 = (uint *)(param_1 + 0x3bc);
  uVar9 = *puVar2;
  piVar3 = (int *)(param_1 + 0x3b4);
  if (uVar5 == uVar9) {
    uVar5 = uVar9 << 1;
    if (uVar9 == 0) {
      uVar5 = 0x10;
    }
    iVar8 = uVar5 * 4;
    if (uVar5 >> 0x1e != 0) {
      iVar8 = -1;
    }
    iVar8 = FUN_10156250(iVar8);
    if (iVar8 == 0) {
      uVar9 = 0xffffffff;
      goto LAB_10028348;
    }
    FUN_10156540(iVar8,*piVar3,((ulonglong)*puVar2 & 0x3fffffff) << 2);
    FUN_10156270(*piVar3);
    *piVar3 = iVar8;
    *puVar2 = uVar5;
  }
  *(undefined4 *)(*piVar3 + *puVar1 * 4) = 0;
  uVar9 = *puVar1;
  *puVar1 = uVar9 + 1;
LAB_10028348:
  if (uVar9 != 0xffffffff) {
LAB_10028350:
    puVar6 = (undefined8 *)FUN_10156160(0xac54);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      *puVar6 = 0;
      puVar7 = puVar6 + 0xee;
      iVar8 = 0x10a;
      do {
        puVar7[1] = 0;
        *puVar7 = 0;
        puVar7[3] = 0;
        puVar7[2] = 0;
        puVar7[5] = 0;
        puVar7[4] = 0;
        puVar7[7] = 0;
        puVar7[6] = 0;
        iVar8 = iVar8 + -1;
        *(undefined4 *)((int)puVar7 + 0x3c) = 0x3f800000;
        *(undefined4 *)(puVar7 + 5) = 0x3f800000;
        puVar4 = (undefined4 *)((int)puVar7 + 0x14);
        *(undefined4 *)puVar7 = 0x3f800000;
        puVar7 = puVar7 + 8;
        *puVar4 = 0x3f800000;
      } while (iVar8 != 0);
      *(undefined8 *)((int)puVar6 + 0x4aac) = 0;
      *(undefined8 *)((int)puVar6 + 0x4ab4) = 0;
      puVar6[0x1576] = 0;
      puVar6[0x1575] = 0;
      puVar6[0x1577] = 0;
      *(undefined4 *)(puVar6 + 0x1578) = 0;
      *(undefined8 *)((int)puVar6 + 0xabcc) = 0;
      *(undefined8 *)((int)puVar6 + 0xabc4) = 0;
      *(undefined8 *)((int)puVar6 + 0xabdc) = 0;
      *(undefined8 *)((int)puVar6 + 0xabd4) = 0;
      *(undefined4 *)((int)puVar6 + 0xabe4) = 0;
      puVar6[0x157e] = 0;
      puVar6[0x157d] = 0;
      puVar6[0x1580] = 0;
      puVar6[0x157f] = 0;
      *(undefined4 *)(puVar6 + 0x1581) = 0;
      *(undefined8 *)((int)puVar6 + 0xac0c) = 0;
      *(undefined2 *)((int)puVar6 + 0xac14) = 0;
      puVar6[0x1583] = 0;
      *(undefined2 *)(puVar6 + 0x1584) = 0;
      *(undefined1 *)((int)puVar6 + 0xac22) = 0;
      *(undefined8 *)((int)puVar6 + 0xac2c) = 0;
      *(undefined8 *)((int)puVar6 + 0xac24) = 0;
      *(undefined8 *)((int)puVar6 + 0xac34) = 0;
      *(undefined4 *)((int)puVar6 + 0xac3c) = 0;
      puVar6[0x1588] = 0;
      *(undefined4 *)(puVar6 + 0x1589) = 0;
      *(undefined8 *)((int)puVar6 + 0xac4c) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f5c) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f54) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f6c) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f64) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f7c) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f74) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f8c) = 0;
      *(undefined8 *)((int)puVar6 + 0x4f84) = 0;
    }
    *(undefined8 **)(*(int *)(param_1 + 0x3b4) + uVar9 * 4) = puVar6;
    iVar8 = *(int *)(*(int *)(param_1 + 0x3b4) + uVar9 * 4);
    if (iVar8 != 0) {
      FUN_10156570(iVar8,0,0xac54);
      return uVar9;
    }
  }
  return 0xffffffff;
}

