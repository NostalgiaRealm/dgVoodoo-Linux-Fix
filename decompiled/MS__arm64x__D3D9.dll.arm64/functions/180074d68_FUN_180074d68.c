/*
 * FUN_180074d68 at 180074d68
 * undefined FUN_180074d68(void)
 * Address ranges: 180074d68-180074f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180074d68(undefined8 param_1,longlong param_2,uint param_3,undefined8 *param_4,
                  undefined4 *param_5,undefined4 *param_6,undefined1 *param_7,uint param_8)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 uVar5;
  
  *param_4 = 0;
  uVar3 = 1;
  *param_5 = 0;
  uVar1 = 3;
  if (param_3 == 2) {
    uVar1 = 1;
  }
  *param_6 = uVar1;
  *param_7 = 0xf;
  if ((param_8 & 1) == 0) {
    uVar2 = param_3;
    if (param_3 == 0x10) {
      uVar2 = 1;
    }
    uVar2 = (uint)(*(ulonglong *)(*(longlong *)(param_2 + 0x1b0) + 0x48) >>
                  (((ulonglong)uVar2 & 0xf) << 2)) & 0xf;
    if (uVar2 < 2) {
LAB_180074df4:
      *param_6 = 3;
LAB_180074df8:
      uVar5 = 0xf;
    }
    else {
      if (uVar2 - 3 < 2) {
        *param_6 = 2;
        goto LAB_180074df8;
      }
      if (1 < uVar2 - 5) {
        if (uVar2 != 2) goto LAB_180074df4;
        *param_6 = 1;
        goto LAB_180074df8;
      }
      *param_6 = 1;
      uVar5 = 1;
    }
    *param_7 = uVar5;
  }
  switch(param_3) {
  case 0:
    pcVar4 = s_POSITION_18022d170;
    goto LAB_180074e20;
  case 1:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 9;
    break;
  case 2:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 10;
    break;
  case 3:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 8;
    break;
  case 4:
    *param_7 = 1;
    *param_4 = s_TEXCOORD_18022d180;
    *param_5 = 0xd;
    return;
  case 5:
    pcVar4 = s_COLOR_18022df78;
    goto LAB_180074e20;
  case 6:
    pcVar4 = s_COLOR_18022df78;
    goto LAB_180074e68;
  case 7:
    pcVar4 = s_TEXCOORD_18022d180;
LAB_180074e20:
    *param_4 = pcVar4;
LAB_180074f58:
    *param_5 = 0;
    return;
  case 8:
    pcVar4 = s_TEXCOORD_18022d180;
LAB_180074e68:
    *param_4 = pcVar4;
    break;
  case 9:
    *param_5 = 2;
    *param_4 = s_TEXCOORD_18022d180;
    return;
  case 10:
    *param_5 = 3;
    *param_4 = s_TEXCOORD_18022d180;
    return;
  case 0xb:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 4;
    break;
  case 0xc:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 5;
    break;
  case 0xd:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 6;
    break;
  case 0xe:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 7;
    break;
  case 0xf:
    *param_4 = s_TEXCOORD_18022d180;
    uVar3 = 0xb;
    break;
  default:
    goto switchD_180074e14_caseD_10;
  case 0x11:
    *param_4 = s_NFACT_18022e0f8;
    *param_7 = 7;
    goto LAB_180074f58;
  }
  *param_5 = uVar3;
switchD_180074e14_caseD_10:
  return;
}

