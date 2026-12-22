/*
 * FUN_100ed3b0 at 100ed3b0
 * undefined FUN_100ed3b0(void)
 * Address ranges: 100ed3b0-100ed84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ed3b0(int param_1,ulonglong param_2,float param_3)

{
  float *pfVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *pcVar7;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint uVar8;
  float fVar9;
  undefined1 auStack_50 [16];
  
  uVar8 = (uint)param_2;
  if (0xd1 < uVar8 || uVar8 == 0) {
    return 0x8876086c;
  }
  if (*(char *)(*(int *)(param_1 + -0x66b0) + uVar8 * 8) == '\0') {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
      bVar3 = true;
    }
  }
  if (*(char *)(param_1 + -0x62f0) != '\0') {
    iVar4 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
    *(float *)(iVar4 + uVar8 * 4 + 8) = param_3;
    pbVar2 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     iVar4 + ((uVar8 >> 5) + 0x2aea) * 4);
    *pbVar2 = *pbVar2 | (byte)(1 << (ulonglong)(uVar8 & 7));
    goto LAB_100ed808;
  }
  FUN_1017bef0(auStack_50);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  pfVar1 = (float *)(param_1 + uVar8 * 4 + -0x6284);
  if (*pfVar1 != param_3) {
    if (uVar8 == 0x9a) {
      if (*(int *)(param_1 + 0x48) == 0 || *(int *)(param_1 + 0x48) == 0x1002) {
        if (param_3 == (float)0x304d3241) {
          if ((*(char *)(param_1 + 0x4d) != '\0') || (*(char *)(param_1 + 0x4e) != '\0')) {
            uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            uVar6 = 0;
            pcVar7 = extraout_w11_05;
            goto LAB_100ed728;
          }
          goto LAB_100ed7c0;
        }
        if (param_3 == (float)0x314d3241) {
          if (*(char *)(param_1 + 0x4d) == '\0') goto LAB_100ed7c0;
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          pcVar7 = extraout_w11_04;
LAB_100ed76c:
          uVar6 = 1;
        }
        else {
          if (((param_3 != (float)0x54534e49) || (*(char *)(param_1 + 0x4e) == '\0')) ||
             (*(char *)(param_1 + -0x66a2) == '\0')) goto LAB_100ed7c0;
          uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          pcVar7 = extraout_w11_03;
LAB_100ed724:
          uVar6 = 2;
        }
LAB_100ed728:
        (*pcVar7)(uVar5,uVar6);
      }
      else {
LAB_100ed7c0:
        uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        pcVar7 = extraout_w11_06;
LAB_100ed7ec:
        (*pcVar7)(uVar5,param_2 & 0xffffffff,param_3);
      }
    }
    else {
      if (uVar8 == 0xa6) {
        fVar9 = *(float *)(*(int *)(param_1 + 0x50) + 0xb0);
        if (fVar9 < param_3) {
          param_3 = fVar9;
        }
      }
      else {
        if (uVar8 == 0xb5) {
          if (*(int *)(param_1 + 0x48) == 0 || *(int *)(param_1 + 0x48) == 0x10de) {
            if (param_3 == 0.0) {
              if ((*(char *)(param_1 + 0x4d) != '\0') || (*(char *)(param_1 + 0x4e) != '\0')) {
                uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
                (*extraout_w11_01)(uVar5,0);
              }
            }
            else if (param_3 == (float)0x41415353) {
              if ((*(char *)(param_1 + 0x4e) != '\0') && (*(char *)(param_1 + -0x66a2) != '\0')) {
                uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
                pcVar7 = extraout_w11_00;
                goto LAB_100ed724;
              }
            }
            else if ((param_3 == (float)0x434f5441) && (*(char *)(param_1 + 0x4d) != '\0')) {
              uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              pcVar7 = extraout_w11;
              goto LAB_100ed76c;
            }
          }
          uVar5 = (*pcVar7)();
          pcVar7 = extraout_w11_02;
          goto LAB_100ed7ec;
        }
        if ((uVar8 == 0xb8) && ((*(uint *)(*(int *)(param_1 + 0x50) + 0x1c) >> 0x18 & 1) == 0))
        goto LAB_100ed7fc;
      }
      FUN_10027320(param_1 + -0x66b4,param_2 & 0xffffffff,param_3);
    }
LAB_100ed7fc:
    *pfVar1 = param_3;
  }
  FUN_1017be40(auStack_50);
LAB_100ed808:
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

