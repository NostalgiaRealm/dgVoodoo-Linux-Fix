/*
 * FUN_1002f53a at 1002f53a
 * undefined1 __fastcall FUN_1002f53a(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1002f53a-1002fe48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_1002f53a(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_1002f5ca:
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
      goto LAB_1002f647;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x13);
  if (iVar4 != 0) goto LAB_1002f629;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x13;
    puVar10 = local_18;
    goto LAB_1002fe22;
  }
  goto LAB_1002fe38;
  while (iVar8 = iVar8 + 1, iVar8 != 10) {
LAB_1002f647:
    if (*(char *)(iVar3 + iVar8) != "videocard"[iVar8]) {
      iVar8 = 0;
      goto LAB_1002f79a;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != (&DAT_1005697c)[iVar3]) {
        iVar3 = 0;
        goto LAB_1002f6b4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    *(undefined4 *)(local_c + 0x58) = 0;
    goto LAB_1002f84c;
  }
  goto LAB_1002f787;
  while (iVar8 = iVar8 + 1, iVar8 != 5) {
LAB_1002f79a:
    if (*(char *)(iVar3 + iVar8) != (&DAT_100569ec)[iVar8]) {
      iVar5 = 0;
      goto LAB_1002f8a0;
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
    iVar3 = FUN_10053433(pbVar6,(byte *)"%d %s");
    if (iVar3 != 1) {
      if (iVar3 != 2) goto LAB_1002fe38;
      if ((local_44c[0] != 'm') || (local_44c[1] != '\0')) {
        iVar3 = 0;
        do {
          if (local_44c[iVar3] != (&DAT_100569fc)[iVar3]) {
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
            goto LAB_1002f846;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
    }
    uVar2 = *(int *)(iVar5 + 0x60) << 0x14 | *(uint *)(iVar5 + 0x5c) >> 0xc;
    iVar3 = *(uint *)(iVar5 + 0x5c) << 0x14;
LAB_1002f846:
    *(int *)(iVar5 + 0x5c) = iVar3;
    *(uint *)(iVar5 + 0x60) = uVar2;
    goto LAB_1002f84c;
  }
  goto LAB_1002fe38;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_1002f8a0:
    if (*(char *)(iVar3 + iVar5) != "filtering"[iVar5]) {
      if (param_5 < 0x282) goto LAB_1002fb3b;
      iVar5 = 0;
      goto LAB_1002fa0f;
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
        goto LAB_1002f909;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0;
    goto LAB_1002f84c;
  }
  goto LAB_1002f787;
  while (iVar5 = iVar5 + 1, iVar5 != 0xb) {
LAB_1002fa0f:
    if (*(char *)(iVar3 + iVar5) != "mipmapping"[iVar5]) goto LAB_1002fb3b;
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
        goto LAB_1002fa78;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x7c) = 0;
    goto LAB_1002f84c;
  }
LAB_1002f787:
  cVar1 = '\x01';
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_1002fe38;
LAB_1002fb3b:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "keepfilterifpointsampled"[iVar5]) {
      if (0x281 < param_5) goto LAB_1002fbde;
      goto LAB_1002fb83;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (param_5 < 0x276) {
LAB_1002fb83:
    iVar5 = 0;
    do {
      if (*(char *)(iVar3 + iVar5) != "disablemipmapping"[iVar5]) goto LAB_1002fbde;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x12);
    if (iVar4 == 0) {
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_d = '\0';
        uVar7 = FUN_1002e0ef(0x12,param_3,param_4,local_8,&local_d,uVar2);
        cVar1 = (char)uVar7;
        *(uint *)(local_c + 0x7c) = (uint)(local_d != '\0');
        uVar9 = local_8;
      }
      goto LAB_1002fe38;
    }
  }
  else if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x19;
    puVar10 = local_1c;
    goto LAB_1002fe22;
  }
  goto LAB_1002f629;
LAB_1002fbde:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "resolution"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fc27;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  cVar1 = FUN_1002e207(0xb,param_3,param_4,local_8,local_2c,local_28,local_24,local_20,uVar2,0xb,
                       param_5);
  goto LAB_1002fe38;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_1002fc27:
    if (*(char *)(iVar3 + iVar5) != "antialiasing"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fc68;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_1002e350(0xd,param_3,param_4,local_8,local_30,uVar2);
      uVar9 = local_8;
    }
    goto LAB_1002fe38;
  }
  goto LAB_1002f629;
  while (iVar5 = iVar5 + 1, iVar5 != 0x18) {
LAB_1002fc68:
    if (*(char *)(iVar3 + iVar5) != "appcontrolledscreenmode"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fc9b;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x18;
    puVar10 = local_34;
    goto LAB_1002fe22;
  }
  goto LAB_1002f629;
  while (iVar5 = iVar5 + 1, iVar5 != 0x22) {
LAB_1002fc9b:
    if (*(char *)(iVar3 + iVar5) != "disablealtentertotogglescreenmode"[iVar5]) {
      if (param_5 < 0x27a) {
        iVar5 = 0;
        goto LAB_1002fcd7;
      }
      if (param_5 < 0x280) goto LAB_1002fd25;
      iVar5 = 0;
      goto LAB_1002fd0d;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x22;
    puVar10 = local_38;
    goto LAB_1002fe22;
  }
  goto LAB_1002f629;
  while (iVar5 = iVar5 + 1, iVar5 != 0x14) {
LAB_1002fcd7:
    if (*(char *)(iVar3 + iVar5) != "bilinearblitstretch"[iVar5]) goto LAB_1002fd25;
  }
  iVar5 = 0x14;
  goto LAB_1002fd1c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x15) {
LAB_1002fd0d:
    if (*(char *)(iVar3 + iVar5) != "bilinear2doperations"[iVar5]) goto LAB_1002fd25;
  }
LAB_1002fd1c:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    puVar10 = local_14;
    if (uVar2 != 0) {
LAB_1002fe22:
      uVar7 = FUN_1002e0ef(iVar5,param_3,param_4,local_8,puVar10,uVar2);
      cVar1 = (char)uVar7;
      uVar9 = local_8;
    }
    goto LAB_1002fe38;
  }
  goto LAB_1002f629;
LAB_1002fd25:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "phongshadingwhenpossible"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fd5f;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x19;
    puVar10 = local_3c;
    goto LAB_1002fe22;
  }
  goto LAB_1002f629;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_1002fd5f:
    if (*(char *)(iVar3 + iVar5) != "forceverticalsync"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fd92;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x12;
    puVar10 = local_40;
    goto LAB_1002fe22;
  }
  goto LAB_1002f629;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_1002fd92:
    if (*(char *)(iVar3 + iVar5) != "dgvoodoowatermark"[iVar5]) {
      iVar5 = 0;
      goto LAB_1002fdc2;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_1002fe38;
    iVar5 = 0x12;
    puVar10 = local_44;
    goto LAB_1002fe22;
  }
LAB_1002f629:
  cVar1 = '\0';
LAB_1002fe38:
  local_8 = uVar9 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_1002f5ca;
LAB_1002fdc2:
  if (*(char *)(iVar3 + iVar5) == "fastvideomemoryaccess"[iVar5]) goto code_r0x1002fdcb;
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
  if (iVar4 != 0) goto LAB_1002f629;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x14;
    puVar10 = local_4c;
    goto LAB_1002fe22;
  }
  goto LAB_1002fe38;
code_r0x1002fdcb:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0x16) goto code_r0x1002fdd1;
  goto LAB_1002fdc2;
code_r0x1002fdd1:
  if (iVar4 != 0) goto LAB_1002f629;
  cVar1 = '\x01';
  if (uVar2 == 0) goto LAB_1002fe38;
  iVar5 = 0x16;
  puVar10 = local_48;
  goto LAB_1002fe22;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_1002fa78:
    if (*(char *)(iVar5 + iVar3) != "disabled"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002fa9d;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 1;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xe) {
LAB_1002fa9d:
    if (*(char *)(iVar5 + iVar3) != "autogen_point"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002fac2;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 2;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x11) {
LAB_1002fac2:
    if (*(char *)(iVar5 + iVar3) != "autogen_bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002fada;
    }
  }
  goto LAB_1002fb2c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_1002fada:
    if (*(char *)(iVar5 + iVar3) != "autogen_bicubic"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002faf2;
    }
  }
  goto LAB_1002fb2c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_1002faf2:
    if (*(char *)(iVar5 + iVar3) != "autogen_lanczos-2"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002fb0a;
    }
  }
  goto LAB_1002fb2c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_1002fb0a:
    if (*(byte *)(iVar5 + iVar3) != "autogen_lanczos-3"[iVar3]) {
      uVar2 = -(uint)(*(byte *)(iVar5 + iVar3) < (byte)"autogen_lanczos-3"[iVar3]) | 1;
      goto LAB_1002fb22;
    }
  }
  uVar2 = 0;
LAB_1002fb22:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_1002fe38;
LAB_1002fb2c:
  *(undefined4 *)(local_c + 0x7c) = 3;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xd) {
LAB_1002f909:
    if (*(char *)(iVar5 + iVar3) != "pointsampled"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f92e;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x100;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_1002f92e:
    if (*(char *)(iVar5 + iVar3) != "bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f953;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x200;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_1002f953:
    if (*(char *)(iVar5 + iVar3) != "pointmip"[iVar3]) goto LAB_1002f97a;
  }
  if (param_5 < 0x282) {
LAB_1002f97a:
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "linearmip"[iVar3]) {
        iVar3 = 0;
        goto LAB_1002f9a6;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0x300;
  }
  else {
    *(undefined4 *)(local_c + 0x78) = 0x500;
  }
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 10) {
LAB_1002f9a6:
    if (*(char *)(iVar5 + iVar3) != "trilinear"[iVar3]) {
      local_8 = 0;
      cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar9,0,&local_8);
      if (cVar1 != '\0') {
        if (((int)local_8 < 1) || (0x10 < (int)local_8)) {
          cVar1 = '\0';
        }
        *(uint *)(local_c + 0x78) = local_8;
      }
      goto LAB_1002fe38;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x400;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xb) {
LAB_1002f6b4:
    if (*(char *)(iVar5 + iVar3) != "internal3d"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f6d6;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 1;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_1002f6d6:
    if (*(char *)(iVar5 + iVar3) != "geforce_ti_4800"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f6f8;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 2;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_1002f6f8:
    if (*(char *)(iVar5 + iVar3) != "ati_radeon_8500"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f71a;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 3;
  goto LAB_1002f84c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x14) {
LAB_1002f71a:
    if (*(char *)(iVar5 + iVar3) != "matrox_parhelia-512"[iVar3]) {
      iVar3 = 0;
      goto LAB_1002f73f;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 4;
LAB_1002f84c:
  cVar1 = '\x01';
  local_8 = uVar9 + 1;
  goto LAB_1002f5ca;
LAB_1002f73f:
  if (*(char *)(iVar5 + iVar3) == "geforce_fx_5700_ultra"[iVar3]) goto code_r0x1002f748;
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
  goto LAB_1002f84c;
code_r0x1002f748:
  iVar3 = iVar3 + 1;
  if (iVar3 == 0x16) goto code_r0x1002f74e;
  goto LAB_1002f73f;
code_r0x1002f74e:
  *(undefined4 *)(local_c + 0x58) = 5;
  goto LAB_1002f84c;
}

