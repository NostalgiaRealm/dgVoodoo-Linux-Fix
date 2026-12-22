/*
 * FUN_100077dd at 100077dd
 * undefined1 __fastcall FUN_100077dd(undefined4 param_1, undefined4 * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100077dd-10007ef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_100077dd(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10007837:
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
      goto LAB_100079cd;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != (&DAT_100519d8)[iVar4]) {
          iVar4 = 0;
          goto LAB_100078e2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *param_2 = 3;
      goto LAB_10007ee1;
    }
    goto LAB_100079bc;
  }
  goto LAB_10007ee1;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100079cd:
    if (*(char *)(iVar3 + iVar7) != "adapters"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007a3c;
    }
  }
  if (iVar4 != 0) goto LAB_10007ee1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 1;
      if (*(char *)(iVar3 + iVar4) != (&DAT_10051a50)[iVar4]) goto LAB_10007a26;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
LAB_100079b1:
    *puVar5 = 0;
    goto LAB_10007ee1;
  }
  goto LAB_100079bc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10007a3c:
    if (*(char *)(iVar3 + iVar7) != "fullscreenoutput"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007a9e;
    }
  }
  if (iVar4 != 0) goto LAB_10007ee1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 2;
      if (*(char *)(iVar3 + iVar4) != "default"[iVar4]) goto LAB_10007a26;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    goto LAB_100079b1;
  }
  goto LAB_100079bc;
  while (iVar7 = iVar7 + 1, iVar7 != 0xf) {
LAB_10007a9e:
    if (*(char *)(iVar3 + iVar7) != "fullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007af6;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1000731f(0xf,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    *(bool *)(param_2 + 8) = local_5 == '\0';
  }
  goto LAB_10007ee1;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_10007af6:
    if (*(char *)(iVar3 + iVar7) != "scalingmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007c93;
    }
  }
  if (iVar4 != 0) goto LAB_10007ee1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "unspecified"[iVar4]) {
        iVar4 = 0;
        goto LAB_10007b5f;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    param_2[7] = 0;
    goto LAB_10007ee1;
  }
LAB_100079bc:
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_10007ee1;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10007c93:
    if (*(char *)(iVar3 + iVar7) != "progressivescanlineorder"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007cec;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1000731f(0x19,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    param_2[6] = (uint)(local_5 != '\0');
  }
  goto LAB_10007ee1;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_10007cec:
    if (*(char *)(iVar3 + iVar7) != "enumeraterefreshrates"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007d25;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x22);
    goto LAB_10007ecb;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_10007d25:
    if (*(char *)(iVar3 + iVar7) != "brightness"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007d65;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0xb;
    puVar5 = param_2 + 3;
    goto LAB_10007d50;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_10007d65:
    if (*(char *)(iVar3 + iVar7) != "color"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007d94;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 6;
    puVar5 = param_2 + 4;
    goto LAB_10007d50;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_10007d94:
    if (*(char *)(iVar3 + iVar7) != "contrast"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007dc7;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 9;
    puVar5 = param_2 + 5;
LAB_10007d50:
    cVar1 = FUN_100073b8(uVar6,param_3,param_4,local_c,puVar5,uVar2);
    goto LAB_10007ee1;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 0x24) {
LAB_10007dc7:
    if (*(char *)(iVar3 + iVar7) != "inheritcolorprofileinfullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007dfd;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0x24;
    puVar5 = (undefined4 *)((int)param_2 + 0x26);
    goto LAB_10007ecb;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_10007dfd:
    if (*(char *)(iVar3 + iVar7) != "keepwindowaspectratio"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007e33;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x21);
    goto LAB_10007ecb;
  }
  goto LAB_10007d07;
  while (iVar7 = iVar7 + 1, iVar7 != 0xd) {
LAB_10007e33:
    if (*(char *)(iVar3 + iVar7) != "capturemouse"[iVar7]) {
      iVar7 = 0;
      goto LAB_10007e66;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0xd;
    puVar5 = (undefined4 *)((int)param_2 + 0x23);
    goto LAB_10007ecb;
  }
LAB_10007d07:
  cVar1 = '\0';
  goto LAB_10007ee1;
LAB_10007e66:
  if (*(char *)(iVar3 + iVar7) == "centerappwindow"[iVar7]) goto code_r0x10007e77;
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
    goto LAB_10007ecb;
  }
  goto LAB_10007ee1;
code_r0x10007e77:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0x10) goto code_r0x10007e7d;
  goto LAB_10007e66;
code_r0x10007e7d:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10007ee1;
    uVar6 = 0x10;
    puVar5 = param_2 + 9;
LAB_10007ecb:
    uVar6 = FUN_1000731f(uVar6,param_3,param_4,local_c,(undefined1 *)puVar5,uVar2);
    cVar1 = (char)uVar6;
    goto LAB_10007ee1;
  }
  goto LAB_10007d07;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10007b5f:
    if (*(char *)(iVar3 + iVar4) != "centered"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007b84;
    }
  }
  param_2[7] = 1;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_10007b84:
    if (*(char *)(iVar3 + iVar4) != "stretched"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007ba9;
    }
  }
  param_2[7] = 2;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007ba9:
    if (*(char *)(iVar3 + iVar4) != "stretched_ar"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007bce;
    }
  }
  param_2[7] = 3;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xe) {
LAB_10007bce:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007bf3;
    }
  }
  param_2[7] = 4;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_10007bf3:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_crt"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007c18;
    }
  }
  param_2[7] = 5;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_10007c18:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_c64"[iVar4]) {
      iVar4 = 0;
      goto LAB_10007c3d;
    }
  }
  param_2[7] = 6;
  goto LAB_10007ee1;
LAB_10007c3d:
  if (*(char *)(iVar3 + iVar4) == "centered_ar"[iVar4]) goto code_r0x10007c46;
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
  goto LAB_10007ee1;
code_r0x10007c46:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xc) goto code_r0x10007c4c;
  goto LAB_10007c3d;
code_r0x10007c4c:
  param_2[7] = 7;
  goto LAB_10007ee1;
LAB_10007a26:
  cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar5);
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100078e2:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100519e4)[iVar4]) {
      iVar4 = 0;
      goto LAB_10007906;
    }
  }
  *param_2 = 1;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10007906:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100519f4)[iVar4]) {
      iVar4 = 0;
      goto LAB_1000792a;
    }
  }
  *param_2 = 2;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1000792a:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10051a04)[iVar4]) {
      iVar4 = 0;
      goto LAB_1000794e;
    }
  }
  *param_2 = 4;
  goto LAB_10007ee1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1000794e:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10051a14)[iVar4]) goto LAB_10007974;
  }
  if (param_5 < 0x264) {
LAB_10007974:
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != (&DAT_10051a24)[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar3 + iVar4) != "bestavailable"[iVar4]) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          puVar5 = param_2;
        } while (iVar4 != 0xe);
        goto LAB_100079b1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
LAB_10007ee1:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_10007837;
}

