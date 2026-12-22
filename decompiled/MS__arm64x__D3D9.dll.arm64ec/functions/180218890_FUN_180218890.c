/*
 * FUN_180218890 at 180218890
 * undefined FUN_180218890(void)
 * Address ranges: 180218890-180218a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180218890(longlong *param_1,uint *param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_10 [2];
  
  lVar10 = *param_1;
  uVar9 = *(uint *)(lVar10 + 100);
  uVar7 = *(uint *)(lVar10 + 0x68);
  if (uVar9 < 0xfffffff8) {
    bVar5 = false;
  }
  else {
    bVar5 = uVar9 == uVar7 && uVar9 != 0xfffffff9 || uVar7 < 0x100;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  if (!bVar5) {
    return param_2;
  }
  *(undefined8 *)param_2 = *(undefined8 *)param_4;
  local_10[0] = *param_3;
  bVar5 = false;
  if (uVar9 == 0xfffffff8) {
    *(undefined8 *)param_2 = local_10[0];
  }
  else {
    uVar8 = (uint)((ulonglong)local_10[0] >> 0x20);
    if (uVar9 + 6 < 2) {
      bVar5 = uVar9 == 0xfffffffa;
      if ((0x9ff < (uint)local_10[0]) && (0x59f < uVar8)) {
        local_10[0] = 0x5a000000a00;
      }
    }
    else if (uVar9 + 4 < 2) {
      bVar5 = uVar9 == 0xfffffffc;
      if ((0x77f < (uint)local_10[0]) && (0x437 < uVar8)) {
        local_10[0] = 0x43800000780;
      }
    }
    else if (uVar9 == 0xfffffffe) {
      bVar5 = true;
    }
  }
  uVar8 = *(uint *)(lVar10 + 0x1c);
  if ((8 < uVar8) || ((0x188U >> (ulonglong)(uVar8 & 0x1f) & 1) == 0)) {
    if (uVar8 - 4 < 3) {
      if ((*param_2 < 0x501) && (param_2[1] < 0x401)) {
        *param_2 = (param_2[1] << 2) / 3;
      }
    }
    else if (1 < uVar8) {
      if (uVar8 == 2) {
        if (bVar5) {
          uVar8 = *param_2;
          if (uVar8 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1802189a8);
            (*pcVar4)();
          }
          uVar2 = 0;
          if (uVar8 != 0) {
            uVar2 = (uint)local_10[0] / uVar8;
          }
          uVar1 = param_2[1];
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1802189bc);
            (*pcVar4)();
          }
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = (uint)((ulonglong)local_10[0] >> 0x20) / uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
          if (uVar3 <= uVar2) {
            uVar2 = uVar3;
          }
          *param_2 = uVar8 * uVar2;
          param_2[1] = uVar1 * uVar2;
        }
        else {
          *(undefined8 *)param_2 = local_10[0];
        }
      }
      goto LAB_180218a2c;
    }
  }
  uVar6 = FUN_1802187e0(param_2,local_10);
  *(undefined8 *)param_2 = uVar6;
LAB_180218a2c:
  if ((uVar9 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar9 + 8 & 0x1f) & 1) != 0)) {
    if (0xfd < uVar7 - 2) {
      return param_2;
    }
    uVar9 = *param_2;
    uVar8 = param_2[1];
  }
  else {
    if (uVar9 != 0xfffffff9) {
      return param_2;
    }
    uVar9 = *param_4;
    uVar8 = param_4[1];
  }
  *param_2 = uVar9 * uVar7;
  param_2[1] = uVar8 * uVar7;
  return param_2;
}

