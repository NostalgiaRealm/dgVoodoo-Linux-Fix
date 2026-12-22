/*
 * FUN_10037e64 at 10037e64
 * undefined1 __fastcall FUN_10037e64(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10037e64-10038772
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall
FUN_10037e64(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10037ef4:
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
      goto LAB_10037f71;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x13);
  if (iVar4 != 0) goto LAB_10037f53;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x13;
    puVar10 = local_18;
    goto LAB_1003874c;
  }
  goto LAB_10038762;
  while (iVar8 = iVar8 + 1, iVar8 != 10) {
LAB_10037f71:
    if (*(char *)(iVar3 + iVar8) != "videocard"[iVar8]) {
      iVar8 = 0;
      goto LAB_100380c4;
    }
  }
  if (iVar4 != 0) {
    return 0;
  }
  if (uVar2 == 1) {
    iVar5 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != (&DAT_10065828)[iVar3]) {
        iVar3 = 0;
        goto LAB_10037fde;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    *(undefined4 *)(local_c + 0x58) = 0;
    goto LAB_10038176;
  }
  goto LAB_100380b1;
  while (iVar8 = iVar8 + 1, iVar8 != 5) {
LAB_100380c4:
    if (*(char *)(iVar3 + iVar8) != (&DAT_10065898)[iVar8]) {
      iVar5 = 0;
      goto LAB_100381ca;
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
    iVar3 = FUN_100611b4(pbVar6,(byte *)"%d %s");
    if (iVar3 != 1) {
      if (iVar3 != 2) goto LAB_10038762;
      if ((local_44c[0] != 'm') || (local_44c[1] != '\0')) {
        iVar3 = 0;
        do {
          if (local_44c[iVar3] != (&DAT_100658a8)[iVar3]) {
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
            goto LAB_10038170;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
    }
    uVar2 = *(int *)(iVar5 + 0x60) << 0x14 | *(uint *)(iVar5 + 0x5c) >> 0xc;
    iVar3 = *(uint *)(iVar5 + 0x5c) << 0x14;
LAB_10038170:
    *(int *)(iVar5 + 0x5c) = iVar3;
    *(uint *)(iVar5 + 0x60) = uVar2;
    goto LAB_10038176;
  }
  goto LAB_10038762;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100381ca:
    if (*(char *)(iVar3 + iVar5) != "filtering"[iVar5]) {
      if (param_5 < 0x282) goto LAB_10038465;
      iVar5 = 0;
      goto LAB_10038339;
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
        goto LAB_10038233;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0;
    goto LAB_10038176;
  }
  goto LAB_100380b1;
  while (iVar5 = iVar5 + 1, iVar5 != 0xb) {
LAB_10038339:
    if (*(char *)(iVar3 + iVar5) != "mipmapping"[iVar5]) goto LAB_10038465;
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
        goto LAB_100383a2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x7c) = 0;
    goto LAB_10038176;
  }
LAB_100380b1:
  cVar1 = '\x01';
  if (1 < uVar2) {
    return 0;
  }
  goto LAB_10038762;
LAB_10038465:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "keepfilterifpointsampled"[iVar5]) {
      if (0x281 < param_5) goto LAB_10038508;
      goto LAB_100384ad;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (param_5 < 0x276) {
LAB_100384ad:
    iVar5 = 0;
    do {
      if (*(char *)(iVar3 + iVar5) != "disablemipmapping"[iVar5]) goto LAB_10038508;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x12);
    if (iVar4 == 0) {
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_d = '\0';
        uVar7 = FUN_10036a19(0x12,param_3,param_4,local_8,&local_d,uVar2);
        cVar1 = (char)uVar7;
        *(uint *)(local_c + 0x7c) = (uint)(local_d != '\0');
        uVar9 = local_8;
      }
      goto LAB_10038762;
    }
  }
  else if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x19;
    puVar10 = local_1c;
    goto LAB_1003874c;
  }
  goto LAB_10037f53;
LAB_10038508:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "resolution"[iVar5]) {
      iVar5 = 0;
      goto LAB_10038551;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  cVar1 = FUN_10036b31(0xb,param_3,param_4,local_8,local_2c,local_28,local_24,local_20,uVar2,0xb,
                       param_5);
  goto LAB_10038762;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_10038551:
    if (*(char *)(iVar3 + iVar5) != "antialiasing"[iVar5]) {
      iVar5 = 0;
      goto LAB_10038592;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 != 0) {
      cVar1 = FUN_10036c7a(0xd,param_3,param_4,local_8,local_30,uVar2);
      uVar9 = local_8;
    }
    goto LAB_10038762;
  }
  goto LAB_10037f53;
  while (iVar5 = iVar5 + 1, iVar5 != 0x18) {
LAB_10038592:
    if (*(char *)(iVar3 + iVar5) != "appcontrolledscreenmode"[iVar5]) {
      iVar5 = 0;
      goto LAB_100385c5;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x18;
    puVar10 = local_34;
    goto LAB_1003874c;
  }
  goto LAB_10037f53;
  while (iVar5 = iVar5 + 1, iVar5 != 0x22) {
LAB_100385c5:
    if (*(char *)(iVar3 + iVar5) != "disablealtentertotogglescreenmode"[iVar5]) {
      if (param_5 < 0x27a) {
        iVar5 = 0;
        goto LAB_10038601;
      }
      if (param_5 < 0x280) goto LAB_1003864f;
      iVar5 = 0;
      goto LAB_10038637;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x22;
    puVar10 = local_38;
    goto LAB_1003874c;
  }
  goto LAB_10037f53;
  while (iVar5 = iVar5 + 1, iVar5 != 0x14) {
LAB_10038601:
    if (*(char *)(iVar3 + iVar5) != "bilinearblitstretch"[iVar5]) goto LAB_1003864f;
  }
  iVar5 = 0x14;
  goto LAB_10038646;
  while (iVar5 = iVar5 + 1, iVar5 != 0x15) {
LAB_10038637:
    if (*(char *)(iVar3 + iVar5) != "bilinear2doperations"[iVar5]) goto LAB_1003864f;
  }
LAB_10038646:
  if (iVar4 == 0) {
    cVar1 = '\x01';
    puVar10 = local_14;
    if (uVar2 != 0) {
LAB_1003874c:
      uVar7 = FUN_10036a19(iVar5,param_3,param_4,local_8,puVar10,uVar2);
      cVar1 = (char)uVar7;
      uVar9 = local_8;
    }
    goto LAB_10038762;
  }
  goto LAB_10037f53;
LAB_1003864f:
  iVar5 = 0;
  do {
    if (*(char *)(iVar3 + iVar5) != "phongshadingwhenpossible"[iVar5]) {
      iVar5 = 0;
      goto LAB_10038689;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x19);
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x19;
    puVar10 = local_3c;
    goto LAB_1003874c;
  }
  goto LAB_10037f53;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_10038689:
    if (*(char *)(iVar3 + iVar5) != "forceverticalsync"[iVar5]) {
      iVar5 = 0;
      goto LAB_100386bc;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x12;
    puVar10 = local_40;
    goto LAB_1003874c;
  }
  goto LAB_10037f53;
  while (iVar5 = iVar5 + 1, iVar5 != 0x12) {
LAB_100386bc:
    if (*(char *)(iVar3 + iVar5) != "dgvoodoowatermark"[iVar5]) {
      iVar5 = 0;
      goto LAB_100386ec;
    }
  }
  if (iVar4 == 0) {
    cVar1 = '\x01';
    if (uVar2 == 0) goto LAB_10038762;
    iVar5 = 0x12;
    puVar10 = local_44;
    goto LAB_1003874c;
  }
LAB_10037f53:
  cVar1 = '\0';
LAB_10038762:
  local_8 = uVar9 + 1;
  if (cVar1 == '\0') {
    return 0;
  }
  goto LAB_10037ef4;
LAB_100386ec:
  if (*(char *)(iVar3 + iVar5) == "fastvideomemoryaccess"[iVar5]) goto code_r0x100386f5;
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
  if (iVar4 != 0) goto LAB_10037f53;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    iVar5 = 0x14;
    puVar10 = local_4c;
    goto LAB_1003874c;
  }
  goto LAB_10038762;
code_r0x100386f5:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0x16) goto code_r0x100386fb;
  goto LAB_100386ec;
code_r0x100386fb:
  if (iVar4 != 0) goto LAB_10037f53;
  cVar1 = '\x01';
  if (uVar2 == 0) goto LAB_10038762;
  iVar5 = 0x16;
  puVar10 = local_48;
  goto LAB_1003874c;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_100383a2:
    if (*(char *)(iVar5 + iVar3) != "disabled"[iVar3]) {
      iVar3 = 0;
      goto LAB_100383c7;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 1;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0xe) {
LAB_100383c7:
    if (*(char *)(iVar5 + iVar3) != "autogen_point"[iVar3]) {
      iVar3 = 0;
      goto LAB_100383ec;
    }
  }
  *(undefined4 *)(local_c + 0x7c) = 2;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0x11) {
LAB_100383ec:
    if (*(char *)(iVar5 + iVar3) != "autogen_bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038404;
    }
  }
  goto LAB_10038456;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10038404:
    if (*(char *)(iVar5 + iVar3) != "autogen_bicubic"[iVar3]) {
      iVar3 = 0;
      goto LAB_1003841c;
    }
  }
  goto LAB_10038456;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_1003841c:
    if (*(char *)(iVar5 + iVar3) != "autogen_lanczos-2"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038434;
    }
  }
  goto LAB_10038456;
  while (iVar3 = iVar3 + 1, iVar3 != 0x12) {
LAB_10038434:
    if (*(byte *)(iVar5 + iVar3) != "autogen_lanczos-3"[iVar3]) {
      uVar2 = -(uint)(*(byte *)(iVar5 + iVar3) < (byte)"autogen_lanczos-3"[iVar3]) | 1;
      goto LAB_1003844c;
    }
  }
  uVar2 = 0;
LAB_1003844c:
  cVar1 = '\x01';
  if (uVar2 != 0) goto LAB_10038762;
LAB_10038456:
  *(undefined4 *)(local_c + 0x7c) = 3;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0xd) {
LAB_10038233:
    if (*(char *)(iVar5 + iVar3) != "pointsampled"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038258;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x100;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_10038258:
    if (*(char *)(iVar5 + iVar3) != "bilinear"[iVar3]) {
      iVar3 = 0;
      goto LAB_1003827d;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x200;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 9) {
LAB_1003827d:
    if (*(char *)(iVar5 + iVar3) != "pointmip"[iVar3]) goto LAB_100382a4;
  }
  if (param_5 < 0x282) {
LAB_100382a4:
    iVar3 = 0;
    do {
      if (*(char *)(iVar5 + iVar3) != "linearmip"[iVar3]) {
        iVar3 = 0;
        goto LAB_100382d0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 10);
    *(undefined4 *)(local_c + 0x78) = 0x300;
  }
  else {
    *(undefined4 *)(local_c + 0x78) = 0x500;
  }
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 10) {
LAB_100382d0:
    if (*(char *)(iVar5 + iVar3) != "trilinear"[iVar3]) {
      local_8 = 0;
      cVar1 = (**(code **)(*param_3 + 0x2c))(param_4,uVar9,0,&local_8);
      if (cVar1 != '\0') {
        if (((int)local_8 < 1) || (0x10 < (int)local_8)) {
          cVar1 = '\0';
        }
        *(uint *)(local_c + 0x78) = local_8;
      }
      goto LAB_10038762;
    }
  }
  *(undefined4 *)(local_c + 0x78) = 0x400;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0xb) {
LAB_10037fde:
    if (*(char *)(iVar5 + iVar3) != "internal3d"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038000;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 1;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10038000:
    if (*(char *)(iVar5 + iVar3) != "geforce_ti_4800"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038022;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 2;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0x10) {
LAB_10038022:
    if (*(char *)(iVar5 + iVar3) != "ati_radeon_8500"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038044;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 3;
  goto LAB_10038176;
  while (iVar3 = iVar3 + 1, iVar3 != 0x14) {
LAB_10038044:
    if (*(char *)(iVar5 + iVar3) != "matrox_parhelia-512"[iVar3]) {
      iVar3 = 0;
      goto LAB_10038069;
    }
  }
  *(undefined4 *)(local_c + 0x58) = 4;
LAB_10038176:
  cVar1 = '\x01';
  local_8 = uVar9 + 1;
  goto LAB_10037ef4;
LAB_10038069:
  if (*(char *)(iVar5 + iVar3) == "geforce_fx_5700_ultra"[iVar3]) goto code_r0x10038072;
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
  goto LAB_10038176;
code_r0x10038072:
  iVar3 = iVar3 + 1;
  if (iVar3 == 0x16) goto code_r0x10038078;
  goto LAB_10038069;
code_r0x10038078:
  *(undefined4 *)(local_c + 0x58) = 5;
  goto LAB_10038176;
}

