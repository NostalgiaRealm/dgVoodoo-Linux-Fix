/*
 * FUN_10032014 at 10032014
 * char __fastcall FUN_10032014(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10032014-10032653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_10032014(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10032092:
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
      goto LAB_100321dd;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 10);
  if (iVar4 != 0) {
    return '\0';
  }
  if (uVar2 != 1) goto LAB_100321ca;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "voodoo_graphics"[iVar4]) {
      iVar4 = 0;
      goto LAB_10032146;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  *(undefined4 *)(param_2 + 0x27) = 0;
  goto LAB_10032136;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_100321dd:
    if (*(char *)(iVar3 + iVar6) != "onboardram"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032230;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100314d8(0xb,param_3,param_4,local_c,param_2 + 0x2b,uVar2);
      *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
    }
    goto LAB_10032643;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x10) {
LAB_10032230:
    if (*(char *)(iVar3 + iVar6) != "memorysizeoftmu"[iVar6]) {
      iVar6 = 0;
      goto LAB_1003227c;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100314d8(0x10,param_3,param_4,local_c,param_2 + 0x2f,uVar2);
      *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
    }
    goto LAB_10032643;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_1003227c:
    if (*(char *)(iVar3 + iVar6) != "numberoftmus"[iVar6]) {
      iVar6 = 0;
      if (0x262 < param_5) goto LAB_1003232b;
      goto LAB_100322c9;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100314d8(0xd,param_3,param_4,local_c,param_2 + 0x33,uVar2);
    }
    goto LAB_10032643;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x14) {
LAB_100322c9:
    if (*(char *)(iVar3 + iVar6) != "forcebilinearfilter"[iVar6]) goto LAB_100323ed;
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      local_5 = '\0';
      uVar5 = FUN_1003143f(0x14,param_3,param_4,local_c,&local_5,uVar2);
      cVar1 = (char)uVar5;
      uVar5 = 0;
      if (local_5 != '\0') {
        uVar5 = 0x200;
      }
      *(undefined4 *)(param_2 + 0x4b) = uVar5;
    }
    goto LAB_10032643;
  }
  goto LAB_100321f8;
LAB_100323ed:
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "disablemipmapping"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032425;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x12);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x4f);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_10032425:
    if (*(char *)(iVar3 + iVar6) != "resolution"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032465;
    }
  }
  cVar1 = FUN_10031557(0xb,param_3,param_4,local_c,(int *)(param_2 + 0x37),(int *)(param_2 + 0x3b),
                       param_2 + 0x43,(undefined4 *)(param_2 + 0x47),uVar2,0xb,param_5);
  goto LAB_10032643;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_10032465:
    if (*(char *)(iVar3 + iVar6) != "antialiasing"[iVar6]) {
      iVar6 = 0;
      goto LAB_100324ac;
    }
  }
  if (uVar2 != 0) {
    cVar1 = FUN_100316a0(0xd,param_3,param_4,local_c,(undefined4 *)(param_2 + 0x3f),uVar2);
  }
  goto LAB_10032643;
  while (iVar6 = iVar6 + 1, iVar6 != 0x15) {
LAB_100324ac:
    if (*(char *)(iVar3 + iVar6) != "enableglidegammaramp"[iVar6]) {
      iVar6 = 0;
      goto LAB_100324df;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x15;
    puVar7 = (undefined1 *)(param_2 + 0x50);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x12) {
LAB_100324df:
    if (*(char *)(iVar3 + iVar6) != "forceverticalsync"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032512;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x52);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x1c) {
LAB_10032512:
    if (*(char *)(iVar3 + iVar6) != "forceemulatingtruepciaccess"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032545;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x1c;
    puVar7 = (undefined1 *)(param_2 + 0x53);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_10032545:
    if (*(char *)(iVar3 + iVar6) != "16bitdepthbuffer"[iVar6]) {
      iVar6 = 0;
      goto LAB_10032578;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x54);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0xe) {
LAB_10032578:
    if (*(char *)(iVar3 + iVar6) != "3dfxwatermark"[iVar6]) {
      iVar6 = 0;
      goto LAB_100325ab;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0xe;
    puVar7 = (undefined1 *)(param_2 + 0x55);
    goto LAB_1003262a;
  }
  goto LAB_100321f8;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_100325ab:
    if (*(char *)(iVar3 + iVar6) != "3dfxsplashscreen"[iVar6]) {
      iVar6 = 0;
      goto LAB_100325d7;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x56);
    goto LAB_1003262a;
  }
LAB_100321f8:
  cVar1 = '\0';
LAB_10032643:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_10032092;
LAB_100325d7:
  if (*(char *)(iVar3 + iVar6) == "pointcastpalette"[iVar6]) goto code_r0x100325e0;
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "enableinactiveappstate"[iVar6]) {
      return '\0';
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x17);
  if (iVar4 != 0) goto LAB_100321f8;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    uVar5 = 0x17;
    puVar7 = (undefined1 *)(param_2 + 0x57);
    goto LAB_1003262a;
  }
  goto LAB_10032643;
code_r0x100325e0:
  iVar6 = iVar6 + 1;
  if (iVar6 == 0x11) goto code_r0x100325e6;
  goto LAB_100325d7;
code_r0x100325e6:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10032643;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x51);
LAB_1003262a:
    uVar5 = FUN_1003143f(uVar5,param_3,param_4,local_c,puVar7,uVar2);
    cVar1 = (char)uVar5;
    goto LAB_10032643;
  }
  goto LAB_100321f8;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_10032397:
    if (*(char *)(iVar3 + iVar4) != "pointsampled"[iVar4]) {
      iVar4 = 0;
      goto LAB_100323bc;
    }
  }
  *(undefined4 *)(param_2 + 0x4b) = 0x100;
  goto LAB_10032136;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100323bc:
    if (*(byte *)(iVar3 + iVar4) != "bilinear"[iVar4]) {
      uVar2 = -(uint)(*(byte *)(iVar3 + iVar4) < (byte)"bilinear"[iVar4]) | 1;
      goto LAB_100323d4;
    }
  }
  uVar2 = 0;
LAB_100323d4:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_10032643;
  *(undefined4 *)(param_2 + 0x4b) = 0x200;
  goto LAB_10032136;
  while (iVar4 = iVar4 + 1, iVar4 != 0xc) {
LAB_10032146:
    if (*(char *)(iVar3 + iVar4) != "voodoo_rush"[iVar4]) {
      iVar4 = 0;
      goto LAB_10032168;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 1;
  goto LAB_10032136;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10032168:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10059c28)[iVar4]) {
      iVar4 = 0;
      goto LAB_1003218a;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 2;
LAB_10032136:
  cVar1 = '\x01';
  local_c = local_c + 1;
  goto LAB_10032092;
LAB_1003218a:
  if (*(char *)(iVar3 + iVar4) == "voodoo_banshee"[iVar4]) goto code_r0x10032193;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "other_greater"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xe);
  *(undefined4 *)(param_2 + 0x27) = 4;
  goto LAB_10032136;
code_r0x10032193:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xf) goto code_r0x10032199;
  goto LAB_1003218a;
code_r0x10032199:
  *(undefined4 *)(param_2 + 0x27) = 3;
  goto LAB_10032136;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_1003232b:
    if (*(char *)(iVar3 + iVar6) != "tmufiltering"[iVar6]) goto LAB_100323ed;
  }
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != "appdriven"[iVar4]) {
          iVar4 = 0;
          goto LAB_10032397;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *(undefined4 *)(param_2 + 0x4b) = 0;
      goto LAB_10032136;
    }
LAB_100321ca:
    cVar1 = '\x01';
    if (uVar2 < 2) goto LAB_10032643;
  }
  return '\0';
}

