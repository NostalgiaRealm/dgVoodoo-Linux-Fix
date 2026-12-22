/*
 * FUN_1000a24d at 1000a24d
 * undefined1 __fastcall FUN_1000a24d(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1000a24d-1000ae9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_1000a24d(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_1000a2f0:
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
      if (*(char *)(iVar4 + iVar9) != "forcenearestpointfilter"[iVar9]) goto LAB_1000a740;
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x18);
    if ((uVar3 == 0) && (local_14 != 0)) {
      local_15 = '\0';
      uVar5 = FUN_1000765f(0x18,param_3,param_4,local_10,&local_15,local_14);
      uVar5 = uVar5 & 0xff;
      *(uint *)(local_c + 0xca) = (uint)(local_15 == '\0');
    }
  }
  else {
    do {
      if (*(char *)(iVar4 + iVar9) != "resampling"[iVar9]) {
        if (param_5 < 0x279) goto LAB_1000a740;
        iVar9 = 0;
        goto LAB_1000a4bd;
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
          goto LAB_1000a411;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xd);
      *(undefined4 *)(local_c + 0xca) = 0;
    }
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0x12) {
LAB_1000a4bd:
    if (*(char *)(iVar4 + iVar9) != "presentationmodel"[iVar9]) {
      if (param_5 < 0x281) goto LAB_1000a740;
      iVar9 = 0;
      goto LAB_1000a5dd;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != (&DAT_10053140)[iVar9]) {
        iVar9 = 0;
        goto LAB_1000a531;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 5);
    *(undefined4 *)(local_c + 0xce) = 0;
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0xb) {
LAB_1000a5dd:
    if (*(char *)(iVar4 + iVar9) != "colorspace"[iVar9]) {
      if (param_5 < 0x287) goto LAB_1000a740;
      iVar9 = 0;
      goto LAB_1000a6f9;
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
        goto LAB_1000a651;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 10);
    *(undefined4 *)(local_c + 0xd2) = 0;
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0x19) {
LAB_1000a6f9:
    if (*(char *)(iVar4 + iVar9) != "watermarkdisplayduration"[iVar9]) goto LAB_1000a740;
  }
  if (uVar3 == 0) {
    if (local_14 == 0) {
      return 0;
    }
    bVar2 = FUN_100076f8(0x19,param_3,param_4,local_10,local_28,local_14);
    uVar5 = (uint)bVar2;
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0xd) {
LAB_1000a651:
    if (*(char *)(iVar4 + iVar9) != (&DAT_100533c4)[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a679;
    }
  }
  *(undefined4 *)(local_c + 0xd2) = 1;
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0x10) {
LAB_1000a679:
    if (*(char *)(iVar4 + iVar9) != "argb2101010_sdr"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a6a1;
    }
  }
  *(undefined4 *)(local_c + 0xd2) = 2;
  goto LAB_1000ae88;
LAB_1000a6a1:
  if (*(char *)(iVar4 + iVar9) == "argb2101010_sdr_wcg"[iVar9]) goto code_r0x1000a6aa;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_100533f8)[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x11);
  *(undefined4 *)(local_c + 0xd2) = 4;
  goto LAB_1000ae88;
code_r0x1000a6aa:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0x14) goto code_r0x1000a6b0;
  goto LAB_1000a6a1;
code_r0x1000a6b0:
  *(undefined4 *)(local_c + 0xd2) = 3;
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 8) {
LAB_1000a531:
    if (*(char *)(iVar4 + iVar9) != "discard"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a559;
    }
  }
  *(undefined4 *)(local_c + 0xce) = 1;
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 4) {
LAB_1000a559:
    if (*(char *)(iVar4 + iVar9) != (&DAT_10053398)[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a581;
    }
  }
  *(undefined4 *)(local_c + 0xce) = 2;
  goto LAB_1000ae88;
LAB_1000a581:
  if (*(char *)(iVar4 + iVar9) == "flip_discard"[iVar9]) goto code_r0x1000a58a;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "flip_seq"[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 9);
  *(undefined4 *)(local_c + 0xce) = 4;
  goto LAB_1000ae88;
code_r0x1000a58a:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0xd) goto code_r0x1000a590;
  goto LAB_1000a581;
code_r0x1000a590:
  *(undefined4 *)(local_c + 0xce) = 3;
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 9) {
LAB_1000a411:
    if (*(char *)(iVar4 + iVar9) != "bilinear"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a439;
    }
  }
  *(undefined4 *)(local_c + 0xca) = 1;
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 8) {
LAB_1000a439:
    if (*(char *)(iVar4 + iVar9) != "bicubic"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a461;
    }
  }
  *(undefined4 *)(local_c + 0xca) = 2;
  goto LAB_1000ae88;
LAB_1000a461:
  if (*(char *)(iVar4 + iVar9) == (&DAT_10053364)[iVar9]) goto code_r0x1000a46a;
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_10053370)[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 10);
  *(undefined4 *)(local_c + 0xca) = 4;
  goto LAB_1000ae88;
code_r0x1000a46a:
  iVar9 = iVar9 + 1;
  if (iVar9 == 10) goto code_r0x1000a470;
  goto LAB_1000a461;
code_r0x1000a470:
  *(undefined4 *)(local_c + 0xca) = 3;
  goto LAB_1000ae88;
LAB_1000a740:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "deframersize"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000a787;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0xd);
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_1000ae88;
  uVar8 = 0xd;
  iVar4 = local_2c;
  goto LAB_1000a76f;
  while (iVar9 = iVar9 + 1, iVar9 != 0x11) {
LAB_1000a787:
    if (*(char *)(iVar4 + iVar9) != "imagescalefactor"[iVar9]) {
      if (param_5 < 0x274) {
        if (param_5 < 0x262) goto LAB_1000aa3b;
        goto LAB_1000a887;
      }
      iVar9 = 0;
      goto LAB_1000a848;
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
    bVar2 = FUN_100076f8(0x11,param_3,param_4,local_10,local_20,local_14);
    uVar5 = (uint)bVar2;
    *(undefined4 *)(local_c + 0xa6) = *(undefined4 *)(local_c + 0xa2);
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0x12) {
LAB_1000a848:
    if (*(char *)(iVar4 + iVar9) != "cursorscalefactor"[iVar9]) goto LAB_1000a887;
  }
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_1000ae88;
  uVar8 = 0x12;
  iVar4 = local_34;
  goto LAB_1000a76f;
LAB_1000a887:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "displayroi"[iVar9]) goto LAB_1000aa3b;
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0xb);
  uVar10 = 0;
  if (uVar3 != 0) {
    do {
      iVar4 = (**(code **)(*param_3 + 0x34))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(byte *)(iVar4 + iVar9) != (&DAT_1005346c)[iVar9]) {
          uVar3 = -(uint)(*(byte *)(iVar4 + iVar9) < (byte)(&DAT_1005346c)[iVar9]) | 1;
          goto LAB_1000a8e1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 4);
      uVar3 = 0;
LAB_1000a8e1:
      if (uVar3 == 0) {
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x38))(param_4,local_10,uVar10);
        iVar4 = FUN_10050ade(pbVar7,(byte *)" %s %c");
        if (iVar4 == 1) {
          iVar4 = 0;
          do {
            if (local_168[iVar4] != "centered"[iVar4]) goto LAB_1000a952;
            iVar4 = iVar4 + 1;
          } while (iVar4 != 9);
          *(undefined4 *)(local_c + 0xb2) = 0xffffffff;
          *(undefined4 *)(local_c + 0xae) = 0xffffffff;
        }
        else {
LAB_1000a952:
          iVar4 = FUN_10050ade(pbVar7,(byte *)" ( %d | %d ) %c");
          if (iVar4 != 2) {
            uVar5 = 0;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_1c);
  }
  if ((byte)uVar5 == 0) goto LAB_1000ae88;
  uVar10 = local_1c;
  if (local_14 != 0) {
    if (local_14 != 1) {
      return 0;
    }
    local_1c = 0;
    local_14 = 0;
    pbVar7 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar4 = FUN_10050ade(pbVar7,(byte *)" %d_%d %c");
    if (iVar4 == 2) {
      *(undefined4 *)(local_c + 0xb6) = 0xffffffff;
      *(uint *)(local_c + 0xba) = local_1c << 0x10 | local_14;
    }
    else {
      iVar4 = FUN_10050ade(pbVar7,(byte *)" ( %d | %d ) %c");
      bVar1 = 0;
      if (iVar4 == 2) {
        bVar1 = (byte)uVar5;
      }
      uVar5 = (uint)bVar1;
    }
    goto LAB_1000ae88;
  }
  goto LAB_1000aa2c;
LAB_1000aa3b:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "desktopresolution"[iVar9]) {
      if (param_5 < 0x260) goto LAB_1000ab0f;
      iVar9 = 0;
      goto LAB_1000aadd;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x12);
  if (uVar3 != 0) {
    return 0;
  }
  if (local_14 == 1) {
    this = (void *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    local_24 = 0;
    bVar2 = FUN_1000771e(this,&local_4c,&local_24,&local_50);
    if (!bVar2) {
      return 0;
    }
    local_10 = uVar10 + 1;
    uVar5 = 1;
    *(undefined4 *)(local_c + 0x8a) = local_48;
    *(undefined4 *)(local_c + 0x8e) = local_4c;
    *(undefined4 *)(local_c + 0x92) = local_24;
    *(undefined4 *)(local_c + 0x96) = local_50;
    goto LAB_1000a2f0;
  }
  uVar5 = 1;
  uVar10 = local_14;
LAB_1000aa2c:
  if (uVar10 != 0) {
    return 0;
  }
LAB_1000ae88:
  local_10 = local_10 + 1;
  if ((char)uVar5 == '\0') {
    return 0;
  }
  goto LAB_1000a2f0;
  while (iVar9 = iVar9 + 1, iVar9 != 0x10) {
LAB_1000aadd:
    if (*(char *)(iVar4 + iVar9) != "desktopbitdepth"[iVar9]) goto LAB_1000ab0f;
  }
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_1000ae88;
  uVar8 = 0x10;
  iVar4 = local_54;
LAB_1000a76f:
  bVar1 = FUN_100076f8(uVar8,param_3,param_4,local_10,iVar4,local_14);
LAB_1000ae83:
  uVar5 = (uint)bVar1;
  goto LAB_1000ae88;
LAB_1000ab0f:
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "freemouse"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000ab53;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 10);
  if ((uVar3 != 0) || (local_14 == 0)) goto LAB_1000ae88;
  uVar8 = FUN_1000765f(10,param_3,param_4,local_10,local_58,local_14);
  bVar1 = (byte)uVar8;
  goto LAB_1000ae83;
  while (iVar9 = iVar9 + 1, iVar9 != 9) {
LAB_1000ab53:
    if (*(char *)(iVar4 + iVar9) != "fpslimit"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000abb0;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 == 1) {
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_10,0);
      uVar8 = FUN_10006113(pbVar7,local_60,local_5c);
      if ((char)uVar8 != '\0') {
        uVar5 = 1;
        goto LAB_1000ae88;
      }
    }
    uVar5 = 0;
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0xc) {
LAB_1000abb0:
    if (*(char *)(iVar4 + iVar9) != "environment"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000ac4b;
    }
  }
  if ((uVar3 == 0) && (local_14 != 0)) {
    if (local_14 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,0);
    iVar9 = 0;
LAB_1000abfc:
    if (*(char *)(iVar4 + iVar9) == (&DAT_100523c4)[iVar9]) goto code_r0x1000ac05;
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != (&DAT_100534d4)[iVar9]) {
        return 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 5);
    *(undefined4 *)(local_c + 0xbe) = 2;
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0x13) {
LAB_1000ac4b:
    if (*(char *)(iVar4 + iVar9) != "windowedattributes"[iVar9]) {
      if (param_5 < 0x273) goto LAB_1000ae31;
      iVar9 = 0;
      goto LAB_1000ad14;
    }
  }
  if (uVar3 == 0) {
    uVar10 = 0;
    *(undefined4 *)(local_c + 0xc2) = 0;
    if (local_14 != 0) {
LAB_1000ac81:
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(char *)(iVar4 + iVar9) != "borderless"[iVar9]) {
          iVar9 = 0;
          goto LAB_1000acbb;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xb);
      *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 1;
      goto LAB_1000acfa;
    }
  }
  goto LAB_1000ae88;
LAB_1000ad14:
  if (*(char *)(iVar4 + iVar9) == "fullscreenattributes"[iVar9]) goto code_r0x1000ad25;
  if (param_5 < 0x280) {
    if (0x279 < param_5) {
      return 0;
    }
LAB_1000ae31:
    iVar9 = 0;
    do {
      if (*(char *)(iVar4 + iVar9) != "enablegdihooking"[iVar9]) {
        return 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x11);
    if ((uVar3 != 0) || (local_14 == 0)) goto LAB_1000ae88;
    local_15 = '\0';
    uVar8 = FUN_1000765f(0x11,param_3,param_4,local_10,&local_15,local_14);
    bVar1 = (byte)uVar8;
    uVar8 = 0;
    if (local_15 != '\0') {
      uVar8 = local_64;
    }
    *(undefined4 *)(local_c + 0xe2) = uVar8;
    goto LAB_1000ae83;
  }
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != "systemhookflags"[iVar9]) {
      return 0;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x10);
  if (uVar3 != 0) goto LAB_1000ae88;
  uVar10 = 0;
  *(undefined4 *)(local_c + 0xe2) = 0;
  if (local_14 == 0) goto LAB_1000ae88;
LAB_1000adc5:
  iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
  iVar9 = 0;
  do {
    if (*(char *)(iVar4 + iVar9) != (&DAT_10053548)[iVar9]) {
      iVar9 = 0;
      goto LAB_1000adff;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  *(uint *)(local_c + 0xe2) = *(uint *)(local_c + 0xe2) | 1;
  goto LAB_1000ae1c;
  while (iVar9 = iVar9 + 1, iVar9 != 7) {
LAB_1000adff:
    if (*(char *)(iVar4 + iVar9) != "cursor"[iVar9]) {
      uVar5 = 0;
      goto LAB_1000ae1c;
    }
  }
  *(uint *)(local_c + 0xe2) = *(uint *)(local_c + 0xe2) | 2;
LAB_1000ae1c:
  uVar10 = uVar10 + 1;
  if (local_14 <= uVar10) goto LAB_1000ae88;
  goto LAB_1000adc5;
code_r0x1000ad25:
  iVar9 = iVar9 + 1;
  if (iVar9 == 0x15) goto code_r0x1000ad2b;
  goto LAB_1000ad14;
code_r0x1000ad2b:
  if (uVar3 == 0) {
    *(undefined4 *)(local_c + 0xc6) = 0;
    for (uVar10 = 0; uVar10 < local_14; uVar10 = uVar10 + 1) {
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_10,uVar10);
      iVar9 = 0;
      do {
        if (*(char *)(iVar4 + iVar9) != (&DAT_10053530)[iVar9]) {
          uVar5 = 0;
          goto LAB_1000ad76;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 5);
      *(uint *)(local_c + 0xc6) = *(uint *)(local_c + 0xc6) | 1;
LAB_1000ad76:
    }
  }
  goto LAB_1000ae88;
  while (iVar9 = iVar9 + 1, iVar9 != 0xc) {
LAB_1000acbb:
    if (*(char *)(iVar4 + iVar9) != "alwaysontop"[iVar9]) {
      iVar9 = 0;
      goto LAB_1000acdd;
    }
  }
  *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 2;
  goto LAB_1000acfa;
  while (iVar9 = iVar9 + 1, iVar9 != 0xf) {
LAB_1000acdd:
    if (*(char *)(iVar4 + iVar9) != "fullscreensize"[iVar9]) {
      uVar5 = 0;
      goto LAB_1000acfa;
    }
  }
  *(uint *)(local_c + 0xc2) = *(uint *)(local_c + 0xc2) | 4;
LAB_1000acfa:
  uVar10 = uVar10 + 1;
  if (local_14 <= uVar10) goto LAB_1000ae88;
  goto LAB_1000ac81;
code_r0x1000ac05:
  iVar9 = iVar9 + 1;
  if (iVar9 == 7) goto code_r0x1000ac0b;
  goto LAB_1000abfc;
code_r0x1000ac0b:
  *(undefined4 *)(local_c + 0xbe) = 1;
  goto LAB_1000ae88;
}

