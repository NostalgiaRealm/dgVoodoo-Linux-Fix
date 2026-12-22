/*
 * FUN_10085ee3 at 10085ee3
 * undefined1 __fastcall FUN_10085ee3(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10085ee3-10086b30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_10085ee3(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  void *this;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char local_168 [260];
  undefined4 local_64;
  uint *local_60;
  int *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  char local_15;
  uint local_14;
  uint local_10;
  int local_c;
  
  uVar5 = 1;
  local_20 = param_2 + 0xa2;
  local_10 = 0;
  local_30 = param_2 + 0xa6;
  local_38 = param_2 + 0xb2;
  local_3c = param_2 + 0xae;
  local_28 = param_2 + 0xd6;
  local_2c = param_2 + 0x9e;
  local_34 = param_2 + 0xaa;
  local_40 = param_2 + 0xba;
  local_44 = param_2 + 0xb6;
  local_54 = param_2 + 0x9a;
  local_58 = (undefined1 *)(param_2 + 0xe6);
  local_5c = (int *)(param_2 + 0xde);
  local_60 = (uint *)(param_2 + 0xda);
  local_64 = 1;
  local_c = param_2;
  if (param_5 == 0x279) {
    local_64 = 3;
  }
LAB_10085f86:
  uVar10 = local_10;
  uVar3 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar3 <= uVar10) {
    return (char)uVar5;
  }
  iVar4 = (**(code **)(*param_3 + 0x20))(param_4,uVar10);
  local_14 = (**(code **)(*param_3 + 0x24))(param_4,local_10);
  uVar3 = (**(code **)(*param_3 + 0x30))(param_4,local_10);
  uVar10 = local_10;
  iVar9 = 0;
  local_1c = uVar3;
  if (param_5 < 0x263) {
    do {
      if (*(char *)(iVar4 + iVar9) != "forcenearestpointfilter"[iVar9]) goto LAB_100863d6;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x18);
    if ((uVar3 == 0) && (local_14 != 0)) {
      local_15 = '\0';
      uVar5 = FUN_100832f5(0x18,param_3,param_4,local_10,&local_15,local_14);
      uVar5 = uVar5 & 0xff;
      *(uint *)(local_c + 0xca) = (uint)(local_15 == '\0');
    }
  }
  else {
    do {
      if (*(char *)(iVar4 + iVar9) != "resampling"[iVar9]) {
        if (param_5 < 0x279) goto LAB_100863d6;
        iVar9 = 0;
        goto LAB_10086153;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0xb);
    if ((uVar3 == 0) && (local_14 != 0)) {
      if (local_14 != 1) {
        return 0;
      }
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
      iVar9 = 0;
      do {
        if (*(char *)(iVar4 + iVar9) != "pointsampled"[iVar9]) {
          iVar9 = 0;
          goto LAB_100860a7;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xd);
      *(undefined4 *)(local_c + 0xca) = 0;
    }
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0x12) {
LAB_10086153:
    if (*(char *)(iVar4 + iVar9) != "presentationmodel"[iVar9]) {
      if (param_5 < 0x281) goto LAB_100863d6;
      iVar9 = 0;
      goto LAB_10086273;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != (&DAT_100b56a0)[iVar9]) {
        iVar9 = 0;
        goto LAB_100861c7;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 5);
    *(undefined4 *)(local_c + 0xce) = 0;
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0xb) {
LAB_10086273:
    if (*(char *)(iVar4 + iVar9) != "colorspace"[iVar9]) {
      if (param_5 < 0x287) goto LAB_100863d6;
      iVar9 = 0;
      goto LAB_1008638f;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != "appdriven"[iVar9]) {
        iVar9 = 0;
        goto LAB_100862e7;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 10);
    *(undefined4 *)(local_c + 0xd2) = 0;
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0x19) {
LAB_1008638f:
    if (*(char *)(iVar4 + iVar9) != "watermarkdisplayduration"[iVar9]) goto LAB_100863d6;
  }
  if (uVar3 == 0) {
    if (local_14 == 0) {
      return 0;
    }
    bVar2 = FUN_1008338e(0x19,param_3,param_4,local_10,local_28,local_14);
    uVar5 = (uint)bVar2;
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0xd) {
LAB_100862e7:
    if (*(char *)(iVar4 + iVar9) != (&DAT_100b5924)[iVar9]) {
      iVar9 = 0;
      goto LAB_1008630f;
    }
  }
  *(undefined4 *)(local_c + 0xd2) = 1;
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0x10) {
LAB_1008630f:
    if (*(char *)(iVar4 + iVar9) != "argb2101010_sdr"[iVar9]) {
      iVar9 = 0;
      goto LAB_10086337;
    }
  }
  *(undefined4 *)(local_c + 0xd2) = 2;
  goto LAB_10086b1e;
LAB_10086337:
  if (*(char *)(iVar4 + iVar9) == "argb2101010_sdr_wcg"[iVar9]) goto code_r0x10086340;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_100b5958)[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x11);
  *(undefined4 *)(local_c + 0xd2) = 4;
  goto LAB_10086b1e;
code_r0x10086340:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0x14) goto code_r0x10086346;
  goto LAB_10086337;
code_r0x10086346:
  *(undefined4 *)(local_c + 0xd2) = 3;
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 8) {
LAB_100861c7:
    if (*(char *)(iVar4 + iVar9) != "discard"[iVar9]) {
      iVar9 = 0;
      goto LAB_100861ef;
    }
  }
  *(undefined4 *)(local_c + 0xce) = 1;
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 4) {
LAB_100861ef:
    if (*(char *)(iVar4 + iVar9) != (&DAT_100b58f8)[iVar9]) {
      iVar9 = 0;
      goto LAB_10086217;
    }
  }
  *(undefined4 *)(local_c + 0xce) = 2;
  goto LAB_10086b1e;
LAB_10086217:
  if (*(char *)(iVar4 + iVar9) == "flip_discard"[iVar9]) goto code_r0x10086220;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "flip_seq"[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 9);
  *(undefined4 *)(local_c + 0xce) = 4;
  goto LAB_10086b1e;
code_r0x10086220:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0xd) goto code_r0x10086226;
  goto LAB_10086217;
code_r0x10086226:
  *(undefined4 *)(local_c + 0xce) = 3;
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 9) {
LAB_100860a7:
    if (*(char *)(iVar4 + iVar9) != "bilinear"[iVar9]) {
      iVar9 = 0;
      goto LAB_100860cf;
    }
  }
  *(undefined4 *)(local_c + 0xca) = 1;
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 8) {
LAB_100860cf:
    if (*(char *)(iVar4 + iVar9) != "bicubic"[iVar9]) {
      iVar9 = 0;
      goto LAB_100860f7;
    }
  }
  *(undefined4 *)(local_c + 0xca) = 2;
  goto LAB_10086b1e;
LAB_100860f7:
  if (*(char *)(iVar4 + iVar9) == (&DAT_100b58c4)[iVar9]) goto code_r0x10086100;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_100b58d0)[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 10);
  *(undefined4 *)(local_c + 0xca) = 4;
  goto LAB_10086b1e;
code_r0x10086100:
  iVar9 = iVar9 + 1;
  if (iVar9 == 10) goto code_r0x10086106;
  goto LAB_100860f7;
code_r0x10086106:
  *(undefined4 *)(local_c + 0xca) = 3;
  goto LAB_10086b1e;
LAB_100863d6:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "deframersize"[iVar9]) {
      iVar9 = 0;
      goto LAB_1008641d;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0xd);
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_10086b1e;
  uVar8 = 0xd;
  iVar4 = local_2c;
  goto LAB_10086405;
  while (iVar9 = iVar9 + 1, iVar9 != 0x11) {
LAB_1008641d:
    if (*(char *)(iVar4 + iVar9) != "imagescalefactor"[iVar9]) {
      if (param_5 < 0x274) {
        if (param_5 < 0x262) goto LAB_100866d1;
        goto LAB_1008651d;
      }
      iVar9 = 0;
      goto LAB_100864de;
    }
  }
  if (local_14 == 0) {
    uVar10 = 0;
    if (uVar3 != 0) {
      do {
        pcVar6 = (char *)(**(code **)(*param_3 + 0x34))(param_4,local_10,uVar10);
        if (((*pcVar6 == 'x') && (iVar4 = local_20, pcVar6[1] == '\0')) ||
           ((*pcVar6 == 'y' && (iVar4 = local_30, pcVar6[1] == '\0')))) {
          bVar1 = (**(code **)(*param_3 + 0x3c))(param_4,local_10,uVar10,iVar4);
          uVar5 = (uint)bVar1;
        }
        else {
          uVar5 = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar3);
    }
  }
  else if (uVar3 == 0) {
    bVar2 = FUN_1008338e(0x11,param_3,param_4,local_10,local_20,local_14);
    uVar5 = (uint)bVar2;
    *(undefined4 *)(local_c + 0xa6) = *(undefined4 *)(local_c + 0xa2);
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0x12) {
LAB_100864de:
    if (*(char *)(iVar4 + iVar9) != "cursorscalefactor"[iVar9]) goto LAB_1008651d;
  }
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_10086b1e;
  uVar8 = 0x12;
  iVar4 = local_34;
  goto LAB_10086405;
LAB_1008651d:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "displayroi"[iVar9]) goto LAB_100866d1;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0xb);
  uVar10 = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = (**(code **)(*param_3 + 0x34))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(byte *)(iVar4 + iVar9) != (&DAT_100b59cc)[iVar9]) {
          uVar3 = -(uint)(*(byte *)(iVar4 + iVar9) < (byte)(&DAT_100b59cc)[iVar9]) | 1;
          goto LAB_10086577;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 4);
      uVar3 = 0;
LAB_10086577:
      if (uVar3 == 0) {
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x38))(param_4,local_10,uVar10);
        iVar4 = FUN_100ae91e(pbVar7,(byte *)" %s %c");
        if (iVar4 == 1) {
          iVar4 = 0;
          do {
            if (local_168[iVar4] != "centered"[iVar4]) goto LAB_100865e8;
            iVar4 = iVar4 + 1;
          } while (iVar4 != 9);
          *(undefined4 *)(local_c + 0xb2) = 0xffffffff;
          *(undefined4 *)(local_c + 0xae) = 0xffffffff;
        }
        else {
LAB_100865e8:
          iVar4 = FUN_100ae91e(pbVar7,(byte *)" ( %d | %d ) %c");
          if (iVar4 != 2) {
            uVar5 = 0;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_1c);
  }
  if ((byte)uVar5 == 0) goto LAB_10086b1e;
  uVar10 = local_1c;
  if (local_14 != 0) {
    if (local_14 != 1) {
      return 0;
    }
    local_1c = 0;
    local_14 = 0;
    pbVar7 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar4 = FUN_100ae91e(pbVar7,(byte *)" %d_%d %c");
    if (iVar4 == 2) {
      *(undefined4 *)(local_c + 0xb6) = 0xffffffff;
      *(uint *)(local_c + 0xba) = local_1c << 0x10 | local_14;
    }
    else {
      iVar4 = FUN_100ae91e(pbVar7,(byte *)" ( %d | %d ) %c");
      bVar1 = 0;
      if (iVar4 == 2) {
        bVar1 = (byte)uVar5;
      }
      uVar5 = (uint)bVar1;
    }
    goto LAB_10086b1e;
  }
  goto LAB_100866c2;
LAB_100866d1:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "desktopresolution"[iVar9]) {
      if (param_5 < 0x260) goto LAB_100867a5;
      iVar9 = 0;
      goto LAB_10086773;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x12);
  if (uVar3 != 0) {
    return 0;
  }
  if (local_14 == 1) {
    this = (void *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    local_24 = 0;
    bVar2 = FUN_100833b4(this,&local_4c,&local_24,&local_50);
    if (!bVar2) {
      return 0;
    }
    local_10 = uVar10 + 1;
    uVar5 = 1;
    *(undefined4 *)(local_c + 0x8a) = local_48;
    *(undefined4 *)(local_c + 0x8e) = local_4c;
    *(undefined4 *)(local_c + 0x92) = local_24;
    *(undefined4 *)(local_c + 0x96) = local_50;
    goto LAB_10085f86;
  }
  uVar5 = 1;
  uVar10 = local_14;
LAB_100866c2:
  if (uVar10 != 0) {
    return 0;
  }
LAB_10086b1e:
  local_10 = local_10 + 1;
  if ((char)uVar5 == '\0') {
    return 0;
  }
  goto LAB_10085f86;
  while (iVar9 = iVar9 + 1, iVar9 != 0x10) {
LAB_10086773:
    if (*(char *)(iVar4 + iVar9) != "desktopbitdepth"[iVar9]) goto LAB_100867a5;
  }
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_10086b1e;
  uVar8 = 0x10;
  iVar4 = local_54;
LAB_10086405:
  bVar1 = FUN_1008338e(uVar8,param_3,param_4,local_10,iVar4,local_14);
LAB_10086b19:
  uVar5 = (uint)bVar1;
  goto LAB_10086b1e;
LAB_100867a5:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "freemouse"[iVar9]) {
      iVar9 = 0;
      goto LAB_100867e9;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 10);
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_10086b1e;
  uVar8 = FUN_100832f5(10,param_3,param_4,local_10,local_58,local_14);
  bVar1 = (byte)uVar8;
  goto LAB_10086b19;
  while (iVar9 = iVar9 + 1, iVar9 != 9) {
LAB_100867e9:
    if (*(char *)(iVar4 + iVar9) != "fpslimit"[iVar9]) {
      iVar9 = 0;
      goto LAB_10086846;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 == 1) {
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
      uVar8 = FUN_1008ae46(pbVar7,local_60,local_5c);
      if ((char)uVar8 != '\0') {
        uVar5 = 1;
        goto LAB_10086b1e;
      }
    }
    uVar5 = 0;
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0xc) {
LAB_10086846:
    if (*(char *)(iVar4 + iVar9) != "environment"[iVar9]) {
      iVar9 = 0;
      goto LAB_100868e1;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar9 = 0;
LAB_10086892:
    if (*(char *)(iVar4 + iVar9) == (&DAT_100b5a34)[iVar9]) goto code_r0x1008689b;
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != (&DAT_100b5a3c)[iVar9]) {
        return 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 5);
    *(undefined4 *)(local_c + 0xbe) = 2;
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0x13) {
LAB_100868e1:
    if (*(char *)(iVar4 + iVar9) != "windowedattributes"[iVar9]) {
      if (param_5 < 0x273) goto LAB_10086ac7;
      iVar9 = 0;
      goto LAB_100869aa;
    }
  }
  if (uVar3 == 0) {
    uVar10 = 0;
    *(undefined4 *)(local_c + 0xc2) = 0;
    if (local_14 != 0) {
LAB_10086917:
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(char *)(iVar4 + iVar9) != "borderless"[iVar9]) {
          iVar9 = 0;
          goto LAB_10086951;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xb);
      *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 1;
      goto LAB_10086990;
    }
  }
  goto LAB_10086b1e;
LAB_100869aa:
  if (*(char *)(iVar4 + iVar9) == "fullscreenattributes"[iVar9]) goto code_r0x100869bb;
  if (param_5 < 0x280) {
    if (0x279 < param_5) {
      return 0;
    }
LAB_10086ac7:
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != "enablegdihooking"[iVar9]) {
        return 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x11);
    if ((uVar3 != 0) || (local_14 == 0)) goto LAB_10086b1e;
    local_15 = '\0';
    uVar8 = FUN_100832f5(0x11,param_3,param_4,local_10,&local_15,local_14);
    bVar1 = (byte)uVar8;
    uVar8 = 0;
    if (local_15 != '\0') {
      uVar8 = local_64;
    }
    *(undefined4 *)(local_c + 0xe2) = uVar8;
    goto LAB_10086b19;
  }
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "systemhookflags"[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x10);
  if (uVar3 != 0) goto LAB_10086b1e;
  uVar10 = 0;
  *(undefined4 *)(local_c + 0xe2) = 0;
  if (local_14 == 0) goto LAB_10086b1e;
LAB_10086a5b:
  iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_100b5ab0)[iVar9]) {
      iVar9 = 0;
      goto LAB_10086a95;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  *(uint *)(local_c + 0xe2) = *(uint *)(local_c + 0xe2) | 1;
  goto LAB_10086ab2;
  while (iVar9 = iVar9 + 1, iVar9 != 7) {
LAB_10086a95:
    if (*(char *)(iVar4 + iVar9) != "cursor"[iVar9]) {
      uVar5 = 0;
      goto LAB_10086ab2;
    }
  }
  *(uint *)(local_c + 0xe2) = *(uint *)(local_c + 0xe2) | 2;
LAB_10086ab2:
  uVar10 = uVar10 + 1;
  if (local_14 <= uVar10) goto LAB_10086b1e;
  goto LAB_10086a5b;
code_r0x100869bb:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0x15) goto code_r0x100869c1;
  goto LAB_100869aa;
code_r0x100869c1:
  if (uVar3 == 0) {
    *(undefined4 *)(local_c + 0xc6) = 0;
    for (uVar10 = 0; uVar10 < local_14; uVar10 = uVar10 + 1) {
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(char *)(iVar4 + iVar9) != (&DAT_100b5a98)[iVar9]) {
          uVar5 = 0;
          goto LAB_10086a0c;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 5);
      *(uint *)(local_c + 0xc6) = *(uint *)(local_c + 0xc6) | 1;
LAB_10086a0c:
    }
  }
  goto LAB_10086b1e;
  while (iVar9 = iVar9 + 1, iVar9 != 0xc) {
LAB_10086951:
    if (*(char *)(iVar4 + iVar9) != "alwaysontop"[iVar9]) {
      iVar9 = 0;
      goto LAB_10086973;
    }
  }
  *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 2;
  goto LAB_10086990;
  while (iVar9 = iVar9 + 1, iVar9 != 0xf) {
LAB_10086973:
    if (*(char *)(iVar4 + iVar9) != "fullscreensize"[iVar9]) {
      uVar5 = 0;
      goto LAB_10086990;
    }
  }
  *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 4;
LAB_10086990:
  uVar10 = uVar10 + 1;
  if (local_14 <= uVar10) goto LAB_10086b1e;
  goto LAB_10086917;
code_r0x1008689b:
  iVar9 = iVar9 + 1;
  if (iVar9 == 7) goto code_r0x100868a1;
  goto LAB_10086892;
code_r0x100868a1:
  *(undefined4 *)(local_c + 0xbe) = 1;
  goto LAB_10086b1e;
}

