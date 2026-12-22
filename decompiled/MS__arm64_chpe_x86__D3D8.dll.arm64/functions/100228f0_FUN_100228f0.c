/*
 * FUN_100228f0 at 100228f0
 * undefined FUN_100228f0(void)
 * Address ranges: 100228f0-10022afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100228f0(int param_1)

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
  
  puVar1 = (uint *)(param_1 + 0x214);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x210) + uVar9 * 4) == 0) {
        if (uVar9 != 0xffffffff) goto LAB_100229d0;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  puVar2 = (uint *)(param_1 + 0x218);
  uVar9 = *puVar2;
  piVar3 = (int *)(param_1 + 0x210);
  if (uVar5 == uVar9) {
    uVar5 = uVar9 << 1;
    if (uVar9 == 0) {
      uVar5 = 0x10;
    }
    iVar8 = uVar5 * 4;
    if (uVar5 >> 0x1e != 0) {
      iVar8 = -1;
    }
    iVar8 = FUN_1011e290(iVar8);
    if (iVar8 == 0) {
      uVar9 = 0xffffffff;
      goto LAB_100229c8;
    }
    FUN_1011ec30(iVar8,*piVar3,((ulonglong)*puVar2 & 0x3fffffff) << 2);
    FUN_1011e2b0(*piVar3);
    *piVar3 = iVar8;
    *puVar2 = uVar5;
  }
  *(undefined4 *)(*piVar3 + *puVar1 * 4) = 0;
  uVar9 = *puVar1;
  *puVar1 = uVar9 + 1;
LAB_100229c8:
  if (uVar9 != 0xffffffff) {
LAB_100229d0:
    puVar6 = (undefined8 *)FUN_1011e1a0(0x93a4);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      *puVar6 = 0;
      puVar7 = puVar6 + 0xcc;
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
      *(undefined8 *)((int)puVar6 + 0x499c) = 0;
      *(undefined8 *)((int)puVar6 + 0x49a4) = 0;
      *(undefined8 *)((int)puVar6 + 0x933c) = 0;
      *(undefined8 *)((int)puVar6 + 0x9334) = 0;
      *(undefined8 *)((int)puVar6 + 0x9344) = 0;
      *(undefined8 *)((int)puVar6 + 0x9354) = 0;
      *(undefined8 *)((int)puVar6 + 0x934c) = 0;
      *(undefined8 *)((int)puVar6 + 0x9364) = 0;
      *(undefined8 *)((int)puVar6 + 0x935c) = 0;
      *(undefined8 *)((int)puVar6 + 0x9374) = 0;
      *(undefined8 *)((int)puVar6 + 0x936c) = 0;
      *(undefined8 *)((int)puVar6 + 0x9384) = 0;
      *(undefined8 *)((int)puVar6 + 0x937c) = 0;
      *(undefined4 *)((int)puVar6 + 0x938c) = 0;
      puVar6[0x1272] = 0;
      *(undefined2 *)(puVar6 + 0x1273) = 0;
      *(undefined8 *)((int)puVar6 + 0x939c) = 0;
    }
    *(undefined8 **)(*(int *)(param_1 + 0x210) + uVar9 * 4) = puVar6;
    iVar8 = *(int *)(*(int *)(param_1 + 0x210) + uVar9 * 4);
    if (iVar8 != 0) {
      FUN_1011ec60(iVar8,0,0x93a4);
      return uVar9;
    }
  }
  return 0xffffffff;
}

