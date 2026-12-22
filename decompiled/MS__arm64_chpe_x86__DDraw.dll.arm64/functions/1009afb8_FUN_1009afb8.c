/*
 * FUN_1009afb8 at 1009afb8
 * undefined FUN_1009afb8(void)
 * Address ranges: 1009afb8-1009b1ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1009afb8(int *param_1,uint *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint *extraout_w15;
  uint *puVar13;
  undefined8 local_10 [2];
  
  iVar1 = *param_1;
  uVar7 = ZEXT48(param_2);
  uVar8 = *(uint *)(iVar1 + 0x68);
  uVar9 = *(uint *)(iVar1 + 100);
  if (uVar9 < 0xfffffff8) {
    bVar5 = false;
  }
  else {
    bVar5 = uVar9 == uVar8 && uVar9 != 0xfffffff9 || uVar8 < 0x100;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  puVar13 = param_2 + 1;
  if (!bVar5) goto LAB_1009b1f4;
  *(undefined8 *)param_2 = *(undefined8 *)param_4;
  uVar10 = *param_3;
  local_10[0] = uVar10;
  if (uVar9 == 0xfffffff8) {
    bVar5 = false;
    *(undefined8 *)param_2 = uVar10;
LAB_1009b0c0:
    uVar12 = (uint)local_10[0];
  }
  else {
    uVar12 = (uint)uVar10;
    uVar11 = (uint)((ulonglong)uVar10 >> 0x20);
    if (uVar9 + 6 < 2) {
      bVar5 = uVar9 == 0xfffffffa;
      if (0x9ff < uVar12) {
        bVar4 = 0x59f < uVar11;
        local_10[0] = 0x5a000000a00;
LAB_1009b088:
        if (!bVar4) {
          local_10[0] = uVar10;
        }
        goto LAB_1009b0c0;
      }
    }
    else {
      if (1 < uVar9 + 4) {
        if (uVar9 + 2 < 2) {
          bVar5 = uVar9 == 0xfffffffe;
        }
        else {
          bVar5 = false;
        }
        goto LAB_1009b0c0;
      }
      bVar5 = uVar9 == 0xfffffffc;
      if (0x77f < uVar12) {
        bVar4 = 0x437 < uVar11;
        local_10[0] = 0x43800000780;
        goto LAB_1009b088;
      }
    }
  }
  uVar11 = *(uint *)(iVar1 + 0x1c);
  if ((uVar11 < 9) && ((0x188U >> (ulonglong)(uVar11 & 0x1f) & 1) != 0)) {
LAB_1009b184:
    uVar10 = FUN_1009aef8(param_2,local_10,bVar5);
    *(undefined8 *)uVar7 = uVar10;
    puVar13 = extraout_w15;
  }
  else {
    if (uVar11 - 4 < 3) {
      if ((*param_2 < 0x501) && (*puVar13 < 0x401)) {
        *param_2 = (*puVar13 << 2) / 3;
      }
      goto LAB_1009b184;
    }
    if (uVar11 < 2) goto LAB_1009b184;
    if (uVar11 == 2) {
      if (bVar5 == false) {
        *(undefined8 *)param_2 = local_10[0];
      }
      else {
        uVar11 = *param_2;
        if (uVar11 == 0) {
                    /* WARNING: Does not return */
          uVar10 = SoftwareBreakpoint(0xf004,0x1009b10c);
          (*(code *)uVar10)();
        }
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar12 / uVar11;
        }
        uVar12 = *puVar13;
        if (uVar12 == 0) {
                    /* WARNING: Does not return */
          uVar10 = SoftwareBreakpoint(0xf004,0x1009b120);
          (*(code *)uVar10)();
        }
        uVar3 = 0;
        if (uVar12 != 0) {
          uVar3 = (uint)((ulonglong)local_10[0] >> 0x20) / uVar12;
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
        *param_2 = uVar11 * uVar2;
        *puVar13 = uVar12 * uVar2;
      }
    }
  }
  piVar6 = (int *)uVar7;
  if ((uVar9 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar9 + 8 & 0x1f) & 1) != 0)) {
    if (0xfd < uVar8 - 2) goto LAB_1009b1f4;
    *piVar6 = *piVar6 * uVar8;
    uVar9 = *puVar13;
  }
  else {
    if (uVar9 != 0xfffffff9) goto LAB_1009b1f4;
    *piVar6 = *param_4 * uVar8;
    uVar9 = param_4[1];
  }
  *puVar13 = uVar9 * uVar8;
LAB_1009b1f4:
  return uVar7 & 0xffffffff;
}

