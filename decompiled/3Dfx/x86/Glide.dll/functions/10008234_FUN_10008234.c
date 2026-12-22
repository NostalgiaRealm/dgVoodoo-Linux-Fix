/*
 * FUN_10008234 at 10008234
 * char __fastcall FUN_10008234(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10008234-10008873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_10008234(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_100082b2:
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
      goto LAB_100083fd;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 10);
  if (iVar4 != 0) {
    return '\0';
  }
  if (uVar2 != 1) goto LAB_100083ea;
  iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "voodoo_graphics"[iVar4]) {
      iVar4 = 0;
      goto LAB_10008366;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  *(undefined4 *)(param_2 + 0x27) = 0;
  goto LAB_10008356;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_100083fd:
    if (*(char *)(iVar3 + iVar6) != "onboardram"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008450;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100076f8(0xb,param_3,param_4,local_c,param_2 + 0x2b,uVar2);
      *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
    }
    goto LAB_10008863;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x10) {
LAB_10008450:
    if (*(char *)(iVar3 + iVar6) != "memorysizeoftmu"[iVar6]) {
      iVar6 = 0;
      goto LAB_1000849c;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100076f8(0x10,param_3,param_4,local_c,param_2 + 0x2f,uVar2);
      *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
    }
    goto LAB_10008863;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_1000849c:
    if (*(char *)(iVar3 + iVar6) != "numberoftmus"[iVar6]) {
      iVar6 = 0;
      if (0x262 < param_5) goto LAB_1000854b;
      goto LAB_100084e9;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100076f8(0xd,param_3,param_4,local_c,param_2 + 0x33,uVar2);
    }
    goto LAB_10008863;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x14) {
LAB_100084e9:
    if (*(char *)(iVar3 + iVar6) != "forcebilinearfilter"[iVar6]) goto LAB_1000860d;
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      local_5 = '\0';
      uVar5 = FUN_1000765f(0x14,param_3,param_4,local_c,&local_5,uVar2);
      cVar1 = (char)uVar5;
      uVar5 = 0;
      if (local_5 != '\0') {
        uVar5 = 0x200;
      }
      *(undefined4 *)(param_2 + 0x4b) = uVar5;
    }
    goto LAB_10008863;
  }
  goto LAB_10008418;
LAB_1000860d:
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "disablemipmapping"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008645;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x12);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x4f);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0xb) {
LAB_10008645:
    if (*(char *)(iVar3 + iVar6) != "resolution"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008685;
    }
  }
  cVar1 = FUN_10007777(0xb,param_3,param_4,local_c,(int *)(param_2 + 0x37),(int *)(param_2 + 0x3b),
                       param_2 + 0x43,(undefined4 *)(param_2 + 0x47),uVar2,0xb,param_5);
  goto LAB_10008863;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_10008685:
    if (*(char *)(iVar3 + iVar6) != "antialiasing"[iVar6]) {
      iVar6 = 0;
      goto LAB_100086cc;
    }
  }
  if (uVar2 != 0) {
    cVar1 = FUN_100078c0(0xd,param_3,param_4,local_c,(undefined4 *)(param_2 + 0x3f),uVar2);
  }
  goto LAB_10008863;
  while (iVar6 = iVar6 + 1, iVar6 != 0x15) {
LAB_100086cc:
    if (*(char *)(iVar3 + iVar6) != "enableglidegammaramp"[iVar6]) {
      iVar6 = 0;
      goto LAB_100086ff;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x15;
    puVar7 = (undefined1 *)(param_2 + 0x50);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x12) {
LAB_100086ff:
    if (*(char *)(iVar3 + iVar6) != "forceverticalsync"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008732;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x12;
    puVar7 = (undefined1 *)(param_2 + 0x52);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x1c) {
LAB_10008732:
    if (*(char *)(iVar3 + iVar6) != "forceemulatingtruepciaccess"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008765;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x1c;
    puVar7 = (undefined1 *)(param_2 + 0x53);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_10008765:
    if (*(char *)(iVar3 + iVar6) != "16bitdepthbuffer"[iVar6]) {
      iVar6 = 0;
      goto LAB_10008798;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x54);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0xe) {
LAB_10008798:
    if (*(char *)(iVar3 + iVar6) != "3dfxwatermark"[iVar6]) {
      iVar6 = 0;
      goto LAB_100087cb;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0xe;
    puVar7 = (undefined1 *)(param_2 + 0x55);
    goto LAB_1000884a;
  }
  goto LAB_10008418;
  while (iVar6 = iVar6 + 1, iVar6 != 0x11) {
LAB_100087cb:
    if (*(char *)(iVar3 + iVar6) != "3dfxsplashscreen"[iVar6]) {
      iVar6 = 0;
      goto LAB_100087f7;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x56);
    goto LAB_1000884a;
  }
LAB_10008418:
  cVar1 = '\0';
LAB_10008863:
  local_c = local_c + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_100082b2;
LAB_100087f7:
  if (*(char *)(iVar3 + iVar6) == "pointcastpalette"[iVar6]) goto code_r0x10008800;
  iVar6 = 0;
  do {
    if (*(char *)(iVar3 + iVar6) != "enableinactiveappstate"[iVar6]) {
      return '\0';
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x17);
  if (iVar4 != 0) goto LAB_10008418;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    uVar5 = 0x17;
    puVar7 = (undefined1 *)(param_2 + 0x57);
    goto LAB_1000884a;
  }
  goto LAB_10008863;
code_r0x10008800:
  iVar6 = iVar6 + 1;
  if (iVar6 == 0x11) goto code_r0x10008806;
  goto LAB_100087f7;
code_r0x10008806:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10008863;
    uVar5 = 0x11;
    puVar7 = (undefined1 *)(param_2 + 0x51);
LAB_1000884a:
    uVar5 = FUN_1000765f(uVar5,param_3,param_4,local_c,puVar7,uVar2);
    cVar1 = (char)uVar5;
    goto LAB_10008863;
  }
  goto LAB_10008418;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_100085b7:
    if (*(char *)(iVar3 + iVar4) != "pointsampled"[iVar4]) {
      iVar4 = 0;
      goto LAB_100085dc;
    }
  }
  *(undefined4 *)(param_2 + 0x4b) = 0x100;
  goto LAB_10008356;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_100085dc:
    if (*(byte *)(iVar3 + iVar4) != "bilinear"[iVar4]) {
      uVar2 = -(uint)(*(byte *)(iVar3 + iVar4) < (byte)"bilinear"[iVar4]) | 1;
      goto LAB_100085f4;
    }
  }
  uVar2 = 0;
LAB_100085f4:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_10008863;
  *(undefined4 *)(param_2 + 0x4b) = 0x200;
  goto LAB_10008356;
  while (iVar4 = iVar4 + 1, iVar4 != 0xc) {
LAB_10008366:
    if (*(char *)(iVar3 + iVar4) != "voodoo_rush"[iVar4]) {
      iVar4 = 0;
      goto LAB_10008388;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 1;
  goto LAB_10008356;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_10008388:
    if (*(char *)(iVar3 + iVar4) != (&DAT_10052c04)[iVar4]) {
      iVar4 = 0;
      goto LAB_100083aa;
    }
  }
  *(undefined4 *)(param_2 + 0x27) = 2;
LAB_10008356:
  cVar1 = '\x01';
  local_c = local_c + 1;
  goto LAB_100082b2;
LAB_100083aa:
  if (*(char *)(iVar3 + iVar4) == "voodoo_banshee"[iVar4]) goto code_r0x100083b3;
  iVar4 = 0;
  do {
    if (*(char *)(iVar3 + iVar4) != "other_greater"[iVar4]) {
      return '\0';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xe);
  *(undefined4 *)(param_2 + 0x27) = 4;
  goto LAB_10008356;
code_r0x100083b3:
  iVar4 = iVar4 + 1;
  if (iVar4 == 0xf) goto code_r0x100083b9;
  goto LAB_100083aa;
code_r0x100083b9:
  *(undefined4 *)(param_2 + 0x27) = 3;
  goto LAB_10008356;
  while (iVar6 = iVar6 + 1, iVar6 != 0xd) {
LAB_1000854b:
    if (*(char *)(iVar3 + iVar6) != "tmufiltering"[iVar6]) goto LAB_1000860d;
  }
  if (iVar4 == 0) {
    if (uVar2 == 1) {
      iVar3 = (**(code **)(*param_3 + 0x28))(param_4,local_c,0);
      iVar4 = 0;
      do {
        if (*(char *)(iVar3 + iVar4) != "appdriven"[iVar4]) {
          iVar4 = 0;
          goto LAB_100085b7;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 10);
      *(undefined4 *)(param_2 + 0x4b) = 0;
      goto LAB_10008356;
    }
LAB_100083ea:
    cVar1 = '\x01';
    if (uVar2 < 2) goto LAB_10008863;
  }
  return '\0';
}

