/*
 * FUN_1801c5f08 at 1801c5f08
 * undefined FUN_1801c5f08(void)
 * Address ranges: 1801c5f08-1801c62e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c5f08(longlong param_1,ulonglong param_2,float param_3)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *pcVar7;
  code *extraout_x11_05;
  code *extraout_x11_06;
  uint uVar8;
  ulonglong uVar9;
  float fVar10;
  
  uVar9 = param_2 & 0xffffffff;
  uVar8 = (uint)param_2;
  if (0xd1 < uVar8 || uVar8 == 0) {
    return 0x8876086c;
  }
  if (*(char *)(*(longlong *)(param_1 + -0x6830) +
               (-(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3)) == '\0') {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
    }
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + -0x642c) != '\0') {
    lVar6 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    *(float *)(lVar6 + (longlong)(int)uVar8 * 4 + 0x10) = param_3;
    lVar6 = lVar6 + ((uVar9 >> 6) + 0x158d) * 8;
    uVar9 = uVar9 >> 3 & 7;
    *(byte *)(lVar6 + uVar9) = *(byte *)(lVar6 + uVar9) | (byte)(1 << (param_2 & 7));
    goto LAB_1801c608c;
  }
  lVar6 = param_1 + (longlong)(int)uVar8 * 4;
  if (*(float *)(lVar6 + -0x63c0) == param_3) goto LAB_1801c608c;
  if (uVar8 == 0x9a) {
    if (*(int *)(param_1 + 0x58) == 0 || *(int *)(param_1 + 0x58) == 0x1002) {
      if (param_3 == (float)0x304d3241) {
        if ((*(char *)(param_1 + 0x5d) != '\0') || (*(char *)(param_1 + 0x5e) != '\0')) {
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          uVar5 = 0;
          pcVar7 = extraout_x11_06;
          goto LAB_1801c623c;
        }
      }
      else if (param_3 == (float)0x314d3241) {
        if (*(char *)(param_1 + 0x5d) != '\0') {
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar7 = extraout_x11_05;
LAB_1801c6274:
          uVar5 = 1;
          goto LAB_1801c623c;
        }
      }
      else if (((param_3 == (float)0x54534e49) && (*(char *)(param_1 + 0x5e) != '\0')) &&
              (*(char *)(param_1 + -0x6816) != '\0')) {
        uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        pcVar7 = extraout_x11_04;
LAB_1801c6238:
        uVar5 = 2;
LAB_1801c623c:
        (*pcVar7)(uVar4,uVar5);
        goto LAB_1801c6080;
      }
    }
LAB_1801c604c:
    uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    pcVar7 = extraout_x11;
LAB_1801c6074:
    (*pcVar7)(uVar4,param_2 & 0xffffffff,param_3);
  }
  else if (uVar8 == 0xa6) {
    fVar10 = *(float *)(*(longlong *)(param_1 + 0x60) + 0xb0);
    if (fVar10 < param_3) {
      param_3 = fVar10;
    }
LAB_1801c61a8:
    FUN_18011d060(param_1 + -0x6838,param_2 & 0xffffffff,param_3);
  }
  else {
    if (uVar8 == 0xb5) {
      if (*(int *)(param_1 + 0x58) == 0 || *(int *)(param_1 + 0x58) == 0x10de) {
        if (param_3 == 0.0) {
          if ((*(char *)(param_1 + 0x5d) != '\0') || (*(char *)(param_1 + 0x5e) != '\0')) {
            uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            (*extraout_x11_02)(uVar4,0);
          }
        }
        else if (param_3 == (float)0x41415353) {
          if ((*(char *)(param_1 + 0x5e) != '\0') && (*(char *)(param_1 + -0x6816) != '\0')) {
            uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            pcVar7 = extraout_x11_01;
            goto LAB_1801c6238;
          }
        }
        else if ((param_3 == (float)0x434f5441) && (*(char *)(param_1 + 0x5d) != '\0')) {
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar7 = extraout_x11_00;
          goto LAB_1801c6274;
        }
      }
      uVar4 = (*(code *)puVar2)(0x18021e000);
      pcVar7 = extraout_x11_03;
      goto LAB_1801c6074;
    }
    if (uVar8 != 0xb8) goto LAB_1801c61a8;
    if ((*(uint *)(*(longlong *)(param_1 + 0x60) + 0x1c) >> 0x18 & 1) != 0) goto LAB_1801c604c;
  }
LAB_1801c6080:
  *(float *)(lVar6 + -0x63c0) = param_3;
LAB_1801c608c:
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

