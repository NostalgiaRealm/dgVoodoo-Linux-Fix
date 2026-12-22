/*
 * FUN_10087a48 at 10087a48
 * undefined FUN_10087a48(void)
 * Address ranges: 10087a48-10087ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10087a48(undefined8 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                   int param_6,undefined8 param_7,char param_8,char param_9)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *extraout_w12;
  uint uVar17;
  
  *(undefined4 *)(param_6 + 0x3e0) = 0;
  uVar15 = *param_2;
  uVar13 = 0xffffffffffffffff;
  uVar12 = uVar15 & 0x1fff;
  uVar17 = (uVar15 & param_3) >> 0x10 & 0xf;
  uVar11 = (undefined1)uVar17;
  uVar15 = uVar15 & 0x70000000;
  if (uVar15 == 0) {
    piVar1 = (int *)(param_6 + uVar12 * 4 + 300);
    iVar9 = *piVar1;
    if (iVar9 == 0) {
      iVar9 = FUN_1010a3b8(param_6 + 0x18,4,1);
      *piVar1 = iVar9;
    }
    *(int *)(param_6 + 0x280) = iVar9;
    *(undefined1 *)(param_6 + 0x284) = uVar11;
  }
  else {
    if (uVar15 != 0x30000000) {
      if (uVar15 == 0x40000000) {
        if (uVar12 == 0) {
          puVar14 = (undefined4 *)(param_6 + 0x1e8);
        }
        else if (uVar12 == 1) {
          puVar14 = (undefined4 *)(param_6 + 0x1ec);
          uVar17 = 1;
        }
        else {
          if (uVar12 != 2) goto LAB_10087bb0;
          puVar14 = (undefined4 *)(param_6 + 0x1f0);
          uVar17 = 2;
        }
      }
      else {
        if (uVar15 == 0x50000000) {
          FUN_100879c0(param_1,param_6,*(undefined4 *)(param_6 + uVar12 * 4 + 500),uVar17,
                       param_6 + 0x280);
          *extraout_w12 = 0x2000;
          goto LAB_10087bb0;
        }
        if (uVar15 != 0x60000000) goto LAB_10087bb0;
        puVar14 = (undefined4 *)(param_6 + uVar12 * 4 + 0x1fc);
      }
      FUN_100879c0(param_1,param_6,*puVar14,uVar17,param_6 + 0x280);
      goto LAB_10087bb0;
    }
    *(undefined4 *)(param_6 + 0x280) = *(undefined4 *)(param_6 + 0x224);
    *(undefined1 *)(param_6 + 0x284) = 1;
  }
  *(undefined8 *)(param_6 + 0x290) = uVar13;
  *(undefined8 *)(param_6 + 0x298) = uVar13;
LAB_10087bb0:
  if (param_4 != 0) {
    uVar12 = 0;
    iVar9 = 0x11;
    do {
      uVar15 = param_2[uVar12 + 1];
      iVar10 = param_5;
      if (uVar12 != 1) {
        iVar10 = 0;
      }
      iVar10 = iVar10 + (uVar15 & 0x1fff);
      uVar17 = uVar15 >> 0x10;
      if (param_8 != '\0') {
        uVar16 = uVar15 >> 0x16 & 3;
        uVar17 = uVar17 & 0xffffffc0 | (uVar16 | uVar16 << 2) << 2 | uVar16;
      }
      bVar8 = (uVar15 & 0xf000000) == 0x1000000;
      uVar16 = uVar15 & 0x70000000;
      if (uVar16 == 0) {
        piVar1 = (int *)(param_6 + iVar10 * 4 + 300);
        iVar10 = *piVar1;
        if (iVar10 == 0) {
          iVar10 = FUN_1010a3b8(param_6 + 0x18,4,1);
          *piVar1 = iVar10;
        }
        *(int *)(param_6 + iVar9 * 0x30) = iVar10;
LAB_10087e40:
        iVar10 = param_6 + uVar12 * 0x30;
        *(char *)(iVar10 + 0x334) = (char)uVar17;
LAB_10087e54:
        *(undefined8 *)(iVar10 + 0x340) = uVar13;
        *(undefined8 *)(iVar10 + 0x348) = uVar13;
      }
      else {
        if (uVar16 == 0x10000000) {
          *(undefined4 *)(param_6 + iVar9 * 0x30) = *(undefined4 *)(param_6 + iVar10 * 4 + 0xec);
          goto LAB_10087e40;
        }
        if (uVar16 != 0x20000000) {
          if (uVar16 != 0x30000000) goto LAB_10087e64;
          *(undefined4 *)(param_6 + iVar9 * 0x30) = *(undefined4 *)(param_6 + 0x224);
          iVar10 = param_6 + uVar12 * 0x30;
          *(undefined1 *)(iVar10 + 0x334) = 0xe4;
          goto LAB_10087e54;
        }
        uVar16 = uVar15 & 0x2000;
        if (((*(char *)(param_6 + 200) == '\0') || (uVar16 != 0)) ||
           (iVar5 = *(int *)(param_6 + 0x10), *(char *)(iVar5 + iVar10 + 0x44f) == '\0')) {
          uVar4 = 0x40410804;
          if (uVar16 == 0) {
            uVar4 = 0x410804;
          }
          *(undefined4 *)(param_6 + iVar9 * 0x30) = uVar4;
          iVar5 = param_6 + uVar12 * 0x30;
          *(char *)(iVar5 + 0x334) = (char)uVar17;
          *(int *)(iVar5 + 0x340) = iVar10 * 0x10;
          *(undefined4 *)(iVar5 + 0x34c) = 0xffffffff;
          *(undefined8 *)(iVar5 + 0x344) = uVar13;
          if (uVar16 != 0) {
            *(uint *)(iVar5 + 0x350) = *(uint *)(param_6 + 0x224) | 0x10000000;
            *(undefined1 *)(iVar5 + 0x354) = 0;
          }
        }
        else {
          uVar16 = 0x7fffffff;
          if (param_9 == '\0') {
            uVar16 = 0xffffffff;
          }
          iVar10 = iVar10 + 0x85;
          uVar3 = 0x80000000;
          if ((uVar15 & 0xf000000) != 0x1000000) {
            uVar3 = 0;
          }
          param_9 = '\0';
          uVar15 = *(uint *)(iVar5 + (uVar17 >> 6 & 3 | iVar10 * 4) * 4);
          bVar8 = false;
          uVar6 = *(uint *)(iVar5 + (uVar17 >> 4 & 3 | iVar10 * 4) * 4);
          uVar7 = *(uint *)(iVar5 + (uVar17 >> 2 & 3 | iVar10 * 4) * 4);
          uVar17 = *(uint *)(iVar5 + (uVar17 & 3 | iVar10 * 4) * 4);
          *(undefined4 *)(param_6 + iVar9 * 0x30) = 0x410400;
          iVar10 = param_6 + uVar12 * 0x30;
          *(undefined1 *)(iVar10 + 0x334) = 0xe4;
          *(uint *)(iVar10 + 0x340) = uVar17 & uVar16 ^ uVar3;
          *(uint *)(iVar10 + 0x344) = uVar7 & uVar16 ^ uVar3;
          *(uint *)(iVar10 + 0x348) = uVar6 & uVar16 ^ uVar3;
          *(uint *)(iVar10 + 0x34c) = uVar15 & uVar16 ^ uVar3;
        }
      }
LAB_10087e64:
      uVar12 = uVar12 + 1;
      puVar2 = (uint *)(param_6 + iVar9 * 0x30);
      uVar15 = 0x8000000;
      if (param_9 == '\0') {
        uVar15 = 0;
      }
      uVar17 = 0x80000000;
      if (!bVar8) {
        uVar17 = uVar15;
      }
      *puVar2 = uVar17 | *puVar2;
      iVar9 = iVar9 + 1;
    } while (uVar12 < param_4);
  }
  return param_2 + param_4 + 1;
}

