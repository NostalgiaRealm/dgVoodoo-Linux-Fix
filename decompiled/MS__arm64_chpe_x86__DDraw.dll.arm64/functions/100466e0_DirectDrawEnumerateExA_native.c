/*
 * DirectDrawEnumerateExA_native at 100466e0
 * undefined DirectDrawEnumerateExA_native(void)
 * Address ranges: 100466e0-10046b27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DirectDrawEnumerateExA_native(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined1 auStack_448 [512];
  undefined1 auStack_248 [520];
  
  iVar6 = FUN_1003c7d0(s_DirectDrawEnumerateExA_100c1c00);
  if (iVar6 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar7 = (*extraout_w11)(param_1,param_2,param_3);
    return uVar7;
  }
  iVar6 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar6 == 0) {
    FUN_10001be0(0);
  }
  FUN_10002bc0();
  uVar7 = 0x80070057;
  if ((param_1 == 0) || ((param_3 & 0xfffffff8) != 0)) goto LAB_10046aec;
  uVar7 = 0x80004005;
  uVar9 = FUN_10001cc8();
  if ((uVar9 & 1) == 0) goto LAB_10046aec;
  iVar6 = FUN_10099c18();
  if (iVar6 != 0) {
    puVar1 = (uint *)(iVar6 + 0x58);
    uVar12 = *puVar1;
    piVar2 = (int *)(iVar6 + 0x54);
    if (uVar12 != 0) {
      uVar11 = 0;
      do {
        if (*(undefined ***)(*piVar2 + uVar11 * 4) == &PTR_PTR_100cc0d0) {
          if (uVar11 != 0xffffffff) goto LAB_10046874;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
    }
    puVar3 = (uint *)(iVar6 + 0x5c);
    uVar11 = *puVar3;
    if (uVar12 == uVar11) {
      uVar12 = uVar11 << 1;
      if (uVar11 == 0) {
        uVar12 = 0x10;
      }
      iVar13 = uVar12 * 4;
      if (uVar12 >> 0x1e != 0) {
        iVar13 = -1;
      }
      iVar13 = FUN_1009ed10(iVar13);
      if (iVar13 != 0) {
        FUN_1009f000(iVar13,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_1009ed30(*piVar2);
        *piVar2 = iVar13;
        *puVar3 = uVar12;
        goto LAB_10046850;
      }
    }
    else {
LAB_10046850:
      *(undefined ***)(*piVar2 + *puVar1 * 4) = &PTR_PTR_100cc0d0;
      *puVar1 = *puVar1 + 1;
    }
LAB_10046874:
    FUN_1009a610(iVar6);
  }
  FUN_10003250();
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar12 = 0;
  do {
    if ((&DAT_100cd340)[uVar12 * 0x230] != '\0') {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar6 = (*extraout_w11_00)(0,s_dgVoodoo_DX_API_Layer_100c1be0,s_display_100c1bf8,param_2,0);
      if (iVar6 == 0) goto LAB_100469d0;
      uVar12 = 0;
      goto LAB_10046920;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0x20);
  goto LAB_100469d4;
LAB_10046920:
  do {
    if (((param_3 & 1) != 0) && ((&DAT_100cd340)[uVar12 * 0x230] != '\0')) {
      (*(code *)PTR_FUN_100c9180)
                (0xfde9,0,&DAT_100cd168 + uVar12 * 0x230,0xffffffff,auStack_248,0x200,0,0);
      (*(code *)PTR_FUN_100c9180)
                (0xfde9,0,&DAT_100cd1a8 + uVar12 * 0x230,0xffffffff,auStack_448,0x200,0,0);
      uVar10 = (*pcVar5)(&DAT_100cac50 + uVar12 * 0xa4);
      iVar6 = (*extraout_w11_01)(uVar10,auStack_248,auStack_448,param_2,
                                 (&DAT_100cd2a8)[uVar12 * 0x8c]);
      if (iVar6 == 0) break;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 0x20);
LAB_100469d0:
  uVar7 = 0;
LAB_100469d4:
  if (DAT_100d1a5c == 0) {
    iVar6 = FUN_10099c18();
    if (iVar6 != 0) {
      puVar1 = (uint *)(iVar6 + 0x58);
      uVar12 = *puVar1;
      if (uVar12 != 0) {
        uVar11 = 0;
        do {
          if (*(undefined ***)(*(int *)(iVar6 + 0x54) + uVar11 * 4) == &PTR_PTR_100cc0d0) {
            if (uVar11 != 0xffffffff) {
              uVar11 = uVar11 + 1;
              if (uVar11 < uVar12) {
                do {
                  puVar4 = (undefined4 *)(*(int *)(iVar6 + 0x54) + uVar11 * 4);
                  uVar11 = uVar11 + 1;
                  puVar4[-1] = *puVar4;
                } while (uVar11 < *puVar1);
              }
              *puVar1 = *puVar1 - 1;
            }
            break;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
      }
      FUN_1009a610(iVar6);
    }
    if (DAT_100cd0cc != 0) {
      uVar8 = (*pcVar5)();
      (*extraout_w11_02)(uVar8);
      if (DAT_100cd0cc != 0) {
        uVar8 = (*pcVar5)();
        (*extraout_w11_03)(uVar8,1);
      }
      DAT_100cd0cc = 0;
      FUN_1009a610(DAT_100cd0c0);
      DAT_100cd0c0 = 0;
    }
  }
LAB_10046aec:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar7;
}

