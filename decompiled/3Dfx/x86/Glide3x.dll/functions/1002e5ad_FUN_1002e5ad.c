/*
 * FUN_1002e5ad at 1002e5ad
 * undefined1 __fastcall FUN_1002e5ad(undefined4 param_1, undefined4 * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1002e5ad-1002ecc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_1002e5ad(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_1002e607:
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
      goto LAB_1002e79d;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != (&DAT_10056550)[iVar4]) {
          iVar4 = 0;
          goto LAB_1002e6b2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *param_2 = 3;
      goto LAB_1002ecb1;
    }
    goto LAB_1002e78c;
  }
  goto LAB_1002ecb1;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_1002e79d:
    if (*(char *)(iVar3 + iVar7) != "adapters"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002e80c;
    }
  }
  if (iVar4 != 0) goto LAB_1002ecb1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 1;
      if (*(char *)(iVar3 + iVar4) != (&DAT_100565c8)[iVar4]) goto LAB_1002e7f6;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
LAB_1002e781:
    *puVar5 = 0;
    goto LAB_1002ecb1;
  }
  goto LAB_1002e78c;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_1002e80c:
    if (*(char *)(iVar3 + iVar7) != "fullscreenoutput"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002e86e;
    }
  }
  if (iVar4 != 0) goto LAB_1002ecb1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 2;
      if (*(char *)(iVar3 + iVar4) != "default"[iVar4]) goto LAB_1002e7f6;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    goto LAB_1002e781;
  }
  goto LAB_1002e78c;
  while (iVar7 = iVar7 + 1, iVar7 != 0xf) {
LAB_1002e86e:
    if (*(char *)(iVar3 + iVar7) != "fullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002e8c6;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1002e0ef(0xf,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    *(bool *)(param_2 + 8) = local_5 == '\0';
  }
  goto LAB_1002ecb1;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_1002e8c6:
    if (*(char *)(iVar3 + iVar7) != "scalingmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002ea63;
    }
  }
  if (iVar4 != 0) goto LAB_1002ecb1;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "unspecified"[iVar4]) {
        iVar4 = 0;
        goto LAB_1002e92f;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    param_2[7] = 0;
    goto LAB_1002ecb1;
  }
LAB_1002e78c:
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_1002ecb1;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_1002ea63:
    if (*(char *)(iVar3 + iVar7) != "progressivescanlineorder"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002eabc;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_1002e0ef(0x19,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    param_2[6] = (uint)(local_5 != '\0');
  }
  goto LAB_1002ecb1;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1002eabc:
    if (*(char *)(iVar3 + iVar7) != "enumeraterefreshrates"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002eaf5;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x22);
    goto LAB_1002ec9b;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_1002eaf5:
    if (*(char *)(iVar3 + iVar7) != "brightness"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002eb35;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0xb;
    puVar5 = param_2 + 3;
    goto LAB_1002eb20;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_1002eb35:
    if (*(char *)(iVar3 + iVar7) != "color"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002eb64;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 6;
    puVar5 = param_2 + 4;
    goto LAB_1002eb20;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_1002eb64:
    if (*(char *)(iVar3 + iVar7) != "contrast"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002eb97;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 9;
    puVar5 = param_2 + 5;
LAB_1002eb20:
    cVar1 = FUN_1002e188(uVar6,param_3,param_4,local_c,puVar5,uVar2);
    goto LAB_1002ecb1;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 0x24) {
LAB_1002eb97:
    if (*(char *)(iVar3 + iVar7) != "inheritcolorprofileinfullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002ebcd;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0x24;
    puVar5 = (undefined4 *)((int)param_2 + 0x26);
    goto LAB_1002ec9b;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1002ebcd:
    if (*(char *)(iVar3 + iVar7) != "keepwindowaspectratio"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002ec03;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x21);
    goto LAB_1002ec9b;
  }
  goto LAB_1002ead7;
  while (iVar7 = iVar7 + 1, iVar7 != 0xd) {
LAB_1002ec03:
    if (*(char *)(iVar3 + iVar7) != "capturemouse"[iVar7]) {
      iVar7 = 0;
      goto LAB_1002ec36;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0xd;
    puVar5 = (undefined4 *)((int)param_2 + 0x23);
    goto LAB_1002ec9b;
  }
LAB_1002ead7:
  cVar1 = '\0';
  goto LAB_1002ecb1;
LAB_1002ec36:
  if (*(char *)(iVar3 + iVar7) == "centerappwindow"[iVar7]) goto code_r0x1002ec47;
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
    goto LAB_1002ec9b;
  }
  goto LAB_1002ecb1;
code_r0x1002ec47:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0x10) goto code_r0x1002ec4d;
  goto LAB_1002ec36;
code_r0x1002ec4d:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002ecb1;
    uVar6 = 0x10;
    puVar5 = param_2 + 9;
LAB_1002ec9b:
    uVar6 = FUN_1002e0ef(uVar6,param_3,param_4,local_c,(undefined1 *)puVar5,uVar2);
    cVar1 = (char)uVar6;
    goto LAB_1002ecb1;
  }
  goto LAB_1002ead7;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1002e92f:
    if (*(char *)(iVar3 + iVar4) != "centered"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e954;
    }
  }
  param_2[7] = 1;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_1002e954:
    if (*(char *)(iVar3 + iVar4) != "stretched"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e979;
    }
  }
  param_2[7] = 2;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1002e979:
    if (*(char *)(iVar3 + iVar4) != "stretched_ar"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e99e;
    }
  }
  param_2[7] = 3;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xe) {
LAB_1002e99e:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e9c3;
    }
  }
  param_2[7] = 4;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_1002e9c3:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_crt"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e9e8;
    }
  }
  param_2[7] = 5;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_1002e9e8:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_c64"[iVar4]) {
      iVar4 = 0;
      goto LAB_1002ea0d;
    }
  }
  param_2[7] = 6;
  goto LAB_1002ecb1;
LAB_1002ea0d:
  if (*(char *)(iVar3 + iVar4) == "centered_ar"[iVar4]) goto code_r0x1002ea16;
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
  goto LAB_1002ecb1;
code_r0x1002ea16:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xc) goto code_r0x1002ea1c;
  goto LAB_1002ea0d;
code_r0x1002ea1c:
  param_2[7] = 7;
  goto LAB_1002ecb1;
LAB_1002e7f6:
  cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar5);
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1002e6b2:
    if (*(char *)(iVar3 + iVar4) != (&DAT_1005655c)[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e6d6;
    }
  }
  *param_2 = 1;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1002e6d6:
    if (*(char *)(iVar3 + iVar4) != (&DAT_1005656c)[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e6fa;
    }
  }
  *param_2 = 2;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1002e6fa:
    if (*(char *)(iVar3 + iVar4) != (&DAT_1005657c)[iVar4]) {
      iVar4 = 0;
      goto LAB_1002e71e;
    }
  }
  *param_2 = 4;
  goto LAB_1002ecb1;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1002e71e:
    if (*(char *)(iVar3 + iVar4) != (&DAT_1005658c)[iVar4]) goto LAB_1002e744;
  }
  if (param_5 < 0x264) {
LAB_1002e744:
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != (&DAT_1005659c)[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar3 + iVar4) != "bestavailable"[iVar4]) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          puVar5 = param_2;
        } while (iVar4 != 0xe);
        goto LAB_1002e781;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
LAB_1002ecb1:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_1002e607;
}

