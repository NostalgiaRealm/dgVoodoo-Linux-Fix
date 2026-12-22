/*
 * FUN_1000876a at 1000876a
 * undefined1 __fastcall FUN_1000876a(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1000876a-10009078
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_1000876a(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_100087fa:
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
      goto LAB_10008877;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x13);
  if (iVar4 != 0) goto LAB_10008859;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x13;
    puVar10 = local_18;
    goto LAB_10009052;
  }
  goto LAB_10009068;
  while (iVar8 = iVar8 + 1, iVar8 != 10) {
LAB_10008877:
    if (*(char *)(iVar3 + iVar8) != "videocard"[iVar8]) {
      iVar8 = 0;
      goto LAB_100089ca;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != (&DAT_10051e04)[iVar3]) {
        iVar3 = 0;
        goto LAB_100088e4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    *(undefined4 *)(local_c + 0x58) = 0;
    goto LAB_10008a7c;
  }
  goto LAB_100089b7;
  while (iVar8 = iVar8 + 1, iVar8 != 5) {
LAB_100089ca:
    if (*(char *)(iVar3 + iVar8) != (&DAT_10051e74)[iVar8]) {
      iVar5 = 0;
      goto LAB_10008ad0;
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
    iVar3 = FUN_1005075e(pbVar6,(byte *)"%d %s");
    if (iVar3 != 1) {
      if (iVar3 != 2) goto LAB_10009068;
      if ((local_44c[0] != 'm') || (local_44c[1] != '\0')) {
        iVar3 = 0;
        do {
          if (local_44c[iVar3] != (&DAT_10051e84)[iVar3]) {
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
            goto LAB_10008a76;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
    }
    uVar2 = *(int *)(iVar5 + 0x60) << 0x14 | *(uint *)(iVar5 + 0x5c) >> 0xc;
    iVar3 = *(uint *)(iVar5 + 0x5c) << 0x14;
LAB_10008a76:
    *(int *)(iVar5 + 0x5c) = iVar3;
    *(uint *)(iVar5 + 0x60) = uVar2;
    goto LAB_10008a7c;
  }
  goto LAB_10009068;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10008ad0:
    if (*(char *)(iVar3 + iVar5) != "filtering"[iVar5]) {
      if (param_5 < 0x282) goto LAB_10008d6b;
      iVar5 = 0;
      goto LAB_10008c3f;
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
        goto LAB_10008b39;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0;
    goto LAB_10008a7c;
  }
  goto LAB_100089b7;
  while (iVar5 = iVar5 + 1, iVar5 != 0xb) {
LAB_10008c3f:
    if (*(char *)(iVar3 + iVar5) != "mipmapping"[iVar5]) goto LAB_10008d6b;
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
        goto LAB_10008ca8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x7c) = 0;
    goto LAB_10008a7c;
  }
LAB_100089b7:
  cVar1 = '\x01';
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_10009068;
LAB_10008d6b:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "keepfilterifpointsampled"[iVar5]) {
      if (0x281 < param_5) goto LAB_10008e0e;
      goto LAB_10008db3;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (param_5 < 0x276) {
LAB_10008db3:
    iVar5 = 0;
    do {
      if (*(char *)(iVar3 + iVar5) != "disablemipmapping"[iVar5]) goto LAB_10008e0e;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x12);
    if (iVar4 == 0) {
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_d = '\0';
        uVar7 = FUN_1000731f(0x12,param_3,param_4,local_8,&local_d,uVar2);
        cVar1 = (char)uVar7;
        *(uint *)(local_c + 0x7c) = (uint)(local_d != '\0');
        uVar9 = local_8;
      }
      goto LAB_10009068;
    }
  }
  else if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x19;
    puVar10 = local_1c;
    goto LAB_10009052;
  }
  goto LAB_10008859;
LAB_10008e0e:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "resolution"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008e57;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  cVar1 = FUN_10007437(0xb,param_3,param_4,local_8,local_2c,local_28,local_24,local_20,uVar2,0xb,
                       param_5);
  goto LAB_10009068;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_10008e57:
    if (*(char *)(iVar3 + iVar5) != "antialiasing"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008e98;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_10007580(0xd,param_3,param_4,local_8,local_30,uVar2);
      uVar9 = local_8;
    }
    goto LAB_10009068;
  }
  goto LAB_10008859;
  while (iVar5 = iVar5 + 1, iVar5 != 0x18) {
LAB_10008e98:
    if (*(char *)(iVar3 + iVar5) != "appcontrolledscreenmode"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008ecb;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x18;
    puVar10 = local_34;
    goto LAB_10009052;
  }
  goto LAB_10008859;
  while (iVar5 = iVar5 + 1, iVar5 != 0x22) {
LAB_10008ecb:
    if (*(char *)(iVar3 + iVar5) != "disablealtentertotogglescreenmode"[iVar5]) {
      if (param_5 < 0x27a) {
        iVar5 = 0;
        goto LAB_10008f07;
      }
      if (param_5 < 0x280) goto LAB_10008f55;
      iVar5 = 0;
      goto LAB_10008f3d;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x22;
    puVar10 = local_38;
    goto LAB_10009052;
  }
  goto LAB_10008859;
  while (iVar5 = iVar5 + 1, iVar5 != 0x14) {
LAB_10008f07:
    if (*(char *)(iVar3 + iVar5) != "bilinearblitstretch"[iVar5]) goto LAB_10008f55;
  }
  iVar5 = 0x14;
  goto LAB_10008f4c;
  while (iVar5 = iVar5 + 1, iVar5 != 0x15) {
LAB_10008f3d:
    if (*(char *)(iVar3 + iVar5) != "bilinear2doperations"[iVar5]) goto LAB_10008f55;
  }
LAB_10008f4c:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    puVar10 = local_14;
    if (uVar2 != 0) {
LAB_10009052:
      uVar7 = FUN_1000731f(iVar5,param_3,param_4,local_8,puVar10,uVar2);
      cVar1 = (char)uVar7;
      uVar9 = local_8;
    }
    goto LAB_10009068;
  }
  goto LAB_10008859;
LAB_10008f55:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "phongshadingwhenpossible"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008f8f;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x19;
    puVar10 = local_3c;
    goto LAB_10009052;
  }
  goto LAB_10008859;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_10008f8f:
    if (*(char *)(iVar3 + iVar5) != "forceverticalsync"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008fc2;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x12;
    puVar10 = local_40;
    goto LAB_10009052;
  }
  goto LAB_10008859;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_10008fc2:
    if (*(char *)(iVar3 + iVar5) != "dgvoodoowatermark"[iVar5]) {
      iVar5 = 0;
      goto LAB_10008ff2;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10009068;
    iVar5 = 0x12;
    puVar10 = local_44;
    goto LAB_10009052;
  }
LAB_10008859:
  cVar1 = '\0';
LAB_10009068:
  local_8 = uVar9 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_100087fa;
LAB_10008ff2:
  if (*(char *)(iVar3 + iVar5) == "fastvideomemoryaccess"[iVar5]) goto code_r0x10008ffb;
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
  if (iVar4 != 0) goto LAB_10008859;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x14;
    puVar10 = local_4c;
    goto LAB_10009052;
  }
  goto LAB_10009068;
code_r0x10008ffb:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0x16) goto code_r0x10009001;
  goto LAB_10008ff2;
code_r0x10009001:
  if (iVar4 != 0) goto LAB_10008859;
  cVar1 = '\x01';
  if (uVar2 == 0) goto LAB_10009068;
  iVar5 = 0x16;
  puVar10 = local_48;
  goto LAB_10009052;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_10008ca8:
    if (*(char *)(iVar5 + iVar3) != "disabled"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008ccd;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 1;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xe) {
LAB_10008ccd:
    if (*(char *)(iVar5 + iVar3) != "autogen_point"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008cf2;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 2;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x11) {
LAB_10008cf2:
    if (*(char *)(iVar5 + iVar3) != "autogen_bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008d0a;
    }
  }
  goto LAB_10008d5c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10008d0a:
    if (*(char *)(iVar5 + iVar3) != "autogen_bicubic"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008d22;
    }
  }
  goto LAB_10008d5c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_10008d22:
    if (*(char *)(iVar5 + iVar3) != "autogen_lanczos-2"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008d3a;
    }
  }
  goto LAB_10008d5c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_10008d3a:
    if (*(byte *)(iVar5 + iVar3) != "autogen_lanczos-3"[iVar3]) {
      uVar2 = -(uint)(*(byte *)(iVar5 + iVar3) < (byte)"autogen_lanczos-3"[iVar3]) | 1;
      goto LAB_10008d52;
    }
  }
  uVar2 = 0;
LAB_10008d52:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_10009068;
LAB_10008d5c:
  *(undefined4 *)(local_c + 0x7c) = 3;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xd) {
LAB_10008b39:
    if (*(char *)(iVar5 + iVar3) != "pointsampled"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008b5e;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x100;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_10008b5e:
    if (*(char *)(iVar5 + iVar3) != "bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008b83;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x200;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_10008b83:
    if (*(char *)(iVar5 + iVar3) != "pointmip"[iVar3]) goto LAB_10008baa;
  }
  if (param_5 < 0x282) {
LAB_10008baa:
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "linearmip"[iVar3]) {
        iVar3 = 0;
        goto LAB_10008bd6;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0x300;
  }
  else {
    *(undefined4 *)(local_c + 0x78) = 0x500;
  }
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 10) {
LAB_10008bd6:
    if (*(char *)(iVar5 + iVar3) != "trilinear"[iVar3]) {
      local_8 = 0;
      cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar9,0,&local_8);
      if (cVar1 != '\0') {
        if (((int)local_8 < 1) || (0x10 < (int)local_8)) {
          cVar1 = '\0';
        }
        *(uint *)(local_c + 0x78) = local_8;
      }
      goto LAB_10009068;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x400;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0xb) {
LAB_100088e4:
    if (*(char *)(iVar5 + iVar3) != "internal3d"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008906;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 1;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10008906:
    if (*(char *)(iVar5 + iVar3) != "geforce_ti_4800"[iVar3]) {
      iVar3 = 0;
      goto LAB_10008928;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 2;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10008928:
    if (*(char *)(iVar5 + iVar3) != "ati_radeon_8500"[iVar3]) {
      iVar3 = 0;
      goto LAB_1000894a;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 3;
  goto LAB_10008a7c;
  while (iVar3 = iVar3 + 1, iVar3 != 0x14) {
LAB_1000894a:
    if (*(char *)(iVar5 + iVar3) != "matrox_parhelia-512"[iVar3]) {
      iVar3 = 0;
      goto LAB_1000896f;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 4;
LAB_10008a7c:
  cVar1 = '\x01';
  local_8 = uVar9 + 1;
  goto LAB_100087fa;
LAB_1000896f:
  if (*(char *)(iVar5 + iVar3) == "geforce_fx_5700_ultra"[iVar3]) goto code_r0x10008978;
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
  goto LAB_10008a7c;
code_r0x10008978:
  iVar3 = iVar3 + 1;
  if (iVar3 == 0x16) goto code_r0x1000897e;
  goto LAB_1000896f;
code_r0x1000897e:
  *(undefined4 *)(local_c + 0x58) = 5;
  goto LAB_10008a7c;
}

