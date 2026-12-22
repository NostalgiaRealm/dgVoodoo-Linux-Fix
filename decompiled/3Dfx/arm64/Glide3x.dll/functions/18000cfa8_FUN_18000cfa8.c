/*
 * FUN_18000cfa8 at 18000cfa8
 * uint * __cdecl FUN_18000cfa8(longlong param_1, uint * param_2, uint param_3, longlong param_4)
 * Address ranges: 18000cfa8-18000d213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18000cfa8(longlong param_1,uint *param_2,uint param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 local_10;
  
  if (param_4 == 0) {
    param_4 = *(longlong *)(param_1 + 8);
  }
  uVar4 = *(uint *)(param_4 + 0x37);
  uVar5 = *(uint *)(param_4 + 0x3b);
  if (uVar4 < 0xfffffff8) {
    bVar8 = false;
  }
  else {
    bVar8 = uVar4 == uVar5 && uVar4 != 0xfffffff9 || uVar5 < 0x100;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  if (!bVar8) {
    return param_2;
  }
  uVar1 = *(uint *)(param_1 + 0xa8);
  uVar2 = *(uint *)(param_1 + 0xac);
  uVar3 = *(uint *)(param_1 + (ulonglong)param_3 * 8 + 0x24);
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0xa8);
  uVar9 = *(uint *)(param_1 + (ulonglong)param_3 * 8 + 0x20);
  bVar8 = false;
  uVar12 = CONCAT44(uVar3,uVar9);
  if (uVar4 == 0xfffffff8) {
    *(undefined8 *)param_2 = uVar12;
  }
  else if (uVar4 + 6 < 2) {
    bVar8 = uVar4 == 0xfffffffa;
    if ((0x9ff < uVar9) && (0x59f < uVar3)) {
      uVar12 = 0x5a000000a00;
    }
  }
  else if (uVar4 + 4 < 2) {
    bVar8 = uVar4 == 0xfffffffc;
    if ((0x77f < uVar9) && (0x437 < uVar3)) {
      uVar12 = 0x43800000780;
    }
  }
  else if (uVar4 == 0xfffffffe) {
    bVar8 = true;
  }
  uVar3 = *(uint *)(param_4 + 0x1c);
  uVar11 = (uint)uVar12;
  uVar9 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((8 < uVar3) || ((0x188U >> (ulonglong)(uVar3 & 0x1f) & 1) == 0)) {
    if (uVar3 - 4 < 3) {
      if ((*param_2 < 0x501) && (param_2[1] < 0x401)) {
        *param_2 = (param_2[1] << 2) / 3;
      }
    }
    else if (1 < uVar3) {
      if (uVar3 == 2) {
        if (bVar8) {
          uVar3 = *param_2;
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18000d0d0);
            (*pcVar7)();
          }
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = uVar11 / uVar3;
          }
          uVar11 = param_2[1];
          if (uVar11 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18000d0e4);
            (*pcVar7)();
          }
          uVar10 = 0;
          if (uVar11 != 0) {
            uVar10 = uVar9 / uVar11;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          if (uVar10 <= uVar6) {
            uVar6 = uVar10;
          }
          *param_2 = uVar3 * uVar6;
          param_2[1] = uVar11 * uVar6;
        }
        else {
          *(undefined8 *)param_2 = uVar12;
        }
      }
      goto LAB_18000d1c0;
    }
  }
  uVar3 = *param_2;
  uVar6 = param_2[1];
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18000d158);
    (*pcVar7)();
  }
  uVar10 = 0;
  if (uVar3 != 0) {
    uVar10 = (uVar6 * uVar11) / uVar3;
  }
  if (uVar9 < uVar10) {
    if (bVar8) {
      if (uVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18000d188);
        (*pcVar7)();
      }
      uVar10 = 0;
      if (uVar6 != 0) {
        uVar10 = uVar9 / uVar6;
      }
      goto LAB_18000d18c;
    }
    if (uVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18000d1b0);
      (*pcVar7)();
    }
    uVar11 = 0;
    if (uVar6 != 0) {
      uVar11 = (uVar3 * uVar9) / uVar6;
    }
    local_10 = CONCAT44(uVar9,uVar11);
  }
  else if (bVar8) {
    uVar10 = 0;
    if (uVar3 != 0) {
      uVar10 = uVar11 / uVar3;
    }
LAB_18000d18c:
    if (uVar10 == 0) {
      uVar10 = 1;
    }
    local_10 = CONCAT44(uVar6 * uVar10,uVar3 * uVar10);
  }
  else {
    local_10 = CONCAT44(uVar10,uVar11);
  }
  *(undefined8 *)param_2 = local_10;
LAB_18000d1c0:
  if ((uVar4 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar4 + 8 & 0x1f) & 1) != 0)) {
    if (0xfd < uVar5 - 2) {
      return param_2;
    }
    uVar1 = *param_2;
    uVar2 = param_2[1];
  }
  else if (uVar4 != 0xfffffff9) {
    return param_2;
  }
  *param_2 = uVar1 * uVar5;
  param_2[1] = uVar2 * uVar5;
  return param_2;
}

