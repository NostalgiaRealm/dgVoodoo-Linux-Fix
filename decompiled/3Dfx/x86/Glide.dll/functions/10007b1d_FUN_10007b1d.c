/*
 * FUN_10007b1d at 10007b1d
 * undefined1 __fastcall FUN_10007b1d(undefined4 param_1, undefined4 * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10007b1d-10008233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_10007b1d(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_c;
  char local_5;
  
  cVar1 = '\x01';
  local_c = 0;
LAB_10007b77:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= local_c) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,local_c);
  uVar2 = (**(code **)(*param_3 + 0x24))(param_4,local_c);
  iVar4 = (**(code **)(*param_3 + 0x30))(param_4,local_c);
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != "outputapi"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007d0d;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != (&DAT_100529d8)[iVar4]) {
          iVar4 = 0;
          goto LAB_10007c22;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *param_2 = 3;
      goto LAB_10008221;
    }
    goto LAB_10007cfc;
  }
  goto LAB_10008221;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_10007d0d:
    if (*(char *)(iVar3 + iVar7) != "adapters"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007d7c;
    }
  }
  if (iVar4 != 0) goto LAB_10008221;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 1;
      if (*(char *)(iVar3 + iVar4) != (&DAT_10052a50)[iVar4]) goto LAB_10007d66;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
LAB_10007cf1:
    *puVar5 = 0;
    goto LAB_10008221;
  }
  goto LAB_10007cfc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10007d7c:
    if (*(char *)(iVar3 + iVar7) != "fullscreenoutput"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007dde;
    }
  }
  if (iVar4 != 0) goto LAB_10008221;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 2;
      if (*(char *)(iVar3 + iVar4) != "default"[iVar4]) goto LAB_10007d66;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    goto LAB_10007cf1;
  }
  goto LAB_10007cfc;
  while (iVar7 = iVar7 + 1, iVar7 != 0xf) {
LAB_10007dde:
    if (*(char *)(iVar3 + iVar7) != "fullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007e36;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1000765f(0xf,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    *(bool *)(param_2 + 8) = local_5 == '\0';
  }
  goto LAB_10008221;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_10007e36:
    if (*(char *)(iVar3 + iVar7) != "scalingmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007fd3;
    }
  }
  if (iVar4 != 0) goto LAB_10008221;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "unspecified"[iVar4]) {
        iVar4 = 0;
        goto LAB_10007e9f;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    param_2[7] = 0;
    goto LAB_10008221;
  }
LAB_10007cfc:
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_10008221;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10007fd3:
    if (*(char *)(iVar3 + iVar7) != "progressivescanlineorder"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000802c;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1000765f(0x19,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    param_2[6] = (uint)(local_5 != '\0');
  }
  goto LAB_10008221;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1000802c:
    if (*(char *)(iVar3 + iVar7) != "enumeraterefreshrates"[iVar7]) {
      iVar7 = 0;
      goto LAB_10008065;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x22);
    goto LAB_1000820b;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_10008065:
    if (*(char *)(iVar3 + iVar7) != "brightness"[iVar7]) {
      iVar7 = 0;
      goto LAB_100080a5;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0xb;
    puVar5 = param_2 + 3;
    goto LAB_10008090;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_100080a5:
    if (*(char *)(iVar3 + iVar7) != "color"[iVar7]) {
      iVar7 = 0;
      goto LAB_100080d4;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 6;
    puVar5 = param_2 + 4;
    goto LAB_10008090;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100080d4:
    if (*(char *)(iVar3 + iVar7) != "contrast"[iVar7]) {
      iVar7 = 0;
      goto LAB_10008107;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 9;
    puVar5 = param_2 + 5;
LAB_10008090:
    cVar1 = FUN_100076f8(uVar6,param_3,param_4,local_c,puVar5,uVar2);
    goto LAB_10008221;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 0x24) {
LAB_10008107:
    if (*(char *)(iVar3 + iVar7) != "inheritcolorprofileinfullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000813d;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0x24;
    puVar5 = (undefined4 *)((int)param_2 + 0x26);
    goto LAB_1000820b;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1000813d:
    if (*(char *)(iVar3 + iVar7) != "keepwindowaspectratio"[iVar7]) {
      iVar7 = 0;
      goto LAB_10008173;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x21);
    goto LAB_1000820b;
  }
  goto LAB_10008047;
  while (iVar7 = iVar7 + 1, iVar7 != 0xd) {
LAB_10008173:
    if (*(char *)(iVar3 + iVar7) != "capturemouse"[iVar7]) {
      iVar7 = 0;
      goto LAB_100081a6;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0xd;
    puVar5 = (undefined4 *)((int)param_2 + 0x23);
    goto LAB_1000820b;
  }
LAB_10008047:
  cVar1 = '\0';
  goto LAB_10008221;
LAB_100081a6:
  if (*(char *)(iVar3 + iVar7) == "centerappwindow"[iVar7]) goto code_r0x100081b7;
  if (param_5 < 0x285) {
    return 0;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar3 + iVar7) != "disablescreensaver"[iVar7]) {
      return 0;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x13);
  if ((iVar4 == 0) && (uVar2 != 0)) {
    uVar6 = 0x13;
    puVar5 = (undefined4 *)((int)param_2 + 0x25);
    goto LAB_1000820b;
  }
  goto LAB_10008221;
code_r0x100081b7:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0x10) goto code_r0x100081bd;
  goto LAB_100081a6;
code_r0x100081bd:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008221;
    uVar6 = 0x10;
    puVar5 = param_2 + 9;
LAB_1000820b:
    uVar6 = FUN_1000765f(uVar6,param_3,param_4,local_c,(undefined1 *)puVar5,uVar2);
    cVar1 = (char)uVar6;
    goto LAB_10008221;
  }
  goto LAB_10008047;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10007e9f:
    if (*(char *)(iVar3 + iVar4) != "centered"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007ec4;
    }
  }
  param_2[7] = 1;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_10007ec4:
    if (*(char *)(iVar3 + iVar4) != "stretched"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007ee9;
    }
  }
  param_2[7] = 2;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007ee9:
    if (*(char *)(iVar3 + iVar4) != "stretched_ar"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007f0e;
    }
  }
  param_2[7] = 3;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xe) {
LAB_10007f0e:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007f33;
    }
  }
  param_2[7] = 4;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_10007f33:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_crt"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007f58;
    }
  }
  param_2[7] = 5;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_10007f58:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_c64"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007f7d;
    }
  }
  param_2[7] = 6;
  goto LAB_10008221;
LAB_10007f7d:
  if (*(char *)(iVar3 + iVar4) == "centered_ar"[iVar4]) goto code_r0x10007f86;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "stretched_ar_crt"[iVar4]) {
      return 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x11);
  if (param_5 < 0x276) {
    return 0;
  }
  param_2[7] = 8;
  goto LAB_10008221;
code_r0x10007f86:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xc) goto code_r0x10007f8c;
  goto LAB_10007f7d;
code_r0x10007f8c:
  param_2[7] = 7;
  goto LAB_10008221;
LAB_10007d66:
  cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar5);
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007c22:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100529e4)[iVar4]) {
      iVar4 = 0;
      goto LAB_10007c46;
    }
  }
  *param_2 = 1;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007c46:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100529f4)[iVar4]) {
      iVar4 = 0;
      goto LAB_10007c6a;
    }
  }
  *param_2 = 2;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007c6a:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10052a04)[iVar4]) {
      iVar4 = 0;
      goto LAB_10007c8e;
    }
  }
  *param_2 = 4;
  goto LAB_10008221;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007c8e:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10052a14)[iVar4]) goto LAB_10007cb4;
  }
  if (param_5 < 0x264) {
LAB_10007cb4:
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != (&DAT_10052a24)[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar3 + iVar4) != "bestavailable"[iVar4]) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          puVar5 = param_2;
        } while (iVar4 != 0xe);
        goto LAB_10007cf1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
LAB_10008221:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_10007b77;
}

