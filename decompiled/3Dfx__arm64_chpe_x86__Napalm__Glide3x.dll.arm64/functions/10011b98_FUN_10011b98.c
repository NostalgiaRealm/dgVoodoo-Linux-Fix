/*
 * FUN_10011b98 at 10011b98
 * undefined FUN_10011b98(void)
 * Address ranges: 10011b98-100122d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10011b98(int param_1,uint param_2,uint param_3,int *param_4,int param_5,byte param_6)

{
  char *pcVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int *piVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (0x4000 < param_3) {
    param_3 = 0x4000;
  }
  bVar6 = false;
  cVar8 = '\x01';
  switch(param_2) {
  case 0:
    iVar14 = 1;
    break;
  case 1:
    iVar14 = 3;
    if ((*(char *)(param_1 + 0x1ac) == '\0') || (*(int *)(param_1 + 0x1b4) != 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    goto LAB_10011c2c;
  case 2:
    param_3 = param_3 & 0xfffffffe;
    iVar14 = 2;
    break;
  case 3:
  case 5:
    iVar14 = 4;
LAB_10011c2c:
    cVar8 = 1 < param_3;
    break;
  case 4:
    iVar14 = 5;
    if ((*(char *)(param_1 + 0x1ac) == '\0') || (*(int *)(param_1 + 0x1b4) != 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    cVar8 = 2 < param_3;
    break;
  case 6:
    iVar14 = 4;
    param_3 = (param_3 / 3) * 3;
    break;
  case 7:
    iVar14 = 5;
    pcVar1 = (char *)(param_1 + 0x1ad);
    goto LAB_10011c7c;
  case 8:
    iVar14 = 4;
    pcVar1 = (char *)(param_1 + 0x1ae);
LAB_10011c7c:
    cVar8 = *pcVar1;
    break;
  default:
    iVar14 = 0;
    cVar8 = '\0';
  }
  if (param_3 == 0) {
    return cVar8;
  }
  if (cVar8 != '\0') {
    pcVar1 = (char *)(param_1 + 0x1ac);
    if (((*pcVar1 == '\0') || (*(int *)(param_1 + 0x1b4) == 0)) ||
       (bVar7 = true, *(int *)(param_1 + 0x1c4) == *(int *)(param_1 + 0x1d4))) {
      bVar7 = false;
    }
    if (*(int *)(param_1 + 0x1dc) != iVar14 || bVar6) {
      FUN_1001c920(param_1);
      bVar7 = false;
      *(int *)(param_1 + 0x1dc) = iVar14;
    }
    puVar10 = (undefined2 *)(param_1 + 0x1ad);
    *puVar10 = 0;
    *pcVar1 = '\0';
    switch(param_2) {
    case 1:
    case 4:
      *pcVar1 = '\x01';
      if (bVar7) {
        FUN_1001c9e0(param_1,0,1);
        piVar9 = (int *)(param_1 + 0x1d4);
        *(undefined4 *)*piVar9 = *(undefined4 *)(param_1 + 0x1b4);
        *piVar9 = *piVar9 + 4;
      }
    case 0:
    case 2:
    case 6:
      FUN_1001c9e0(param_1,param_3,param_3);
      *(uint *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1d8) - param_3;
      piVar9 = (int *)(param_1 + 0x1d4);
      uVar13 = param_3;
      do {
        iVar14 = *(int *)(param_1 + 0x1d8) - uVar13;
        uVar13 = uVar13 - 1;
        *(int *)*piVar9 = iVar14;
        *piVar9 = *piVar9 + 4;
      } while (uVar13 != 0);
      break;
    case 3:
    case 5:
      FUN_1001c9e0(param_1,param_3,param_3 * 3 + -6);
      piVar9 = (int *)(param_1 + 0x1d8);
      *(uint *)(param_1 + 0x1e0) = *piVar9 - param_3;
      uVar13 = param_3 - 2;
      if (uVar13 != 0) {
        piVar2 = (int *)(param_1 + 0x1d4);
        do {
          *(uint *)*piVar2 = *piVar9 - param_3;
          *(uint *)(*piVar2 + 4) = *piVar9 + ~uVar13;
          iVar14 = *piVar9 - uVar13;
          uVar13 = uVar13 - 1;
          *(int *)(*piVar2 + 8) = iVar14;
          *piVar2 = *piVar2 + 0xc;
        } while (uVar13 != 0);
      }
      break;
    case 7:
      piVar9 = (int *)(param_1 + 0x1e0);
      *pcVar1 = '\x01';
      if (*piVar9 != -1) {
        FUN_1001c968(param_1,param_3,param_3);
      }
      if (*piVar9 == -1) {
        FUN_1001c9e0(param_1,param_3 + 2,param_3 + 2);
        piVar2 = (int *)(param_1 + 0x1d0);
        puVar3 = (undefined8 *)*piVar2;
        iVar5 = *(int *)(param_1 + 0x1d8) - param_3;
        uVar17 = *(undefined8 *)(param_1 + 0x10c);
        uVar16 = *(undefined8 *)(param_1 + 0x124);
        uVar15 = *(undefined8 *)(param_1 + 0x11c);
        iVar4 = iVar5 + -2;
        puVar3[1] = *(undefined8 *)(param_1 + 0x114);
        *puVar3 = uVar17;
        puVar3[3] = uVar16;
        puVar3[2] = uVar15;
        uVar17 = *(undefined8 *)(param_1 + 300);
        uVar16 = *(undefined8 *)(param_1 + 0x144);
        uVar15 = *(undefined8 *)(param_1 + 0x13c);
        puVar3[5] = *(undefined8 *)(param_1 + 0x134);
        puVar3[4] = uVar17;
        puVar3[7] = uVar16;
        puVar3[6] = uVar15;
        uVar15 = *(undefined8 *)(param_1 + 0x14c);
        puVar3[9] = *(undefined8 *)(param_1 + 0x154);
        puVar3[8] = uVar15;
        iVar14 = *piVar2;
        uVar17 = *(undefined8 *)(param_1 + 0x15c);
        uVar16 = *(undefined8 *)(param_1 + 0x174);
        uVar15 = *(undefined8 *)(param_1 + 0x16c);
        *(undefined8 *)(iVar14 + 0x58) = *(undefined8 *)(param_1 + 0x164);
        *(undefined8 *)(iVar14 + 0x50) = uVar17;
        *(undefined8 *)(iVar14 + 0x68) = uVar16;
        *(undefined8 *)(iVar14 + 0x60) = uVar15;
        uVar17 = *(undefined8 *)(param_1 + 0x17c);
        uVar16 = *(undefined8 *)(param_1 + 0x194);
        uVar15 = *(undefined8 *)(param_1 + 0x18c);
        *(undefined8 *)(iVar14 + 0x78) = *(undefined8 *)(param_1 + 0x184);
        *(undefined8 *)(iVar14 + 0x70) = uVar17;
        *(undefined8 *)(iVar14 + 0x88) = uVar16;
        *(undefined8 *)(iVar14 + 0x80) = uVar15;
        uVar15 = *(undefined8 *)(param_1 + 0x19c);
        *(undefined8 *)(iVar14 + 0x98) = *(undefined8 *)(param_1 + 0x1a4);
        *(undefined8 *)(iVar14 + 0x90) = uVar15;
        *piVar9 = iVar4;
        *piVar2 = *piVar2 + 0xa0;
        piVar9 = (int *)(param_1 + 0x1d4);
        *(int *)*piVar9 = iVar4;
        *(int *)(*piVar9 + 4) = iVar5 + -1;
        *piVar9 = *piVar9 + 8;
      }
      else {
        FUN_1001c9e0(param_1,param_3,param_3);
      }
      piVar9 = (int *)(param_1 + 0x1d4);
      uVar13 = param_3;
      do {
        iVar14 = *(int *)(param_1 + 0x1d8) - uVar13;
        uVar13 = uVar13 - 1;
        *(int *)*piVar9 = iVar14;
        *piVar9 = *piVar9 + 4;
      } while (uVar13 != 0);
      break;
    case 8:
      piVar9 = (int *)(param_1 + 0x1e0);
      if (*piVar9 != -1) {
        FUN_1001c968(param_1,param_3,param_3 * 3);
      }
      iVar14 = *piVar9;
      if (iVar14 == -1) {
        FUN_1001c9e0(param_1,param_3 + 2,param_3 * 3);
        piVar2 = (int *)(param_1 + 0x1d0);
        puVar3 = (undefined8 *)*piVar2;
        iVar14 = (*(int *)(param_1 + 0x1d8) - param_3) + -2;
        uVar17 = *(undefined8 *)(param_1 + 0x10c);
        uVar16 = *(undefined8 *)(param_1 + 0x124);
        uVar15 = *(undefined8 *)(param_1 + 0x11c);
        puVar3[1] = *(undefined8 *)(param_1 + 0x114);
        *puVar3 = uVar17;
        puVar3[3] = uVar16;
        puVar3[2] = uVar15;
        uVar17 = *(undefined8 *)(param_1 + 300);
        uVar16 = *(undefined8 *)(param_1 + 0x144);
        uVar15 = *(undefined8 *)(param_1 + 0x13c);
        puVar3[5] = *(undefined8 *)(param_1 + 0x134);
        puVar3[4] = uVar17;
        puVar3[7] = uVar16;
        puVar3[6] = uVar15;
        uVar15 = *(undefined8 *)(param_1 + 0x14c);
        puVar3[9] = *(undefined8 *)(param_1 + 0x154);
        puVar3[8] = uVar15;
        iVar4 = *piVar2;
        uVar17 = *(undefined8 *)(param_1 + 0x15c);
        uVar16 = *(undefined8 *)(param_1 + 0x174);
        uVar15 = *(undefined8 *)(param_1 + 0x16c);
        *(undefined8 *)(iVar4 + 0x58) = *(undefined8 *)(param_1 + 0x164);
        *(undefined8 *)(iVar4 + 0x50) = uVar17;
        *(undefined8 *)(iVar4 + 0x68) = uVar16;
        *(undefined8 *)(iVar4 + 0x60) = uVar15;
        uVar17 = *(undefined8 *)(param_1 + 0x17c);
        uVar16 = *(undefined8 *)(param_1 + 0x194);
        uVar15 = *(undefined8 *)(param_1 + 0x18c);
        *(undefined8 *)(iVar4 + 0x78) = *(undefined8 *)(param_1 + 0x184);
        *(undefined8 *)(iVar4 + 0x70) = uVar17;
        *(undefined8 *)(iVar4 + 0x88) = uVar16;
        *(undefined8 *)(iVar4 + 0x80) = uVar15;
        uVar15 = *(undefined8 *)(param_1 + 0x19c);
        *(undefined8 *)(iVar4 + 0x98) = *(undefined8 *)(param_1 + 0x1a4);
        *(undefined8 *)(iVar4 + 0x90) = uVar15;
        *piVar2 = *piVar2 + 0xa0;
        *piVar9 = iVar14;
      }
      else {
        FUN_1001c9e0(param_1,param_3,param_3 * 3);
      }
      piVar9 = (int *)(param_1 + 0x1d4);
      uVar13 = param_3;
      do {
        *(int *)*piVar9 = iVar14;
        *(uint *)(*piVar9 + 4) = *(int *)(param_1 + 0x1d8) + ~uVar13;
        iVar4 = *(int *)(param_1 + 0x1d8) - uVar13;
        uVar13 = uVar13 - 1;
        *(int *)(*piVar9 + 8) = iVar4;
        *piVar9 = *piVar9 + 0xc;
      } while (uVar13 != 0);
    }
    if ((param_6 & 1) == 0) {
      if (param_5 == 0) {
        FUN_10011790(param_1,param_4,param_3);
      }
      else {
        FUN_100115e0(param_1,*param_4,param_5,param_3);
      }
    }
    else if (param_5 == 0) {
      if (param_3 != 0) {
        uVar12 = (ulonglong)(param_1 + 0x1d0U);
        uVar11 = (ulonglong)(param_1 + 0x1d0U);
        uVar13 = param_3;
        piVar9 = param_4;
        do {
          FUN_10011940(param_1,*piVar9,0);
          piVar9 = piVar9 + 1;
          uVar13 = uVar13 - 1;
          *(int *)uVar11 = *(int *)uVar12 + 0x50;
        } while (uVar13 != 0);
      }
    }
    else {
      FUN_10011a50(param_1,*param_4,param_5,param_3);
    }
    if ((param_2 - 3 & 0xfffffffd) == 0) {
      FUN_10011358(param_1,*param_4,0,param_6);
    }
    else {
      if ((param_2 < 8) && ((0x90U >> (ulonglong)(param_2 & 0x1f) & 1) != 0)) {
        if (param_3 < 2) {
          *(undefined8 *)(param_1 + 0x114) = *(undefined8 *)(param_1 + 0x164);
          *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)(param_1 + 0x15c);
          *(undefined8 *)(param_1 + 0x124) = *(undefined8 *)(param_1 + 0x174);
          *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)(param_1 + 0x16c);
          *(undefined8 *)(param_1 + 0x134) = *(undefined8 *)(param_1 + 0x184);
          *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_1 + 0x17c);
          *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(param_1 + 0x194);
          *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_1 + 0x18c);
          *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(param_1 + 0x1a4);
          *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_1 + 0x19c);
        }
        else {
          if (param_5 == 0) {
            iVar14 = param_4[param_3 - 2];
          }
          else {
            iVar14 = *param_4 + (param_3 - 2) * param_5;
          }
          FUN_10011358(param_1,iVar14,0,param_6);
        }
        if (param_5 == 0) {
          iVar14 = param_4[param_3 - 1];
        }
        else {
          iVar14 = *param_4 + (param_3 - 1) * param_5;
        }
        FUN_10011358(param_1,iVar14,1,param_6);
        *(undefined1 *)puVar10 = 1;
        return cVar8;
      }
      if (param_2 != 8) {
        return cVar8;
      }
    }
    if (param_5 == 0) {
      iVar14 = param_4[param_3 - 1];
    }
    else {
      iVar14 = *param_4 + (param_3 - 1) * param_5;
    }
    FUN_10011358(param_1,iVar14,1,param_6);
    *(undefined1 *)(param_1 + 0x1ae) = 1;
    return cVar8;
  }
  return '\0';
}

