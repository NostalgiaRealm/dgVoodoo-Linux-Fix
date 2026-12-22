/*
 * FUN_1008504f at 1008504f
 * char __fastcall FUN_1008504f(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1008504f-10085ee2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_1008504f(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

{
  byte *this;
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  byte *pbVar9;
  int *piVar10;
  char local_f0 [128];
  byte *local_70;
  byte *local_6c;
  byte *local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  byte *local_20;
  int local_1c;
  byte *local_14;
  int local_10;
  byte local_9;
  uint local_8;
  
  local_8 = 0;
  local_2c = param_2 + 0xfb;
  local_30 = param_2 + 0xff;
  local_34 = param_2 + 0x103;
  local_38 = param_2 + 0x107;
  local_44 = param_2 + 0x1d3;
  local_48 = param_2 + 0x1e7;
  local_4c = param_2 + 0x1eb;
  local_50 = (int *)(param_2 + 0x1ef);
  local_54 = (byte *)(param_2 + 0x1f5);
  local_58 = (byte *)(param_2 + 499);
  local_5c = (byte *)(param_2 + 500);
  local_60 = (byte *)(param_2 + 0x1f6);
  local_64 = (byte *)(param_2 + 0x1f7);
  local_68 = (byte *)(param_2 + 0x1f9);
  local_6c = (byte *)(param_2 + 0x1f8);
  local_70 = (byte *)(param_2 + 0x1fa);
  local_10 = param_2;
LAB_100850f7:
  cVar8 = '\x01';
LAB_100850fa:
  uVar1 = local_8;
  uVar3 = (**(code **)(*param_3 + 0x1c))(param_4);
  if (uVar3 <= uVar1) {
    return cVar8;
  }
  iVar4 = (**(code **)(*param_3 + 0x20))(param_4,uVar1);
  local_14 = (byte *)(**(code **)(*param_3 + 0x24))(param_4,local_8);
  iVar5 = (**(code **)(*param_3 + 0x30))(param_4,local_8);
  uVar1 = local_8;
  if (param_5 < 0x260) {
LAB_10085224:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "vendorid"[iVar7]) {
        iVar7 = 0;
        goto LAB_1008526d;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 9);
    if (iVar5 != 0) goto LAB_10085241;
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      uVar6 = 9;
      iVar4 = local_2c;
      goto LAB_10085258;
    }
    goto LAB_10085ed2;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar4 + iVar7) != "adapteridtype"[iVar7]) goto LAB_10085224;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 != (byte *)0x0) {
    if (local_14 != (byte *)0x1) goto LAB_10085213;
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100851a6;
  }
  *(undefined4 *)(local_10 + 0xf7) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_1008526d:
    if (*(char *)(iVar4 + iVar7) != "deviceid"[iVar7]) {
      iVar7 = 0;
      goto LAB_1008529c;
    }
  }
  if (iVar5 != 0) goto LAB_10085241;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10085ed2;
  uVar6 = 9;
  iVar4 = local_30;
  goto LAB_10085258;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_1008529c:
    if (*(char *)(iVar4 + iVar7) != "subsystemid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100852cb;
    }
  }
  if (iVar5 != 0) goto LAB_10085241;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10085ed2;
  uVar6 = 0xc;
  iVar4 = local_34;
  goto LAB_10085258;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_100852cb:
    if (*(char *)(iVar4 + iVar7) != "revisionid"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085301;
    }
  }
  if (iVar5 != 0) goto LAB_10085241;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10085ed2;
  uVar6 = 0xb;
  iVar4 = local_38;
  goto LAB_10085258;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1b) {
LAB_10085301:
    if (*(char *)(iVar4 + iVar7) != "extraenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085570;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  pbVar9 = (byte *)0x0;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 != (byte *)0x0) goto LAB_10085333;
  goto LAB_10085ed2;
  while (iVar7 = iVar7 + 1, iVar7 != 0x10) {
LAB_10085570:
    if (*(char *)(iVar4 + iVar7) != "ditheringeffect"[iVar7]) {
      iVar7 = 0;
      goto LAB_1008564d;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100855b5;
  }
  goto LAB_10085213;
  while (iVar7 = iVar7 + 1, iVar7 != 10) {
LAB_1008564d:
    if (*(char *)(iVar4 + iVar7) != "dithering"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085731;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10085692;
  }
  goto LAB_10085213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_10085731:
    if (*(char *)(iVar4 + iVar7) != "ditherorderedmatrixsizescale"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085767;
    }
  }
  if (iVar5 != 0) {
LAB_10085241:
    cVar8 = '\0';
    local_8 = uVar1;
    goto LAB_10085ed2;
  }
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10085ed2;
  uVar6 = 0x1d;
  iVar4 = local_44;
LAB_10085258:
  cVar8 = FUN_1008338e(uVar6,param_3,param_4,local_8,iVar4,(int)local_14);
  goto LAB_10085ed2;
  while (iVar7 = iVar7 + 1, iVar7 != 0x15) {
LAB_10085767:
    if (*(char *)(iVar4 + iVar7) != "depthbuffersbitdepth"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085823;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100857ac;
  }
  goto LAB_10085213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_10085823:
    if (*(char *)(iVar4 + iVar7) != "default3drenderformat"[iVar7]) goto LAB_1008591f;
  }
  if (param_5 < 0x274) {
LAB_1008591f:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "shadercodegenerating"[iVar7]) goto LAB_10085976;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x15);
    if (param_5 == 0x260) {
      if (iVar5 != 0) {
        return '\0';
      }
      if (local_14 == (byte *)0x1) {
        uVar6 = 0x15;
        local_28 = 0;
        piVar10 = &local_28;
LAB_1008595b:
        cVar8 = FUN_1008338e(uVar6,param_3,param_4,local_8,piVar10,(int)local_14);
        local_8 = uVar1;
        goto LAB_10085ed2;
      }
    }
    else {
LAB_10085976:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "maxvsconstregisters"[iVar7]) goto LAB_100859f3;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x261) {
LAB_100859f3:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "npatchtesselationlevel"[iVar7]) goto LAB_10085a56;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x17);
        if (param_5 < 0x276) {
LAB_10085a56:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "displayoutputenablemask"[iVar7]) goto LAB_10085a93;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x18);
          if (param_5 < 0x279) {
LAB_10085a93:
            iVar7 = 0;
            do {
              if (*(char *)(iVar4 + iVar7) != "smootheddepthsampling"[iVar7]) {
                iVar7 = 0;
                goto LAB_10085acb;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x16);
            if (iVar5 == 0) {
              cVar8 = '\x01';
              local_8 = uVar1;
              if (local_14 == (byte *)0x0) goto LAB_10085ed2;
              uVar6 = 0x16;
              pbVar9 = local_54;
              goto LAB_10085eb9;
            }
            goto LAB_10085ea9;
          }
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            uVar6 = 0x18;
            piVar10 = local_50;
            goto LAB_1008595b;
          }
        }
        else {
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            bVar2 = FUN_1008338e(0x17,param_3,param_4,local_8,local_4c,1);
            local_8 = uVar1;
            cVar8 = '\0';
            if (*(uint *)(local_10 + 0x1eb) < 9) {
              cVar8 = bVar2;
            }
            goto LAB_10085ed2;
          }
        }
      }
      else {
        if (iVar5 != 0) {
          return '\0';
        }
        if (local_14 == (byte *)0x1) {
          cVar8 = FUN_1008338e(0x14,param_3,param_4,local_8,local_48,1);
          iVar4 = *(int *)(local_10 + 0x1e7);
          local_8 = uVar1;
          if (((iVar4 != 0x100) && (iVar4 != 0x200)) && (iVar4 != 0x400)) {
            return '\0';
          }
          goto LAB_10085ed2;
        }
      }
    }
  }
  else {
    if (iVar5 != 0) {
      return '\0';
    }
    if (local_14 == (byte *)0x1) {
      iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
      iVar5 = 0;
      goto LAB_10085875;
    }
  }
  goto LAB_10085213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10085acb:
    if (*(char *)(iVar4 + iVar7) != "msd3ddevicenames"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085b01;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10085ed2;
    uVar6 = 0x11;
    pbVar9 = local_58;
    goto LAB_10085eb9;
  }
  goto LAB_10085ea9;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10085b01:
    if (*(char *)(iVar4 + iVar7) != "rttexturesforcescaleandmsaa"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085b37;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10085ed2;
    uVar6 = 0x1c;
    pbVar9 = local_5c;
    goto LAB_10085eb9;
  }
  goto LAB_10085ea9;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10085b37:
    if (*(char *)(iVar4 + iVar7) != "deferredscreenmodeswitch"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085b6d;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10085ed2;
    uVar6 = 0x19;
    pbVar9 = local_60;
LAB_10085eb9:
    uVar6 = FUN_100832f5(uVar6,param_3,param_4,local_8,pbVar9,(int)local_14);
    cVar8 = (char)uVar6;
    goto LAB_10085ed2;
  }
  goto LAB_10085ea9;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1a) {
LAB_10085b6d:
    if (*(char *)(iVar4 + iVar7) != "disabledefaultresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085bcc;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      local_9 = 0;
      uVar6 = FUN_100832f5(0x1a,param_3,param_4,local_8,&local_9,(int)local_14);
      cVar8 = (char)uVar6;
      uVar6 = 2;
      if (local_9 != 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(local_10 + 0x1df) = uVar6;
    }
    goto LAB_10085ed2;
  }
  goto LAB_10085ea9;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_10085bcc:
    if (*(char *)(iVar4 + iVar7) != "defaultenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085c88;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10085c11;
  }
LAB_10085213:
  cVar8 = '\x01';
  local_8 = uVar1;
  if ((byte *)0x1 < local_14) {
    return '\0';
  }
LAB_10085ed2:
  local_8 = local_8 + 1;
  if (cVar8 == '\0') {
    return '\0';
  }
  goto LAB_100850fa;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1e) {
LAB_10085c88:
    if (*(char *)(iVar4 + iVar7) != "enumeratedresolutionbitdepths"[iVar7]) {
      iVar7 = 0;
      goto LAB_10085d9d;
    }
  }
  local_8 = uVar1;
  if ((cVar8 != '\0') && (local_14 != (byte *)0x0)) {
    local_9 = 0;
    local_20 = (byte *)0x0;
    *(undefined4 *)(local_10 + 0x1e3) = 0;
    do {
      pbVar9 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,local_20);
      iVar4 = FUN_100ae91e(pbVar9,(byte *)" 8 %c");
      local_28 = FUN_100ae91e(pbVar9,(byte *)" 16 %c");
      local_1c = FUN_100ae91e(pbVar9,(byte *)" 32 %c");
      iVar5 = FUN_100ae91e(pbVar9,(byte *)" all %c");
      if (iVar4 == -1) {
        *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 1;
LAB_10085d55:
        local_9 = local_9 | 1;
      }
      else {
        if (local_28 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 2;
          goto LAB_10085d55;
        }
        if (local_1c == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 4;
          goto LAB_10085d55;
        }
        if (iVar5 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 7;
          local_9 = local_9 | 2;
        }
        else {
          cVar8 = '\0';
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_14);
    if (local_9 == 3) {
      return '\0';
    }
  }
  goto LAB_10085ed2;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10085d9d:
    if (*(char *)(iVar4 + iVar7) != "primarysurfacebatchedupdate"[iVar7]) goto LAB_10085dd2;
  }
  if (param_5 < 0x262) {
LAB_10085dd2:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "enablespecializedshaders"[iVar7]) goto LAB_10085e18;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x19);
    if ((param_5 < 0x276) || (0x278 < param_5)) {
LAB_10085e18:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "d3d12boundschecking"[iVar7]) goto LAB_10085e4d;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x283) {
LAB_10085e4d:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "suppressamdblacklist"[iVar7]) goto LAB_10085e7e;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x15);
        if (param_5 < 0x281) {
LAB_10085e7e:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "alternativescaling"[iVar7]) {
              return '\0';
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x13);
          if (param_5 < 0x285) {
            return '\0';
          }
          if (iVar5 == 0) {
            cVar8 = '\x01';
            local_8 = uVar1;
            if (local_14 == (byte *)0x0) goto LAB_10085ed2;
            uVar6 = 0x13;
            pbVar9 = local_70;
            goto LAB_10085eb9;
          }
        }
        else if (iVar5 == 0) {
          cVar8 = '\x01';
          local_8 = uVar1;
          if (local_14 == (byte *)0x0) goto LAB_10085ed2;
          uVar6 = 0x15;
          pbVar9 = local_6c;
          goto LAB_10085eb9;
        }
      }
      else if (iVar5 == 0) {
        cVar8 = '\x01';
        local_8 = uVar1;
        if (local_14 == (byte *)0x0) goto LAB_10085ed2;
        uVar6 = 0x14;
        pbVar9 = local_68;
        goto LAB_10085eb9;
      }
    }
    else if (iVar5 == 0) {
      cVar8 = '\x01';
      local_8 = uVar1;
      if (local_14 == (byte *)0x0) goto LAB_10085ed2;
      pbVar9 = &local_9;
      uVar6 = 0x19;
      goto LAB_10085eb9;
    }
  }
  else if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10085ed2;
    uVar6 = 0x1c;
    pbVar9 = local_64;
    goto LAB_10085eb9;
  }
LAB_10085ea9:
  cVar8 = '\0';
  local_8 = uVar1;
  goto LAB_10085ed2;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10085c11:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b57cc)[iVar5]) {
      iVar5 = 0;
      goto LAB_10085c39;
    }
  }
  *(undefined4 *)(local_10 + 0x1df) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_10085c39:
  if (*(char *)(iVar4 + iVar5) == "classics"[iVar5]) goto code_r0x10085c42;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b4fac)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(undefined4 *)(local_10 + 0x1df) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x10085c42:
  iVar5 = iVar5 + 1;
  if (iVar5 == 9) goto code_r0x10085c48;
  goto LAB_10085c39;
code_r0x10085c48:
  *(undefined4 *)(local_10 + 0x1df) = 1;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10085875:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b56a0)[iVar5]) {
      iVar5 = 0;
      goto LAB_1008589d;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_1008589d:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b56a8)[iVar5]) {
      iVar5 = 0;
      goto LAB_100858c5;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 1;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_100858c5:
  if (*(char *)(iVar4 + iVar5) == "argb2101010"[iVar5]) goto code_r0x100858ce;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b56c0)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xd);
  if (param_5 < 0x281) {
    return '\0';
  }
  *(undefined4 *)(local_10 + 0x1db) = 3;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x100858ce:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xc) goto code_r0x100858d4;
  goto LAB_100858c5;
code_r0x100858d4:
  *(undefined4 *)(local_10 + 0x1db) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100857ac:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100857d4;
    }
  }
  *(undefined4 *)(local_10 + 0x1d7) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_100857d4:
  if (*(char *)(iVar4 + iVar5) == "forcemin24bit"[iVar5]) goto code_r0x100857dd;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "force32bit"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1d7) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x100857dd:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xe) goto code_r0x100857e3;
  goto LAB_100857d4;
code_r0x100857e3:
  *(undefined4 *)(local_10 + 0x1d7) = 1;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_10085692:
    if (*(char *)(iVar4 + iVar5) != "disabled"[iVar5]) {
      iVar5 = 0;
      goto LAB_100856ba;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100856ba:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100856e2;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 1;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_100856e2:
  if (*(char *)(iVar4 + iVar5) == "forceon16bit"[iVar5]) goto code_r0x100856eb;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "forcealways"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xc);
  *(undefined4 *)(local_10 + 0x1cf) = 3;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x100856eb:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xd) goto code_r0x100856f1;
  goto LAB_100856e2;
code_r0x100856f1:
  *(undefined4 *)(local_10 + 0x1cf) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100855b5:
    if (*(char *)(iVar4 + iVar5) != "pure32bit"[iVar5]) {
      if (param_5 < 0x281) goto LAB_100855f7;
      iVar5 = 0;
      goto LAB_100855d6;
    }
  }
  goto LAB_100855e5;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_100855d6:
    if (*(char *)(iVar4 + iVar5) != "high_quality"[iVar5]) goto LAB_100855f7;
  }
LAB_100855e5:
  *(undefined4 *)(local_10 + 0x1cb) = 0;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_100855f7:
  iVar5 = 0;
LAB_100855fe:
  if (*(char *)(iVar4 + iVar5) == "ordered2x2"[iVar5]) goto code_r0x10085607;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "ordered4x4"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1cb) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x10085607:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xb) goto code_r0x1008560d;
  goto LAB_100855fe;
code_r0x1008560d:
  *(undefined4 *)(local_10 + 0x1cb) = 1;
  local_8 = uVar1;
  goto LAB_10085565;
LAB_10085333:
  do {
    iVar4 = local_10;
    local_20 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,pbVar9);
    local_24 = 0;
    local_1c = (int)pbVar9 * 0xc;
    *(undefined4 *)(local_1c + 0x113 + iVar4) = 0;
    iVar4 = FUN_100ae91e(local_20,(byte *)" max @ %d %c");
    local_28 = FUN_100ae91e(local_20,(byte *)" max_4_3 @ %d %c");
    iVar5 = FUN_100ae91e(local_20,(byte *)" max_16_9 @ %d %c");
    this = local_20;
    if (iVar4 == 1) {
      *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
LAB_100853ba:
      *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100854f9:
      *(undefined4 *)(local_10 + 0x10b + local_1c) = 0xffffffff;
    }
    else {
      if (local_28 == 1) {
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100853ba;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100854ee:
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x101;
        goto LAB_100854f9;
      }
      iVar4 = FUN_100ae91e(local_20,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100b5604)[iVar4]) goto LAB_10085455;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
        goto LAB_100854f9;
      }
LAB_10085455:
      iVar4 = FUN_100ae91e(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100b5608)[iVar4]) goto LAB_100854a8;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100854f9;
      }
LAB_100854a8:
      iVar4 = FUN_100ae91e(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100b5610)[iVar4]) goto LAB_10085507;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 9);
        goto LAB_100854ee;
      }
LAB_10085507:
      local_20 = (byte *)0x0;
      bVar2 = FUN_100833b4(this,&local_40,&local_20,&local_28);
      if (!bVar2) {
        return '\0';
      }
      if (pbVar9 < &DAT_00000010) {
        *(undefined4 *)(local_10 + 0x10b + local_1c) = local_3c;
        *(undefined4 *)(local_10 + 0x10f + local_1c) = local_40;
        *(byte **)(local_1c + 0x113 + local_10) = local_20;
      }
    }
    pbVar9 = pbVar9 + 1;
  } while (pbVar9 < local_14);
  goto LAB_10085565;
  while (iVar5 = iVar5 + 1, iVar5 != 7) {
LAB_100851a6:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100b5564)[iVar5]) {
      iVar5 = 0;
      goto LAB_100851d0;
    }
  }
  *(undefined4 *)(local_10 + 0xf7) = 1;
  local_8 = uVar1;
LAB_10085565:
  local_8 = local_8 + 1;
  goto LAB_100850f7;
LAB_100851d0:
  if (*(char *)(iVar4 + iVar5) == (&DAT_100b556c)[iVar5]) goto code_r0x100851d9;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "intel"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 6);
  *(undefined4 *)(local_10 + 0xf7) = 3;
  local_8 = uVar1;
  goto LAB_10085565;
code_r0x100851d9:
  iVar5 = iVar5 + 1;
  if (iVar5 == 4) goto code_r0x100851df;
  goto LAB_100851d0;
code_r0x100851df:
  *(undefined4 *)(local_10 + 0xf7) = 2;
  local_8 = uVar1;
  goto LAB_10085565;
}

