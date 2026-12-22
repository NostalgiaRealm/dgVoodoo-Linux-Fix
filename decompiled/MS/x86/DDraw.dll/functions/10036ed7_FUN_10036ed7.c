/*
 * FUN_10036ed7 at 10036ed7
 * undefined1 __fastcall FUN_10036ed7(undefined4 param_1, undefined4 * param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10036ed7-100375ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_10036ed7(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10036f31:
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
      goto LAB_100370c7;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 10);
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != (&DAT_100653fc)[iVar4]) {
          iVar4 = 0;
          goto LAB_10036fdc;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *param_2 = 3;
      goto LAB_100375db;
    }
    goto LAB_100370b6;
  }
  goto LAB_100375db;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100370c7:
    if (*(char *)(iVar3 + iVar7) != "adapters"[iVar7]) {
      iVar7 = 0;
      goto LAB_10037136;
    }
  }
  if (iVar4 != 0) goto LAB_100375db;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 1;
      if (*(char *)(iVar3 + iVar4) != (&DAT_10065474)[iVar4]) goto LAB_10037120;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
LAB_100370ab:
    *puVar5 = 0;
    goto LAB_100375db;
  }
  goto LAB_100370b6;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10037136:
    if (*(char *)(iVar3 + iVar7) != "fullscreenoutput"[iVar7]) {
      iVar7 = 0;
      goto LAB_10037198;
    }
  }
  if (iVar4 != 0) goto LAB_100375db;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      puVar5 = param_2 + 2;
      if (*(char *)(iVar3 + iVar4) != "default"[iVar4]) goto LAB_10037120;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
    goto LAB_100370ab;
  }
  goto LAB_100370b6;
  while (iVar7 = iVar7 + 1, iVar7 != 0xf) {
LAB_10037198:
    if (*(char *)(iVar3 + iVar7) != "fullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_100371f0;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_10036a19(0xf,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    *(bool *)(param_2 + 8) = local_5 == '\0';
  }
  goto LAB_100375db;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_100371f0:
    if (*(char *)(iVar3 + iVar7) != "scalingmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003738d;
    }
  }
  if (iVar4 != 0) goto LAB_100375db;
  if (uVar2 == 1) {
    iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != "unspecified"[iVar4]) {
        iVar4 = 0;
        goto LAB_10037259;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xc);
    param_2[7] = 0;
    goto LAB_100375db;
  }
LAB_100370b6:
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_100375db;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_1003738d:
    if (*(char *)(iVar3 + iVar7) != "progressivescanlineorder"[iVar7]) {
      iVar7 = 0;
      goto LAB_100373e6;
    }
  }
  if ((iVar4 == 0) && (uVar2 != 0)) {
    local_5 = (char)iVar4;
    uVar6 = FUN_10036a19(0x19,param_3,param_4,local_c,&local_5,uVar2);
    cVar1 = (char)uVar6;
    param_2[6] = (uint)(local_5 != '\0');
  }
  goto LAB_100375db;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_100373e6:
    if (*(char *)(iVar3 + iVar7) != "enumeraterefreshrates"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003741f;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x22);
    goto LAB_100375c5;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_1003741f:
    if (*(char *)(iVar3 + iVar7) != "brightness"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003745f;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0xb;
    puVar5 = param_2 + 3;
    goto LAB_1003744a;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 6) {
LAB_1003745f:
    if (*(char *)(iVar3 + iVar7) != "color"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003748e;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 6;
    puVar5 = param_2 + 4;
    goto LAB_1003744a;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_1003748e:
    if (*(char *)(iVar3 + iVar7) != "contrast"[iVar7]) {
      iVar7 = 0;
      goto LAB_100374c1;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 9;
    puVar5 = param_2 + 5;
LAB_1003744a:
    cVar1 = FUN_10036ab2(uVar6,param_3,param_4,local_c,puVar5,uVar2);
    goto LAB_100375db;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 0x24) {
LAB_100374c1:
    if (*(char *)(iVar3 + iVar7) != "inheritcolorprofileinfullscreenmode"[iVar7]) {
      iVar7 = 0;
      goto LAB_100374f7;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0x24;
    puVar5 = (undefined4 *)((int)param_2 + 0x26);
    goto LAB_100375c5;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_100374f7:
    if (*(char *)(iVar3 + iVar7) != "keepwindowaspectratio"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003752d;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0x16;
    puVar5 = (undefined4 *)((int)param_2 + 0x21);
    goto LAB_100375c5;
  }
  goto LAB_10037401;
  while (iVar7 = iVar7 + 1, iVar7 != 0xd) {
LAB_1003752d:
    if (*(char *)(iVar3 + iVar7) != "capturemouse"[iVar7]) {
      iVar7 = 0;
      goto LAB_10037560;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0xd;
    puVar5 = (undefined4 *)((int)param_2 + 0x23);
    goto LAB_100375c5;
  }
LAB_10037401:
  cVar1 = '\0';
  goto LAB_100375db;
LAB_10037560:
  if (*(char *)(iVar3 + iVar7) == "centerappwindow"[iVar7]) goto code_r0x10037571;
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
    goto LAB_100375c5;
  }
  goto LAB_100375db;
code_r0x10037571:
  iVar7 = iVar7 + 1;
  if (iVar7 == 0x10) goto code_r0x10037577;
  goto LAB_10037560;
code_r0x10037577:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100375db;
    uVar6 = 0x10;
    puVar5 = param_2 + 9;
LAB_100375c5:
    uVar6 = FUN_10036a19(uVar6,param_3,param_4,local_c,(undefined1 *)puVar5,uVar2);
    cVar1 = (char)uVar6;
    goto LAB_100375db;
  }
  goto LAB_10037401;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10037259:
    if (*(char *)(iVar3 + iVar4) != "centered"[iVar4]) {
      iVar4 = 0;
      goto LAB_1003727e;
    }
  }
  param_2[7] = 1;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_1003727e:
    if (*(char *)(iVar3 + iVar4) != "stretched"[iVar4]) {
      iVar4 = 0;
      goto LAB_100372a3;
    }
  }
  param_2[7] = 2;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100372a3:
    if (*(char *)(iVar3 + iVar4) != "stretched_ar"[iVar4]) {
      iVar4 = 0;
      goto LAB_100372c8;
    }
  }
  param_2[7] = 3;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xe) {
LAB_100372c8:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3"[iVar4]) {
      iVar4 = 0;
      goto LAB_100372ed;
    }
  }
  param_2[7] = 4;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_100372ed:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_crt"[iVar4]) {
      iVar4 = 0;
      goto LAB_10037312;
    }
  }
  param_2[7] = 5;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0x12) {
LAB_10037312:
    if (*(char *)(iVar3 + iVar4) != "stretched_4_3_c64"[iVar4]) {
      iVar4 = 0;
      goto LAB_10037337;
    }
  }
  param_2[7] = 6;
  goto LAB_100375db;
LAB_10037337:
  if (*(char *)(iVar3 + iVar4) == "centered_ar"[iVar4]) goto code_r0x10037340;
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
  goto LAB_100375db;
code_r0x10037340:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xc) goto code_r0x10037346;
  goto LAB_10037337;
code_r0x10037346:
  param_2[7] = 7;
  goto LAB_100375db;
LAB_10037120:
  cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,local_c,0,puVar5);
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10036fdc:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10065408)[iVar4]) {
      iVar4 = 0;
      goto LAB_10037000;
    }
  }
  *param_2 = 1;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10037000:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10065418)[iVar4]) {
      iVar4 = 0;
      goto LAB_10037024;
    }
  }
  *param_2 = 2;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10037024:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10065428)[iVar4]) {
      iVar4 = 0;
      goto LAB_10037048;
    }
  }
  *param_2 = 4;
  goto LAB_100375db;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10037048:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10065438)[iVar4]) goto LAB_1003706e;
  }
  if (param_5 < 0x264) {
LAB_1003706e:
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + iVar4) != (&DAT_10065448)[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar3 + iVar4) != "bestavailable"[iVar4]) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          puVar5 = param_2;
        } while (iVar4 != 0xe);
        goto LAB_100370ab;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    *param_2 = 6;
  }
  else {
    *param_2 = 5;
  }
LAB_100375db:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_10036f31;
}

