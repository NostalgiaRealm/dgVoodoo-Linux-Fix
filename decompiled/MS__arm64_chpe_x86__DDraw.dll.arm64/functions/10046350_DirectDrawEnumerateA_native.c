/*
 * DirectDrawEnumerateA_native at 10046350
 * undefined DirectDrawEnumerateA_native(void)
 * Address ranges: 10046350-100466bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 DirectDrawEnumerateA_native(int param_1,undefined4 param_2)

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
  uint uVar10;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  char local_440 [8];
  char acStack_438 [8];
  char local_430 [4];
  char local_42c [492];
  char local_240 [64] [8];
  
  iVar6 = FUN_1003c7d0(s_DirectDrawEnumerateA_100c1bc8);
  if (iVar6 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar7 = (*extraout_w11)(param_1,param_2);
    return uVar7;
  }
  iVar6 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar6 == 0) {
    FUN_10001be0(0);
  }
  FUN_10002bc0();
  uVar7 = 0x80070057;
  if (param_1 == 0) goto LAB_10046680;
  uVar7 = 0x80004005;
  uVar9 = FUN_10001cc8();
  if ((uVar9 & 1) == 0) goto LAB_10046680;
  iVar6 = FUN_10099c18();
  if (iVar6 != 0) {
    puVar1 = (uint *)(iVar6 + 0x58);
    uVar11 = *puVar1;
    piVar2 = (int *)(iVar6 + 0x54);
    if (uVar11 != 0) {
      uVar10 = 0;
      do {
        if (*(undefined ***)(*piVar2 + uVar10 * 4) == &PTR_PTR_100cc0d0) {
          if (uVar10 != 0xffffffff) goto LAB_100464d4;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar11);
    }
    puVar3 = (uint *)(iVar6 + 0x5c);
    uVar10 = *puVar3;
    if (uVar11 == uVar10) {
      uVar11 = uVar10 << 1;
      if (uVar10 == 0) {
        uVar11 = 0x10;
      }
      iVar12 = uVar11 * 4;
      if (uVar11 >> 0x1e != 0) {
        iVar12 = -1;
      }
      iVar12 = FUN_1009ed10(iVar12);
      if (iVar12 != 0) {
        FUN_1009f000(iVar12,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_1009ed30(*piVar2);
        *piVar2 = iVar12;
        *puVar3 = uVar11;
        goto LAB_100464b0;
      }
    }
    else {
LAB_100464b0:
      *(undefined ***)(*piVar2 + *puVar1 * 4) = &PTR_PTR_100cc0d0;
      *puVar1 = *puVar1 + 1;
    }
LAB_100464d4:
    FUN_1009a610(iVar6);
  }
  FUN_10003250();
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar11 = 0;
  do {
    if ((&DAT_100cd340)[uVar11 * 0x230] != '\0') {
      uVar7 = 0;
      local_430[0] = s_dgVoodoo_DX_API_Layer_100c1be0[0x10];
      local_430[1] = s_dgVoodoo_DX_API_Layer_100c1be0[0x11];
      local_430[2] = s_dgVoodoo_DX_API_Layer_100c1be0[0x12];
      local_430[3] = s_dgVoodoo_DX_API_Layer_100c1be0[0x13];
      acStack_438[0] = s_dgVoodoo_DX_API_Layer_100c1be0[8];
      acStack_438[1] = s_dgVoodoo_DX_API_Layer_100c1be0[9];
      acStack_438[2] = s_dgVoodoo_DX_API_Layer_100c1be0[10];
      acStack_438[3] = s_dgVoodoo_DX_API_Layer_100c1be0[0xb];
      acStack_438[4] = s_dgVoodoo_DX_API_Layer_100c1be0[0xc];
      acStack_438[5] = s_dgVoodoo_DX_API_Layer_100c1be0[0xd];
      acStack_438[6] = s_dgVoodoo_DX_API_Layer_100c1be0[0xe];
      acStack_438[7] = s_dgVoodoo_DX_API_Layer_100c1be0[0xf];
      local_440[0] = s_dgVoodoo_DX_API_Layer_100c1be0[0];
      local_440[1] = s_dgVoodoo_DX_API_Layer_100c1be0[1];
      local_440[2] = s_dgVoodoo_DX_API_Layer_100c1be0[2];
      local_440[3] = s_dgVoodoo_DX_API_Layer_100c1be0[3];
      local_440[4] = s_dgVoodoo_DX_API_Layer_100c1be0[4];
      local_440[5] = s_dgVoodoo_DX_API_Layer_100c1be0[5];
      local_440[6] = s_dgVoodoo_DX_API_Layer_100c1be0[6];
      local_440[7] = s_dgVoodoo_DX_API_Layer_100c1be0[7];
      local_42c[0] = s_dgVoodoo_DX_API_Layer_100c1be0[0x14];
      local_42c[1] = s_dgVoodoo_DX_API_Layer_100c1be0[0x15];
      builtin_strncpy(local_240[0],"display",8);
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(0,local_440,local_240,param_2);
      break;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0x20);
  if (DAT_100d1a5c == 0) {
    iVar6 = FUN_10099c18();
    if (iVar6 != 0) {
      puVar1 = (uint *)(iVar6 + 0x58);
      uVar11 = *puVar1;
      if (uVar11 != 0) {
        uVar10 = 0;
        do {
          if (*(undefined ***)(*(int *)(iVar6 + 0x54) + uVar10 * 4) == &PTR_PTR_100cc0d0) {
            if (uVar10 != 0xffffffff) {
              uVar10 = uVar10 + 1;
              if (uVar10 < uVar11) {
                do {
                  puVar4 = (undefined4 *)(*(int *)(iVar6 + 0x54) + uVar10 * 4);
                  uVar10 = uVar10 + 1;
                  puVar4[-1] = *puVar4;
                } while (uVar10 < *puVar1);
              }
              *puVar1 = *puVar1 - 1;
            }
            break;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar11);
      }
      FUN_1009a610(iVar6);
    }
    if (DAT_100cd0cc != 0) {
      uVar8 = (*pcVar5)();
      (*extraout_w11_01)(uVar8);
      if (DAT_100cd0cc != 0) {
        uVar8 = (*pcVar5)();
        (*extraout_w11_02)(uVar8,1);
      }
      DAT_100cd0cc = 0;
      FUN_1009a610(DAT_100cd0c0);
      DAT_100cd0c0 = 0;
    }
  }
LAB_10046680:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar7;
}

