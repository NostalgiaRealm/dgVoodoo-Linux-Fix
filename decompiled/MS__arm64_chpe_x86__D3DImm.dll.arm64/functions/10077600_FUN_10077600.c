/*
 * FUN_10077600 at 10077600
 * undefined FUN_10077600(void)
 * Address ranges: 10077600-100778af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10077600(int param_1,int *param_2,ulonglong param_3,undefined4 param_4,int *param_5,
                  int param_6,uint param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong uVar10;
  int extraout_w10;
  ulonglong extraout_x10;
  code *extraout_w11;
  int extraout_w11_00;
  uint uVar11;
  int extraout_w13;
  uint uVar12;
  uint uVar13;
  int in_stack_00000008;
  int local_7c;
  undefined1 auStack_78 [56];
  
  param_3 = param_3 & 0xffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  if (*(int *)(param_1 + 0x8e0) != 0) {
    if (in_stack_00000008 == 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar9 = (*extraout_w11)(param_3 & 0xffffffff,auStack_78);
      in_stack_00000008 = *(int *)(iVar9 + 0x20);
    }
    FUN_10075c50(in_stack_00000008);
    iVar9 = FUN_10075cf8(extraout_x10 & 0xffffffff);
    if (extraout_w10 - 0x46U < 0xf) {
      uVar12 = 4;
      uVar11 = 4;
    }
    else {
      uVar12 = 1;
      if (extraout_w10 - 0x44U < 2) {
        uVar11 = 2;
      }
      else {
        uVar11 = 1;
      }
    }
    if (uVar12 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x100776f8);
      (*(code *)uVar8)();
    }
    uVar4 = 0;
    if (uVar12 != 0) {
      uVar4 = (uint)(param_5[4] - param_5[1]) / uVar12;
    }
    if (iVar9 == 0) {
      iVar9 = extraout_w13;
    }
    if (uVar11 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x10077720);
      (*(code *)uVar8)();
    }
    uVar5 = 0;
    if (uVar11 != 0) {
      uVar5 = (uint)(iVar9 * (param_5[3] - *param_5)) / uVar11;
    }
    puVar1 = (uint *)(param_5 + 5);
    puVar2 = (uint *)(param_5 + 2);
    if (extraout_w10 - 0x2cU < 2) {
      iVar9 = FUN_10075c50(0x2a);
      uVar11 = iVar9 * extraout_w11_00 + 0xffU & 0xffffff00;
      local_7c = 0x2a;
      uVar3 = uVar11;
    }
    else {
      uVar11 = uVar5 + 0xff & 0xffffff00;
      uVar3 = (*puVar1 - *puVar2) * uVar11;
      local_7c = extraout_w10;
    }
    uVar10 = FUN_10081068(param_4,uVar3 * uVar4,param_2);
    if ((uVar10 & 1) != 0) {
      iVar9 = *param_2;
      if (param_7 == uVar11 && uVar5 == param_7) {
        uVar13 = *puVar2;
        if (uVar13 < *puVar1) {
          do {
            uVar6 = 0;
            if (uVar12 != 0) {
              uVar6 = ((param_5[4] - param_5[1]) * uVar5) / uVar12;
            }
            FUN_10089700(iVar9,param_6,uVar6);
            uVar13 = uVar13 + 1;
            iVar9 = iVar9 + uVar11 * uVar4;
          } while (uVar13 < *puVar1);
        }
      }
      else {
        uVar12 = *puVar2;
        uVar13 = uVar4;
        iVar7 = param_6;
        if (uVar12 < *puVar1) {
          do {
            for (; uVar13 != 0; uVar13 = uVar13 - 1) {
              FUN_10089700(iVar9,iVar7,uVar5);
              iVar9 = iVar9 + uVar11;
              iVar7 = iVar7 + param_7;
            }
            uVar12 = uVar12 + 1;
            uVar13 = uVar4;
            iVar7 = param_6;
          } while (uVar12 < *puVar1);
        }
      }
      param_2[6] = uVar3 * uVar4;
      param_2[8] = local_7c;
      param_2[7] = uVar11;
    }
  }
  return param_2;
}

