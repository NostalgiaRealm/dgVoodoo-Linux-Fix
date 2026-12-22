/*
 * FUN_100e8c00 at 100e8c00
 * undefined FUN_100e8c00(void)
 * Address ranges: 100e8c00-100e8f13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e8c00(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *pcVar4;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  pfVar1 = (float *)(param_1 + param_2 * 4 + 0x430);
  if (*pfVar1 == param_3) {
    return;
  }
  if (param_2 == 0x9a) {
    if (*(int *)(param_1 + 0x66fc) == 0 || *(int *)(param_1 + 0x66fc) == 0x1002) {
      if (param_3 != (float)0x304d3241) {
        if (param_3 == (float)0x314d3241) {
          if (*(char *)(param_1 + 0x6701) == '\0') goto LAB_100e8ec4;
          uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          pcVar4 = extraout_w11_04;
LAB_100e8e7c:
          uVar3 = 1;
        }
        else {
          if (((param_3 != (float)0x54534e49) || (*(char *)(param_1 + 0x6702) == '\0')) ||
             (*(char *)(param_1 + 0x12) == '\0')) goto LAB_100e8ec4;
          uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          pcVar4 = extraout_w11_03;
LAB_100e8e3c:
          uVar3 = 2;
        }
LAB_100e8e40:
        (*pcVar4)(uVar2,uVar3);
        goto LAB_100e8efc;
      }
      if ((*(char *)(param_1 + 0x6701) != '\0') || (*(char *)(param_1 + 0x6702) != '\0')) {
        uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar3 = 0;
        pcVar4 = extraout_w11_05;
        goto LAB_100e8e40;
      }
    }
LAB_100e8ec4:
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar4 = extraout_w11_06;
LAB_100e8eec:
    (*pcVar4)(uVar2,param_2,param_3);
  }
  else {
    if (param_2 == 0xa6) {
      if (*(float *)(*(int *)(&DAT_00006704 + param_1) + 0xb0) < param_3) {
        param_3 = *(float *)(*(int *)(&DAT_00006704 + param_1) + 0xb0);
      }
    }
    else {
      if (param_2 == 0xb5) {
        if (*(int *)(param_1 + 0x66fc) == 0 || *(int *)(param_1 + 0x66fc) == 0x10de) {
          if (param_3 == 0.0) {
            if ((*(char *)(param_1 + 0x6701) != '\0') || (*(char *)(param_1 + 0x6702) != '\0')) {
              uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              (*extraout_w11_01)(uVar2,0);
            }
          }
          else if (param_3 == (float)0x41415353) {
            if ((*(char *)(param_1 + 0x6702) != '\0') && (*(char *)(param_1 + 0x12) != '\0')) {
              uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
              pcVar4 = extraout_w11_00;
              goto LAB_100e8e3c;
            }
          }
          else if ((param_3 == (float)0x434f5441) && (*(char *)(param_1 + 0x6701) != '\0')) {
            uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            pcVar4 = extraout_w11;
            goto LAB_100e8e7c;
          }
        }
        uVar2 = (*pcVar4)();
        pcVar4 = extraout_w11_02;
        goto LAB_100e8eec;
      }
      if ((param_2 == 0xb8) &&
         ((*(uint *)(*(int *)(&DAT_00006704 + param_1) + 0x1c) >> 0x18 & 1) == 0))
      goto LAB_100e8efc;
    }
    FUN_10027320(param_1,param_2,param_3);
  }
LAB_100e8efc:
  *pfVar1 = param_3;
  return;
}

