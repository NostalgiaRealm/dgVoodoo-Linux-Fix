/*
 * FUN_1002bc58 at 1002bc58
 * undefined FUN_1002bc58(void)
 * Address ranges: 1002bc58-1002bf13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1002bc58(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 local_10;
  
  iVar2 = param_1 + param_3 * 8;
  iVar3 = *(int *)(param_1 + 0x98);
  uVar4 = *(uint *)(param_1 + 0x9c);
  uVar10 = *(undefined8 *)(param_1 + 0x98);
  puVar1 = (uint *)(iVar2 + 0x14);
  uVar5 = *puVar1;
  uVar13 = *(uint *)(iVar2 + 0x18);
  uVar9 = *(undefined8 *)puVar1;
  if (param_4 == 0) {
    param_4 = *(int *)(param_1 + 4);
  }
  uVar6 = *(uint *)(param_4 + 0x3b);
  uVar7 = *(uint *)(param_4 + 0x37);
  if (uVar7 < 0xfffffff8) {
    bVar12 = false;
  }
  else {
    bVar12 = uVar7 == uVar6 && uVar7 != 0xfffffff9 || uVar6 < 0x100;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  puVar1 = param_2 + 1;
  if (!bVar12) {
    return param_2;
  }
  *(undefined8 *)param_2 = uVar10;
  uVar10 = uVar9;
  if (uVar7 == 0xfffffff8) {
    bVar12 = false;
    *(undefined8 *)param_2 = uVar9;
  }
  else if (uVar7 + 6 < 2) {
    bVar12 = uVar7 == 0xfffffffa;
    if (0x9ff < uVar5) {
      bVar11 = 0x59f < uVar13;
      uVar10 = 0x5a000000a00;
LAB_1002bd44:
      if (!bVar11) {
        uVar10 = uVar9;
      }
    }
  }
  else if (uVar7 + 4 < 2) {
    bVar12 = uVar7 == 0xfffffffc;
    if (0x77f < uVar5) {
      bVar11 = 0x437 < uVar13;
      uVar10 = 0x43800000780;
      goto LAB_1002bd44;
    }
  }
  else {
    bVar12 = uVar7 + 2 < 2 && uVar7 == 0xfffffffe;
  }
  uVar5 = *(uint *)(param_4 + 0x1c);
  uVar15 = (uint)uVar10;
  uVar13 = (uint)((ulonglong)uVar10 >> 0x20);
  if ((8 < uVar5) || ((0x188U >> (ulonglong)(uVar5 & 0x1f) & 1) == 0)) {
    if (uVar5 - 4 < 3) {
      if ((*param_2 < 0x501) && (*puVar1 < 0x401)) {
        *param_2 = (*puVar1 << 2) / 3;
      }
    }
    else if (1 < uVar5) {
      if (uVar5 == 2) {
        if (bVar12) {
          uVar5 = *param_2;
          if (uVar5 == 0) {
                    /* WARNING: Does not return */
            uVar10 = SoftwareBreakpoint(0xf004,0x1002bdb8);
            (*(code *)uVar10)();
          }
          uVar8 = 0;
          if (uVar5 != 0) {
            uVar8 = uVar15 / uVar5;
          }
          uVar15 = *puVar1;
          if (uVar15 == 0) {
                    /* WARNING: Does not return */
            uVar10 = SoftwareBreakpoint(0xf004,0x1002bdcc);
            (*(code *)uVar10)();
          }
          uVar14 = 0;
          if (uVar15 != 0) {
            uVar14 = uVar13 / uVar15;
          }
          if (uVar8 == 0) {
            uVar8 = 1;
          }
          if (uVar14 == 0) {
            uVar14 = 1;
          }
          if (uVar14 <= uVar8) {
            uVar8 = uVar14;
          }
          *param_2 = uVar5 * uVar8;
          *puVar1 = uVar15 * uVar8;
        }
        else {
          *(undefined8 *)param_2 = uVar10;
        }
      }
      goto LAB_1002beb4;
    }
  }
  uVar5 = *puVar1;
  uVar8 = *param_2;
  if (uVar8 == 0) {
                    /* WARNING: Does not return */
    uVar10 = SoftwareBreakpoint(0xf004,0x1002be48);
    (*(code *)uVar10)();
  }
  uVar14 = 0;
  if (uVar8 != 0) {
    uVar14 = (uVar5 * uVar15) / uVar8;
  }
  if (uVar13 < uVar14) {
    if (bVar12) {
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x1002be78);
        (*(code *)uVar10)();
      }
      uVar14 = 0;
      if (uVar5 != 0) {
        uVar14 = uVar13 / uVar5;
      }
      goto LAB_1002be7c;
    }
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x1002bea0);
      (*(code *)uVar10)();
    }
    uVar15 = 0;
    if (uVar5 != 0) {
      uVar15 = (uVar8 * uVar13) / uVar5;
    }
    local_10 = CONCAT44(uVar13,uVar15);
  }
  else if (bVar12) {
    uVar14 = 0;
    if (uVar8 != 0) {
      uVar14 = uVar15 / uVar8;
    }
LAB_1002be7c:
    if (uVar14 == 0) {
      uVar14 = 1;
    }
    local_10 = CONCAT44(uVar5 * uVar14,uVar8 * uVar14);
  }
  else {
    local_10 = CONCAT44(uVar14,uVar15);
  }
  *(undefined8 *)param_2 = local_10;
LAB_1002beb4:
  if ((uVar7 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar7 + 8 & 0x1f) & 1) != 0)) {
    if (0xfd < uVar6 - 2) {
      return param_2;
    }
    *param_2 = *param_2 * uVar6;
    uVar4 = *puVar1;
  }
  else {
    if (uVar7 != 0xfffffff9) {
      return param_2;
    }
    *param_2 = uVar6 * iVar3;
  }
  *puVar1 = uVar4 * uVar6;
  return param_2;
}

