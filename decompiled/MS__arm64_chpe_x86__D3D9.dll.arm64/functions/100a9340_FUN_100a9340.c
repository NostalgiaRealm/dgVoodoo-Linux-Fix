/*
 * FUN_100a9340 at 100a9340
 * undefined FUN_100a9340(void)
 * Address ranges: 100a9340-100a982b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100a9340(undefined8 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                   int param_6,undefined4 param_7,byte param_8,char param_9)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *extraout_w12;
  
  uVar12 = (uint)param_8;
  uVar14 = (uint)param_8;
  if (1 < *(byte *)(*(int *)(param_6 + 0x10) + 0x4aa0)) {
    puVar9 = (uint *)FUN_100a0550(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9);
    return puVar9;
  }
  *(undefined4 *)(param_6 + 0x470) = 0;
  uVar16 = *param_2;
  uVar17 = (uVar16 & param_3) >> 0x10 & 0xf;
  uVar13 = (undefined1)uVar17;
  uVar2 = uVar16 & 0x1800 | uVar16 >> 0x14 & 0x700;
  uVar16 = uVar16 & 0x7ff;
  if (uVar2 < 0x100) {
    piVar1 = (int *)(param_6 + uVar16 * 4 + 300);
    iVar10 = *piVar1;
    uVar14 = (uint)param_8;
    if (iVar10 == 0) {
      uVar14 = (uint)param_8;
      iVar10 = FUN_10142218(param_6 + 0x18,4,1);
      *piVar1 = iVar10;
    }
    *(int *)(param_6 + 0x310) = iVar10;
    *(undefined1 *)(param_6 + 0x314) = uVar13;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 != 3) {
      if (uVar2 == 4) {
        if (uVar16 == 0) {
          puVar15 = (undefined4 *)(param_6 + 0x1e8);
        }
        else if (uVar16 == 1) {
          puVar15 = (undefined4 *)(param_6 + 0x1ec);
          uVar17 = 1;
        }
        else {
          if (uVar16 != 2) goto LAB_100a94fc;
          puVar15 = (undefined4 *)(param_6 + 0x1f0);
          uVar17 = 2;
        }
      }
      else {
        if (uVar2 == 5) {
          uVar14 = uVar12;
          FUN_100a92b8(param_1,param_6,*(undefined4 *)(param_6 + uVar16 * 4 + 500),uVar17,
                       param_6 + 0x310);
          *extraout_w12 = 0x2000;
          goto LAB_100a94fc;
        }
        if (uVar2 != 6) goto LAB_100a94fc;
        puVar15 = (undefined4 *)(param_6 + uVar16 * 4 + 0x1fc);
      }
      uVar14 = uVar12;
      FUN_100a92b8(param_1,param_6,*puVar15,uVar17,param_6 + 0x310);
      goto LAB_100a94fc;
    }
    *(undefined4 *)(param_6 + 0x310) = *(undefined4 *)(param_6 + 0x224);
    *(undefined1 *)(param_6 + 0x314) = 1;
    uVar14 = uVar12;
  }
  *(undefined8 *)(param_6 + 800) = 0xffffffffffffffff;
  *(undefined8 *)(param_6 + 0x328) = 0xffffffffffffffff;
LAB_100a94fc:
  if (param_4 != 0) {
    uVar12 = 0;
    iVar10 = 0x14;
    do {
      uVar16 = param_2[uVar12 + 1];
      iVar11 = param_5;
      if (uVar12 != 1) {
        iVar11 = 0;
      }
      iVar11 = iVar11 + (uVar16 & 0x7ff);
      uVar2 = uVar16 >> 0x10;
      if (uVar14 != 0) {
        uVar17 = uVar16 >> 0x16 & 3;
        uVar2 = uVar2 & 0xffffffc0 | (uVar17 | uVar17 << 2) << 2 | uVar17;
      }
      uVar13 = (undefined1)uVar2;
      bVar8 = (uVar16 & 0xf000000) == 0x1000000;
      uVar17 = uVar16 & 0x1800 | uVar16 >> 0x14 & 0x700;
      if (uVar17 < 0x100) {
        piVar1 = (int *)(param_6 + iVar11 * 4 + 300);
        iVar11 = *piVar1;
        if (iVar11 == 0) {
          iVar11 = FUN_10142218(param_6 + 0x18,4,1);
          *piVar1 = iVar11;
        }
        *(int *)(param_6 + iVar10 * 0x30) = iVar11;
LAB_100a979c:
        iVar11 = param_6 + uVar12 * 0x30;
        *(undefined1 *)(iVar11 + 0x3c4) = uVar13;
LAB_100a97b0:
        *(undefined8 *)(iVar11 + 0x3d0) = 0xffffffffffffffff;
        *(undefined8 *)(iVar11 + 0x3d8) = 0xffffffffffffffff;
      }
      else {
        uVar17 = uVar17 >> 8;
        if (uVar17 == 1) {
          *(undefined4 *)(param_6 + iVar10 * 0x30) = *(undefined4 *)(param_6 + iVar11 * 4 + 0xec);
          goto LAB_100a979c;
        }
        if (uVar17 != 2) {
          if (uVar17 != 3) goto LAB_100a97c0;
          *(undefined4 *)(param_6 + iVar10 * 0x30) = *(undefined4 *)(param_6 + 0x224);
          iVar11 = param_6 + uVar12 * 0x30;
          *(undefined1 *)(iVar11 + 0x3c4) = 0xe4;
          goto LAB_100a97b0;
        }
        uVar17 = uVar16 & 0x2000;
        if (((*(char *)(param_6 + 200) == '\0') || (uVar17 != 0)) ||
           (iVar5 = *(int *)(param_6 + 0x10), *(char *)(iVar5 + iVar11 + 0x44f) == '\0')) {
          uVar4 = 0x40410804;
          if (uVar17 == 0) {
            uVar4 = 0x410804;
          }
          *(undefined4 *)(param_6 + iVar10 * 0x30) = uVar4;
          iVar5 = param_6 + uVar12 * 0x30;
          *(undefined1 *)(iVar5 + 0x3c4) = uVar13;
          *(int *)(iVar5 + 0x3d0) = iVar11 * 0x10 + 0x140;
          *(undefined4 *)(iVar5 + 0x3dc) = 0xffffffff;
          *(undefined8 *)(iVar5 + 0x3d4) = 0xffffffffffffffff;
          if (uVar17 != 0) {
            *(uint *)(iVar5 + 0x3e0) = *(uint *)(param_6 + 0x224) | 0x10000000;
            *(undefined1 *)(iVar5 + 0x3e4) = 0;
          }
        }
        else {
          uVar17 = 0x7fffffff;
          if (param_9 == '\0') {
            uVar17 = 0xffffffff;
          }
          iVar11 = iVar11 + 0x85;
          uVar3 = 0x80000000;
          if ((uVar16 & 0xf000000) != 0x1000000) {
            uVar3 = 0;
          }
          param_9 = '\0';
          uVar16 = *(uint *)(iVar5 + (uVar2 >> 6 & 3 | iVar11 * 4) * 4);
          bVar8 = false;
          uVar6 = *(uint *)(iVar5 + (uVar2 >> 4 & 3 | iVar11 * 4) * 4);
          uVar7 = *(uint *)(iVar5 + (uVar2 >> 2 & 3 | iVar11 * 4) * 4);
          uVar2 = *(uint *)(iVar5 + (uVar2 & 3 | iVar11 * 4) * 4);
          *(undefined4 *)(param_6 + iVar10 * 0x30) = 0x410400;
          iVar11 = param_6 + uVar12 * 0x30;
          *(undefined1 *)(iVar11 + 0x3c4) = 0xe4;
          *(uint *)(iVar11 + 0x3d0) = uVar2 & uVar17 ^ uVar3;
          *(uint *)(iVar11 + 0x3d4) = uVar7 & uVar17 ^ uVar3;
          *(uint *)(iVar11 + 0x3d8) = uVar6 & uVar17 ^ uVar3;
          *(uint *)(iVar11 + 0x3dc) = uVar16 & uVar17 ^ uVar3;
        }
      }
LAB_100a97c0:
      uVar12 = uVar12 + 1;
      puVar9 = (uint *)(param_6 + iVar10 * 0x30);
      uVar16 = 0x8000000;
      if (param_9 == '\0') {
        uVar16 = 0;
      }
      uVar2 = 0x80000000;
      if (!bVar8) {
        uVar2 = uVar16;
      }
      *puVar9 = uVar2 | *puVar9;
      iVar10 = iVar10 + 1;
    } while (uVar12 < param_4);
  }
  return param_2 + param_4 + 1;
}

