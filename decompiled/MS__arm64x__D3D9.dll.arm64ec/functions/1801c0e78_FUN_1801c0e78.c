/*
 * FUN_1801c0e78 at 1801c0e78
 * undefined FUN_1801c0e78(void)
 * Address ranges: 1801c0e78-1801c1103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c0e78(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  undefined *puVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar6;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  lVar1 = param_1 + (longlong)param_2 * 4;
  if (*(float *)(lVar1 + 0x478) == param_3) {
    return;
  }
  if (param_2 == 0x9a) {
    if (*(int *)(param_1 + 0x6890) == 0 || *(int *)(param_1 + 0x6890) == 0x1002) {
      if (param_3 != (float)0x304d3241) {
        if (param_3 == (float)0x314d3241) {
          if (*(char *)(param_1 + 0x6895) == '\0') goto LAB_1801c10c0;
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar6 = extraout_x11_04;
LAB_1801c0f48:
          uVar5 = 1;
        }
        else {
          if (((param_3 != (float)0x54534e49) || (*(char *)(param_1 + 0x6896) == '\0')) ||
             (*(char *)(param_1 + 0x22) == '\0')) goto LAB_1801c10c0;
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar6 = extraout_x11_03;
LAB_1801c0f78:
          uVar5 = 2;
        }
LAB_1801c0f7c:
        (*pcVar6)(uVar4,uVar5);
        goto LAB_1801c10ec;
      }
      if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
        uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        uVar5 = 0;
        pcVar6 = extraout_x11_05;
        goto LAB_1801c0f7c;
      }
    }
LAB_1801c10c0:
    uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    pcVar6 = extraout_x11_06;
LAB_1801c10e0:
    (*pcVar6)(uVar4,param_2,param_3);
    goto LAB_1801c10ec;
  }
  if (param_2 == 0xa6) {
    fVar3 = *(float *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0);
    if (param_3 <= *(float *)(*(longlong *)(&DAT_00006898 + param_1) + 0xb0)) goto LAB_1801c0edc;
  }
  else {
    if (param_2 == 0xb5) {
      if (*(int *)(param_1 + 0x6890) == 0 || *(int *)(param_1 + 0x6890) == 0x10de) {
        if (param_3 == 0.0) {
          if ((*(char *)(param_1 + 0x6895) != '\0') || (*(char *)(param_1 + 0x6896) != '\0')) {
            uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            (*extraout_x11_01)(uVar4,0);
          }
        }
        else if (param_3 == (float)0x41415353) {
          if ((*(char *)(param_1 + 0x6896) != '\0') && (*(char *)(param_1 + 0x22) != '\0')) {
            uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            pcVar6 = extraout_x11_00;
            goto LAB_1801c0f78;
          }
        }
        else if ((param_3 == (float)0x434f5441) && (*(char *)(param_1 + 0x6895) != '\0')) {
          uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar6 = extraout_x11;
          goto LAB_1801c0f48;
        }
      }
      uVar4 = (*(code *)puVar2)(0x18021e000);
      pcVar6 = extraout_x11_02;
      goto LAB_1801c10e0;
    }
    if ((param_2 == 0xb8) &&
       ((*(uint *)(*(longlong *)(&DAT_00006898 + param_1) + 0x1c) >> 0x18 & 1) == 0))
    goto LAB_1801c10ec;
LAB_1801c0edc:
    fVar3 = param_3;
  }
  param_3 = fVar3;
  FUN_18011d060(param_1,param_2,param_3);
LAB_1801c10ec:
  *(float *)(lVar1 + 0x478) = param_3;
  return;
}

