/*
 * FUN_100a5890 at 100a5890
 * undefined1 __fastcall FUN_100a5890(undefined4 param_1, undefined4 * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100a5890-100a5fa6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_100a5890(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_100a58ea:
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
      goto LAB_100a5a80;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != (&DAT_100d8964)[iVar4]) {
          iVar4 = 0;
          goto LAB_100a5995;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *param_2 = 3;
      goto LAB_100a5f94;
    }
    goto LAB_100a5a6f;
  }
  goto LAB_100a5f94;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100a5a80:
    if (*(char *)(iVar3 + iVar7) != "adapters"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5aef;
    }
  }
  if (iVar4 != 0) goto LAB_100a5f94;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 1;
      if (*(char *)(iVar3 + iVar4) != (&DAT_100d89dc)[iVar4]) goto LAB_100a5ad9;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
LAB_100a5a64:
    *puVar5 = 0;
    goto LAB_100a5f94;
  }
  goto LAB_100a5a6f;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_100a5aef:
    if (*(char *)(iVar3 + iVar7) != "fullscreenoutput"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5b51;
    }
  }
  if (iVar4 != 0) goto LAB_100a5f94;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 2;
      if (*(char *)(iVar3 + iVar4) != "default"[iVar4]) goto LAB_100a5ad9;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    goto LAB_100a5a64;
  }
  goto LAB_100a5a6f;
  while (iVar7 = iVar7 + 1, iVar7 != 0xf) {
LAB_100a5b51:
    if (*(char *)(iVar3 + iVar7) != "fullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5ba9;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_100a53d2(0xf,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    *(bool *)(param_2 + 8) = local_5 == '\0';
  }
  goto LAB_100a5f94;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_100a5ba9:
    if (*(char *)(iVar3 + iVar7) != "scalingmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5d46;
    }
  }
  if (iVar4 != 0) goto LAB_100a5f94;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "unspecified"[iVar4]) {
        iVar4 = 0;
        goto LAB_100a5c12;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    param_2[7] = 0;
    goto LAB_100a5f94;
  }
LAB_100a5a6f:
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_100a5f94;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_100a5d46:
    if (*(char *)(iVar3 + iVar7) != "progressivescanlineorder"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5d9f;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_100a53d2(0x19,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    param_2[6] = (uint)(local_5 != '\0');
  }
  goto LAB_100a5f94;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_100a5d9f:
    if (*(char *)(iVar3 + iVar7) != "enumeraterefreshrates"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5dd8;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x22);
    goto LAB_100a5f7e;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_100a5dd8:
    if (*(char *)(iVar3 + iVar7) != "brightness"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5e18;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0xb;
    puVar5 = param_2 + 3;
    goto LAB_100a5e03;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_100a5e18:
    if (*(char *)(iVar3 + iVar7) != "color"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5e47;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 6;
    puVar5 = param_2 + 4;
    goto LAB_100a5e03;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100a5e47:
    if (*(char *)(iVar3 + iVar7) != "contrast"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5e7a;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 9;
    puVar5 = param_2 + 5;
LAB_100a5e03:
    cVar1 = FUN_100a546b(uVar6,param_3,param_4,local_c,puVar5,uVar2);
    goto LAB_100a5f94;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 0x24) {
LAB_100a5e7a:
    if (*(char *)(iVar3 + iVar7) != "inheritcolorprofileinfullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5eb0;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0x24;
    puVar5 = (undefined4 *)((int)param_2 + 0x26);
    goto LAB_100a5f7e;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_100a5eb0:
    if (*(char *)(iVar3 + iVar7) != "keepwindowaspectratio"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5ee6;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x21);
    goto LAB_100a5f7e;
  }
  goto LAB_100a5dba;
  while (iVar7 = iVar7 + 1, iVar7 != 0xd) {
LAB_100a5ee6:
    if (*(char *)(iVar3 + iVar7) != "capturemouse"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a5f19;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0xd;
    puVar5 = (undefined4 *)((int)param_2 + 0x23);
    goto LAB_100a5f7e;
  }
LAB_100a5dba:
  cVar1 = '\0';
  goto LAB_100a5f94;
LAB_100a5f19:
  if (*(char *)(iVar3 + iVar7) == "centerappwindow"[iVar7]) goto code_r0x100a5f2a;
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
    goto LAB_100a5f7e;
  }
  goto LAB_100a5f94;
code_r0x100a5f2a:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0x10) goto code_r0x100a5f30;
  goto LAB_100a5f19;
code_r0x100a5f30:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a5f94;
    uVar6 = 0x10;
    puVar5 = param_2 + 9;
LAB_100a5f7e:
    uVar6 = FUN_100a53d2(uVar6,param_3,param_4,local_c,(undefined1 *)puVar5,uVar2);
    cVar1 = (char)uVar6;
    goto LAB_100a5f94;
  }
  goto LAB_100a5dba;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100a5c12:
    if (*(char *)(iVar3 + iVar4) != "centered"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5c37;
    }
  }
  param_2[7] = 1;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_100a5c37:
    if (*(char *)(iVar3 + iVar4) != "stretched"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5c5c;
    }
  }
  param_2[7] = 2;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100a5c5c:
    if (*(char *)(iVar3 + iVar4) != "stretched_ar"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5c81;
    }
  }
  param_2[7] = 3;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xe) {
LAB_100a5c81:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5ca6;
    }
  }
  param_2[7] = 4;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_100a5ca6:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_crt"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5ccb;
    }
  }
  param_2[7] = 5;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_100a5ccb:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_c64"[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5cf0;
    }
  }
  param_2[7] = 6;
  goto LAB_100a5f94;
LAB_100a5cf0:
  if (*(char *)(iVar3 + iVar4) == "centered_ar"[iVar4]) goto code_r0x100a5cf9;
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
  goto LAB_100a5f94;
code_r0x100a5cf9:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xc) goto code_r0x100a5cff;
  goto LAB_100a5cf0;
code_r0x100a5cff:
  param_2[7] = 7;
  goto LAB_100a5f94;
LAB_100a5ad9:
  cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar5);
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100a5995:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100d8970)[iVar4]) {
      iVar4 = 0;
      goto LAB_100a59b9;
    }
  }
  *param_2 = 1;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100a59b9:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100d8980)[iVar4]) {
      iVar4 = 0;
      goto LAB_100a59dd;
    }
  }
  *param_2 = 2;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100a59dd:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100d8990)[iVar4]) {
      iVar4 = 0;
      goto LAB_100a5a01;
    }
  }
  *param_2 = 4;
  goto LAB_100a5f94;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100a5a01:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100d89a0)[iVar4]) goto LAB_100a5a27;
  }
  if (param_5 < 0x264) {
LAB_100a5a27:
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != (&DAT_100d89b0)[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar3 + iVar4) != "bestavailable"[iVar4]) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          puVar5 = param_2;
        } while (iVar4 != 0xe);
        goto LAB_100a5a64;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
LAB_100a5f94:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_100a58ea;
}

