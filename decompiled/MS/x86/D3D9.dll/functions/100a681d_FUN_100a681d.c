/*
 * FUN_100a681d at 100a681d
 * undefined1 __fastcall FUN_100a681d(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100a681d-100a712b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_100a681d(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  char local_44c [1024];
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  char local_d;
  int local_c;
  uint local_8;
  
  cVar1 = '\x01';
  local_8 = 0;
  local_18 = (undefined1 *)(param_2 + 0x80);
  local_1c = (undefined1 *)(param_2 + 0x87);
  local_20 = (undefined4 *)(param_2 + 0x74);
  local_24 = param_2 + 0x70;
  local_28 = (int *)(param_2 + 0x68);
  local_2c = (int *)(param_2 + 100);
  local_30 = (undefined4 *)(param_2 + 0x6c);
  local_34 = (undefined1 *)(param_2 + 0x81);
  local_38 = (undefined1 *)(param_2 + 0x82);
  local_14 = (undefined1 *)(param_2 + 0x84);
  local_3c = (undefined1 *)(param_2 + 0x85);
  local_40 = (undefined1 *)(param_2 + 0x86);
  local_44 = (undefined1 *)(param_2 + 0x83);
  local_48 = (undefined1 *)(param_2 + 0x88);
  local_4c = (undefined1 *)(param_2 + 0x89);
  local_c = param_2;
LAB_100a68ad:
  uVar9 = local_8;
  uVar2 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar2 <= uVar9) {
    return cVar1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))(param_4,uVar9);
  uVar9 = local_8;
  uVar2 = (**(code **)(*param_3 + 0x24))(param_4,local_8);
  iVar4 = (**(code **)(*param_3 + 0x30))(param_4,uVar9);
  uVar9 = local_8;
  iVar5 = local_c;
  iVar8 = 0;
  do {
    if (*(char *)(iVar3 + iVar8) != "disableandpassthru"[iVar8]) {
      iVar8 = 0;
      goto LAB_100a692a;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x13);
  if (iVar4 != 0) goto LAB_100a690c;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x13;
    puVar10 = local_18;
    goto LAB_100a7105;
  }
  goto LAB_100a711b;
  while (iVar8 = iVar8 + 1, iVar8 != 10) {
LAB_100a692a:
    if (*(char *)(iVar3 + iVar8) != "videocard"[iVar8]) {
      iVar8 = 0;
      goto LAB_100a6a7d;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != (&DAT_100d8d88)[iVar3]) {
        iVar3 = 0;
        goto LAB_100a6997;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    *(undefined4 *)(local_c + 0x58) = 0;
    goto LAB_100a6b2f;
  }
  goto LAB_100a6a6a;
  while (iVar8 = iVar8 + 1, iVar8 != 5) {
LAB_100a6a7d:
    if (*(char *)(iVar3 + iVar8) != (&DAT_100d8df8)[iVar8]) {
      iVar5 = 0;
      goto LAB_100a6b83;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  cVar1 = '\x01';
  if (uVar2 == 1) {
    *(undefined4 *)(local_c + 0x5c) = 0;
    *(undefined4 *)(local_c + 0x60) = 0;
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = FUN_100d0bff(pbVar6,(byte *)"%d %s");
    if (iVar3 != 1) {
      if (iVar3 != 2) goto LAB_100a711b;
      if ((local_44c[0] != 'm') || (local_44c[1] != '\0')) {
        iVar3 = 0;
        do {
          if (local_44c[iVar3] != (&DAT_100d8e08)[iVar3]) {
            if ((local_44c[0] != 'g') || (local_44c[1] != '\0')) {
              if (local_44c[0] != 'g') {
                return 0;
              }
              if (local_44c[1] != 'b') {
                return 0;
              }
              if (local_44c[2] != '\0') {
                return 0;
              }
            }
            uVar2 = *(int *)(iVar5 + 0x60) << 0x1e | *(uint *)(iVar5 + 0x5c) >> 2;
            iVar3 = *(uint *)(iVar5 + 0x5c) << 0x1e;
            goto LAB_100a6b29;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
    }
    uVar2 = *(int *)(iVar5 + 0x60) << 0x14 | *(uint *)(iVar5 + 0x5c) >> 0xc;
    iVar3 = *(uint *)(iVar5 + 0x5c) << 0x14;
LAB_100a6b29:
    *(int *)(iVar5 + 0x5c) = iVar3;
    *(uint *)(iVar5 + 0x60) = uVar2;
    goto LAB_100a6b2f;
  }
  goto LAB_100a711b;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100a6b83:
    if (*(char *)(iVar3 + iVar5) != "filtering"[iVar5]) {
      if (param_5 < 0x282) goto LAB_100a6e1e;
      iVar5 = 0;
      goto LAB_100a6cf2;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "appdriven"[iVar3]) {
        iVar3 = 0;
        goto LAB_100a6bec;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0;
    goto LAB_100a6b2f;
  }
  goto LAB_100a6a6a;
  while (iVar5 = iVar5 + 1, iVar5 != 0xb) {
LAB_100a6cf2:
    if (*(char *)(iVar3 + iVar5) != "mipmapping"[iVar5]) goto LAB_100a6e1e;
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "appdriven"[iVar3]) {
        iVar3 = 0;
        goto LAB_100a6d5b;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x7c) = 0;
    goto LAB_100a6b2f;
  }
LAB_100a6a6a:
  cVar1 = '\x01';
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_100a711b;
LAB_100a6e1e:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "keepfilterifpointsampled"[iVar5]) {
      if (0x281 < param_5) goto LAB_100a6ec1;
      goto LAB_100a6e66;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (param_5 < 0x276) {
LAB_100a6e66:
    iVar5 = 0;
    do {
      if (*(char *)(iVar3 + iVar5) != "disablemipmapping"[iVar5]) goto LAB_100a6ec1;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x12);
    if (iVar4 == 0) {
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_d = '\0';
        uVar7 = FUN_100a53d2(0x12,param_3,param_4,local_8,&local_d,uVar2);
        cVar1 = (char)uVar7;
        *(uint *)(local_c + 0x7c) = (uint)(local_d != '\0');
        uVar9 = local_8;
      }
      goto LAB_100a711b;
    }
  }
  else if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x19;
    puVar10 = local_1c;
    goto LAB_100a7105;
  }
  goto LAB_100a690c;
LAB_100a6ec1:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "resolution"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a6f0a;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  cVar1 = FUN_100a54ea(0xb,param_3,param_4,local_8,local_2c,local_28,local_24,local_20,uVar2,0xb,
                       param_5);
  goto LAB_100a711b;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_100a6f0a:
    if (*(char *)(iVar3 + iVar5) != "antialiasing"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a6f4b;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_100a5633(0xd,param_3,param_4,local_8,local_30,uVar2);
      uVar9 = local_8;
    }
    goto LAB_100a711b;
  }
  goto LAB_100a690c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x18) {
LAB_100a6f4b:
    if (*(char *)(iVar3 + iVar5) != "appcontrolledscreenmode"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a6f7e;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x18;
    puVar10 = local_34;
    goto LAB_100a7105;
  }
  goto LAB_100a690c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x22) {
LAB_100a6f7e:
    if (*(char *)(iVar3 + iVar5) != "disablealtentertotogglescreenmode"[iVar5]) {
      if (param_5 < 0x27a) {
        iVar5 = 0;
        goto LAB_100a6fba;
      }
      if (param_5 < 0x280) goto LAB_100a7008;
      iVar5 = 0;
      goto LAB_100a6ff0;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x22;
    puVar10 = local_38;
    goto LAB_100a7105;
  }
  goto LAB_100a690c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x14) {
LAB_100a6fba:
    if (*(char *)(iVar3 + iVar5) != "bilinearblitstretch"[iVar5]) goto LAB_100a7008;
  }
  iVar5 = 0x14;
  goto LAB_100a6fff;
  while (iVar5 = iVar5 + 1, iVar5 != 0x15) {
LAB_100a6ff0:
    if (*(char *)(iVar3 + iVar5) != "bilinear2doperations"[iVar5]) goto LAB_100a7008;
  }
LAB_100a6fff:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    puVar10 = local_14;
    if (uVar2 != 0) {
LAB_100a7105:
      uVar7 = FUN_100a53d2(iVar5,param_3,param_4,local_8,puVar10,uVar2);
      cVar1 = (char)uVar7;
      uVar9 = local_8;
    }
    goto LAB_100a711b;
  }
  goto LAB_100a690c;
LAB_100a7008:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "phongshadingwhenpossible"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a7042;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x19;
    puVar10 = local_3c;
    goto LAB_100a7105;
  }
  goto LAB_100a690c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_100a7042:
    if (*(char *)(iVar3 + iVar5) != "forceverticalsync"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a7075;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x12;
    puVar10 = local_40;
    goto LAB_100a7105;
  }
  goto LAB_100a690c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_100a7075:
    if (*(char *)(iVar3 + iVar5) != "dgvoodoowatermark"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a70a5;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_100a711b;
    iVar5 = 0x12;
    puVar10 = local_44;
    goto LAB_100a7105;
  }
LAB_100a690c:
  cVar1 = '\0';
LAB_100a711b:
  local_8 = uVar9 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_100a68ad;
LAB_100a70a5:
  if (*(char *)(iVar3 + iVar5) == "fastvideomemoryaccess"[iVar5]) goto code_r0x100a70ae;
  if (param_5 < 0x286) {
    return 0;
  }
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "disabled3dtnldevice"[iVar5]) {
      return 0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x14);
  if (iVar4 != 0) goto LAB_100a690c;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x14;
    puVar10 = local_4c;
    goto LAB_100a7105;
  }
  goto LAB_100a711b;
code_r0x100a70ae:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0x16) goto code_r0x100a70b4;
  goto LAB_100a70a5;
code_r0x100a70b4:
  if (iVar4 != 0) goto LAB_100a690c;
  cVar1 = '\x01';
  if (uVar2 == 0) goto LAB_100a711b;
  iVar5 = 0x16;
  puVar10 = local_48;
  goto LAB_100a7105;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_100a6d5b:
    if (*(char *)(iVar5 + iVar3) != "disabled"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6d80;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 1;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0xe) {
LAB_100a6d80:
    if (*(char *)(iVar5 + iVar3) != "autogen_point"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6da5;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 2;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x11) {
LAB_100a6da5:
    if (*(char *)(iVar5 + iVar3) != "autogen_bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6dbd;
    }
  }
  goto LAB_100a6e0f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_100a6dbd:
    if (*(char *)(iVar5 + iVar3) != "autogen_bicubic"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6dd5;
    }
  }
  goto LAB_100a6e0f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_100a6dd5:
    if (*(char *)(iVar5 + iVar3) != "autogen_lanczos-2"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6ded;
    }
  }
  goto LAB_100a6e0f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_100a6ded:
    if (*(byte *)(iVar5 + iVar3) != "autogen_lanczos-3"[iVar3]) {
      uVar2 = -(uint)(*(byte *)(iVar5 + iVar3) < (byte)"autogen_lanczos-3"[iVar3]) | 1;
      goto LAB_100a6e05;
    }
  }
  uVar2 = 0;
LAB_100a6e05:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_100a711b;
LAB_100a6e0f:
  *(undefined4 *)(local_c + 0x7c) = 3;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0xd) {
LAB_100a6bec:
    if (*(char *)(iVar5 + iVar3) != "pointsampled"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6c11;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x100;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_100a6c11:
    if (*(char *)(iVar5 + iVar3) != "bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6c36;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x200;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_100a6c36:
    if (*(char *)(iVar5 + iVar3) != "pointmip"[iVar3]) goto LAB_100a6c5d;
  }
  if (param_5 < 0x282) {
LAB_100a6c5d:
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "linearmip"[iVar3]) {
        iVar3 = 0;
        goto LAB_100a6c89;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0x300;
  }
  else {
    *(undefined4 *)(local_c + 0x78) = 0x500;
  }
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 10) {
LAB_100a6c89:
    if (*(char *)(iVar5 + iVar3) != "trilinear"[iVar3]) {
      local_8 = 0;
      cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar9,0,&local_8);
      if (cVar1 != '\0') {
        if (((int)local_8 < 1) || (0x10 < (int)local_8)) {
          cVar1 = '\0';
        }
        *(uint *)(local_c + 0x78) = local_8;
      }
      goto LAB_100a711b;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x400;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0xb) {
LAB_100a6997:
    if (*(char *)(iVar5 + iVar3) != "internal3d"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a69b9;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 1;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_100a69b9:
    if (*(char *)(iVar5 + iVar3) != "geforce_ti_4800"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a69db;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 2;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_100a69db:
    if (*(char *)(iVar5 + iVar3) != "ati_radeon_8500"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a69fd;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 3;
  goto LAB_100a6b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 0x14) {
LAB_100a69fd:
    if (*(char *)(iVar5 + iVar3) != "matrox_parhelia-512"[iVar3]) {
      iVar3 = 0;
      goto LAB_100a6a22;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 4;
LAB_100a6b2f:
  cVar1 = '\x01';
  local_8 = uVar9 + 1;
  goto LAB_100a68ad;
LAB_100a6a22:
  if (*(char *)(iVar5 + iVar3) == "geforce_fx_5700_ultra"[iVar3]) goto code_r0x100a6a2b;
  iVar3 = 0;
  do {
    if (*(char *)(iVar5 + iVar3) != "geforce_9800_gt"[iVar3]) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x10);
  if (param_5 < 0x277) {
    return 0;
  }
  *(undefined4 *)(local_c + 0x58) = 6;
  goto LAB_100a6b2f;
code_r0x100a6a2b:
  iVar3 = iVar3 + 1;
  if (iVar3 == 0x16) goto code_r0x100a6a31;
  goto LAB_100a6a22;
code_r0x100a6a31:
  *(undefined4 *)(local_c + 0x58) = 5;
  goto LAB_100a6b2f;
}

