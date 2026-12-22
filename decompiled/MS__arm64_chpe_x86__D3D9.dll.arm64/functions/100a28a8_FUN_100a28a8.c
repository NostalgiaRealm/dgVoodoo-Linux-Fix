/*
 * FUN_100a28a8 at 100a28a8
 * undefined FUN_100a28a8(void)
 * Address ranges: 100a28a8-100a2abb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a28a8(undefined8 param_1,int param_2,uint param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined1 *param_7,uint param_8)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  uVar3 = 3;
  if (param_3 == 2) {
    uVar3 = 1;
  }
  *param_6 = uVar3;
  *param_7 = 0xf;
  *param_4 = 0;
  uVar3 = 2;
  *param_5 = 0;
  if ((param_8 & 1) == 0) {
    uVar1 = param_3;
    if (param_3 == 0x10) {
      uVar1 = 1;
    }
    uVar1 = (uint)(*(ulonglong *)(*(int *)(param_2 + 0x1a0) + 0x48) >>
                  (((ulonglong)uVar1 & 0xf) << 2)) & 0xf;
    if (uVar1 < 2) {
LAB_100a2950:
      *param_6 = 3;
LAB_100a2954:
      uVar4 = 0xf;
    }
    else {
      if (uVar1 - 3 < 2) {
        *param_6 = 2;
        goto LAB_100a2954;
      }
      if (1 < uVar1 - 5) {
        if (uVar1 != 2) goto LAB_100a2950;
        *param_6 = 1;
        goto LAB_100a2954;
      }
      *param_6 = 1;
      uVar4 = 1;
    }
    *param_7 = uVar4;
  }
  switch(param_3) {
  case 0:
    pcVar2 = s_POSITION_10186478;
    goto LAB_100a297c;
  case 1:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 9;
    break;
  case 2:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 10;
    break;
  case 3:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 8;
    break;
  case 4:
    *param_7 = 1;
    *param_4 = s_TEXCOORD_10186488;
    *param_5 = 0xd;
    return;
  case 5:
    pcVar2 = s_COLOR_10187144;
    goto LAB_100a297c;
  case 6:
    pcVar2 = s_COLOR_10187144;
    goto LAB_100a29c4;
  case 7:
    pcVar2 = s_TEXCOORD_10186488;
LAB_100a297c:
    *param_4 = pcVar2;
LAB_100a2ab4:
    *param_5 = 0;
    return;
  case 8:
    pcVar2 = s_TEXCOORD_10186488;
LAB_100a29c4:
    *param_4 = pcVar2;
    *param_5 = 1;
    return;
  case 9:
    *param_4 = s_TEXCOORD_10186488;
    break;
  case 10:
    *param_5 = 3;
    *param_4 = s_TEXCOORD_10186488;
    return;
  case 0xb:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 4;
    break;
  case 0xc:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 5;
    break;
  case 0xd:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 6;
    break;
  case 0xe:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 7;
    break;
  case 0xf:
    *param_4 = s_TEXCOORD_10186488;
    uVar3 = 0xb;
    break;
  default:
    goto switchD_100a2970_caseD_10;
  case 0x11:
    *param_4 = &DAT_101873c0;
    *param_7 = 7;
    goto LAB_100a2ab4;
  }
  *param_5 = uVar3;
switchD_100a2970_caseD_10:
  return;
}

