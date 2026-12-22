/*
 * FUN_10083eca at 10083eca
 * char __fastcall FUN_10083eca(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10083eca-10084509
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_10083eca(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_c;
  char local_5;
  
  local_c = 0;
  cVar1 = '\x01';
LAB_10083f48:
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= local_c) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,local_c);
  uVar2 = (**(code **)(*param_3 + 0x24))(param_4,local_c);
  iVar4 = (**(code **)(*param_3 + 0x30))(param_4,local_c);
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "videocard"[iVar6]) {
      iVar6 = 0;
      goto LAB_10084093;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 10);
  if (iVar4 != 0) {
    return '\0';
  }
  if (uVar2 != 1) goto LAB_10084080;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "voodoo_graphics"[iVar4]) {
      iVar4 = 0;
      goto LAB_10083ffc;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  *(undefined4 *)(param_2 + 0x27) = 0;
  goto LAB_10083fec;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_10084093:
    if (*(char *)(iVar3 + iVar6) != "onboardram"[iVar6]) {
      iVar6 = 0;
      goto LAB_100840e6;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_1008338e(0xb,param_3,param_4,local_c,param_2 + 0x2b,uVar2);
      *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
    }
    goto LAB_100844f9;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x10) {
LAB_100840e6:
    if (*(char *)(iVar3 + iVar6) != "memorysizeoftmu"[iVar6]) {
      iVar6 = 0;
      goto LAB_10084132;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_1008338e(0x10,param_3,param_4,local_c,param_2 + 0x2f,uVar2);
      *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
    }
    goto LAB_100844f9;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_10084132:
    if (*(char *)(iVar3 + iVar6) != "numberoftmus"[iVar6]) {
      iVar6 = 0;
      if (0x262 < param_5) goto LAB_100841e1;
      goto LAB_1008417f;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_1008338e(0xd,param_3,param_4,local_c,param_2 + 0x33,uVar2);
    }
    goto LAB_100844f9;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x14) {
LAB_1008417f:
    if (*(char *)(iVar3 + iVar6) != "forcebilinearfilter"[iVar6]) goto LAB_100842a3;
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      local_5 = '\0';
      uVar5 = FUN_100832f5(0x14,param_3,param_4,local_c,&local_5,uVar2);
      cVar1 = (char)uVar5;
      uVar5 = 0;
      if (local_5 != '\0') {
        uVar5 = 0x200;
      }
      *(undefined4 *)(param_2 + 0x4b) = uVar5;
    }
    goto LAB_100844f9;
  }
  goto LAB_100840ae;
LAB_100842a3:
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "disablemipmapping"[iVar6]) {
      iVar6 = 0;
      goto LAB_100842db;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x12);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x4f);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_100842db:
    if (*(char *)(iVar3 + iVar6) != "resolution"[iVar6]) {
      iVar6 = 0;
      goto LAB_1008431b;
    }
  }
  cVar1 = FUN_1008340d(0xb,param_3,param_4,local_c,(int *)(param_2 + 0x37),(int *)(param_2 + 0x3b),
                       param_2 + 0x43,(undefined4 *)(param_2 + 0x47),uVar2,0xb,param_5);
  goto LAB_100844f9;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_1008431b:
    if (*(char *)(iVar3 + iVar6) != "antialiasing"[iVar6]) {
      iVar6 = 0;
      goto LAB_10084362;
    }
  }
  if (uVar2 != 0) {
    cVar1 = FUN_10083556(0xd,param_3,param_4,local_c,(undefined4 *)(param_2 + 0x3f),uVar2);
  }
  goto LAB_100844f9;
  while (iVar6 = iVar6 + 1, iVar6 != 0x15) {
LAB_10084362:
    if (*(char *)(iVar3 + iVar6) != "enableglidegammaramp"[iVar6]) {
      iVar6 = 0;
      goto LAB_10084395;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x15;
    puVar7 = (undefined1 *)(param_2 + 0x50);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x12) {
LAB_10084395:
    if (*(char *)(iVar3 + iVar6) != "forceverticalsync"[iVar6]) {
      iVar6 = 0;
      goto LAB_100843c8;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x52);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x1c) {
LAB_100843c8:
    if (*(char *)(iVar3 + iVar6) != "forceemulatingtruepciaccess"[iVar6]) {
      iVar6 = 0;
      goto LAB_100843fb;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x1c;
    puVar7 = (undefined1 *)(param_2 + 0x53);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_100843fb:
    if (*(char *)(iVar3 + iVar6) != "16bitdepthbuffer"[iVar6]) {
      iVar6 = 0;
      goto LAB_1008442e;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x54);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0xe) {
LAB_1008442e:
    if (*(char *)(iVar3 + iVar6) != "3dfxwatermark"[iVar6]) {
      iVar6 = 0;
      goto LAB_10084461;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0xe;
    puVar7 = (undefined1 *)(param_2 + 0x55);
    goto LAB_100844e0;
  }
  goto LAB_100840ae;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_10084461:
    if (*(char *)(iVar3 + iVar6) != "3dfxsplashscreen"[iVar6]) {
      iVar6 = 0;
      goto LAB_1008448d;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x56);
    goto LAB_100844e0;
  }
LAB_100840ae:
  cVar1 = '\0';
LAB_100844f9:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_10083f48;
LAB_1008448d:
  if (*(char *)(iVar3 + iVar6) == "pointcastpalette"[iVar6]) goto code_r0x10084496;
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "enableinactiveappstate"[iVar6]) {
      return '\0';
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x17);
  if (iVar4 != 0) goto LAB_100840ae;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    uVar5 = 0x17;
    puVar7 = (undefined1 *)(param_2 + 0x57);
    goto LAB_100844e0;
  }
  goto LAB_100844f9;
code_r0x10084496:
  iVar6 = iVar6 + 1;
  if (iVar6 == 0x11) goto code_r0x1008449c;
  goto LAB_1008448d;
code_r0x1008449c:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100844f9;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x51);
LAB_100844e0:
    uVar5 = FUN_100832f5(uVar5,param_3,param_4,local_c,puVar7,uVar2);
    cVar1 = (char)uVar5;
    goto LAB_100844f9;
  }
  goto LAB_100840ae;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1008424d:
    if (*(char *)(iVar3 + iVar4) != "pointsampled"[iVar4]) {
      iVar4 = 0;
      goto LAB_10084272;
    }
  }
  *(undefined4 *)(param_2 + 0x4b) = 0x100;
  goto LAB_10083fec;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10084272:
    if (*(byte *)(iVar3 + iVar4) != "bilinear"[iVar4]) {
      uVar2 = -(uint)(*(byte *)(iVar3 + iVar4) < (byte)"bilinear"[iVar4]) | 1;
      goto LAB_1008428a;
    }
  }
  uVar2 = 0;
LAB_1008428a:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_100844f9;
  *(undefined4 *)(param_2 + 0x4b) = 0x200;
  goto LAB_10083fec;
  while (iVar4 = iVar4 + 1, iVar4 != 0xc) {
LAB_10083ffc:
    if (*(char *)(iVar3 + iVar4) != "voodoo_rush"[iVar4]) {
      iVar4 = 0;
      goto LAB_1008401e;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 1;
  goto LAB_10083fec;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1008401e:
    if (*(char *)(iVar3 + iVar4) != (&DAT_100b5158)[iVar4]) {
      iVar4 = 0;
      goto LAB_10084040;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 2;
LAB_10083fec:
  cVar1 = '\x01';
  local_c = local_c + 1;
  goto LAB_10083f48;
LAB_10084040:
  if (*(char *)(iVar3 + iVar4) == "voodoo_banshee"[iVar4]) goto code_r0x10084049;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "other_greater"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xe);
  *(undefined4 *)(param_2 + 0x27) = 4;
  goto LAB_10083fec;
code_r0x10084049:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xf) goto code_r0x1008404f;
  goto LAB_10084040;
code_r0x1008404f:
  *(undefined4 *)(param_2 + 0x27) = 3;
  goto LAB_10083fec;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_100841e1:
    if (*(char *)(iVar3 + iVar6) != "tmufiltering"[iVar6]) goto LAB_100842a3;
  }
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != "appdriven"[iVar4]) {
          iVar4 = 0;
          goto LAB_1008424d;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *(undefined4 *)(param_2 + 0x4b) = 0;
      goto LAB_10083fec;
    }
LAB_10084080:
    cVar1 = '\x01';
    if (uVar2 < 2) goto LAB_100844f9;
  }
  return '\0';
}

