/*
 * FUN_100a712c at 100a712c
 * char __fastcall FUN_100a712c(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100a712c-100a7fbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_100a712c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_100a71d4:
  cVar8 = '\x01';
LAB_100a71d7:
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
LAB_100a7301:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "vendorid"[iVar7]) {
        iVar7 = 0;
        goto LAB_100a734a;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 9);
    if (iVar5 != 0) goto LAB_100a731e;
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      uVar6 = 9;
      iVar4 = local_2c;
      goto LAB_100a7335;
    }
    goto LAB_100a7faf;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar4 + iVar7) != "adapteridtype"[iVar7]) goto LAB_100a7301;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 != (byte *)0x0) {
    if (local_14 != (byte *)0x1) goto LAB_100a72f0;
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100a7283;
  }
  *(undefined4 *)(local_10 + 0xf7) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100a734a:
    if (*(char *)(iVar4 + iVar7) != "deviceid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7379;
    }
  }
  if (iVar5 != 0) goto LAB_100a731e;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_100a7faf;
  uVar6 = 9;
  iVar4 = local_30;
  goto LAB_100a7335;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_100a7379:
    if (*(char *)(iVar4 + iVar7) != "subsystemid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a73a8;
    }
  }
  if (iVar5 != 0) goto LAB_100a731e;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_100a7faf;
  uVar6 = 0xc;
  iVar4 = local_34;
  goto LAB_100a7335;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_100a73a8:
    if (*(char *)(iVar4 + iVar7) != "revisionid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a73de;
    }
  }
  if (iVar5 != 0) goto LAB_100a731e;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_100a7faf;
  uVar6 = 0xb;
  iVar4 = local_38;
  goto LAB_100a7335;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1b) {
LAB_100a73de:
    if (*(char *)(iVar4 + iVar7) != "extraenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a764d;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  pbVar9 = (byte *)0x0;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 != (byte *)0x0) goto LAB_100a7410;
  goto LAB_100a7faf;
  while (iVar7 = iVar7 + 1, iVar7 != 0x10) {
LAB_100a764d:
    if (*(char *)(iVar4 + iVar7) != "ditheringeffect"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a772a;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100a7692;
  }
  goto LAB_100a72f0;
  while (iVar7 = iVar7 + 1, iVar7 != 10) {
LAB_100a772a:
    if (*(char *)(iVar4 + iVar7) != "dithering"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a780e;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100a776f;
  }
  goto LAB_100a72f0;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_100a780e:
    if (*(char *)(iVar4 + iVar7) != "ditherorderedmatrixsizescale"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7844;
    }
  }
  if (iVar5 != 0) {
LAB_100a731e:
    cVar8 = '\0';
    local_8 = uVar1;
    goto LAB_100a7faf;
  }
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_100a7faf;
  uVar6 = 0x1d;
  iVar4 = local_44;
LAB_100a7335:
  cVar8 = FUN_100a546b(uVar6,param_3,param_4,local_8,iVar4,(int)local_14);
  goto LAB_100a7faf;
  while (iVar7 = iVar7 + 1, iVar7 != 0x15) {
LAB_100a7844:
    if (*(char *)(iVar4 + iVar7) != "depthbuffersbitdepth"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7900;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100a7889;
  }
  goto LAB_100a72f0;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_100a7900:
    if (*(char *)(iVar4 + iVar7) != "default3drenderformat"[iVar7]) goto LAB_100a79fc;
  }
  if (param_5 < 0x274) {
LAB_100a79fc:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "shadercodegenerating"[iVar7]) goto LAB_100a7a53;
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
LAB_100a7a38:
        cVar8 = FUN_100a546b(uVar6,param_3,param_4,local_8,piVar10,(int)local_14);
        local_8 = uVar1;
        goto LAB_100a7faf;
      }
    }
    else {
LAB_100a7a53:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "maxvsconstregisters"[iVar7]) goto LAB_100a7ad0;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x261) {
LAB_100a7ad0:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "npatchtesselationlevel"[iVar7]) goto LAB_100a7b33;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x17);
        if (param_5 < 0x276) {
LAB_100a7b33:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "displayoutputenablemask"[iVar7]) goto LAB_100a7b70;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x18);
          if (param_5 < 0x279) {
LAB_100a7b70:
            iVar7 = 0;
            do {
              if (*(char *)(iVar4 + iVar7) != "smootheddepthsampling"[iVar7]) {
                iVar7 = 0;
                goto LAB_100a7ba8;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x16);
            if (iVar5 == 0) {
              cVar8 = '\x01';
              local_8 = uVar1;
              if (local_14 == (byte *)0x0) goto LAB_100a7faf;
              uVar6 = 0x16;
              pbVar9 = local_54;
              goto LAB_100a7f96;
            }
            goto LAB_100a7f86;
          }
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            uVar6 = 0x18;
            piVar10 = local_50;
            goto LAB_100a7a38;
          }
        }
        else {
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            bVar2 = FUN_100a546b(0x17,param_3,param_4,local_8,local_4c,1);
            local_8 = uVar1;
            cVar8 = '\0';
            if (*(uint *)(local_10 + 0x1eb) < 9) {
              cVar8 = bVar2;
            }
            goto LAB_100a7faf;
          }
        }
      }
      else {
        if (iVar5 != 0) {
          return '\0';
        }
        if (local_14 == (byte *)0x1) {
          cVar8 = FUN_100a546b(0x14,param_3,param_4,local_8,local_48,1);
          iVar4 = *(int *)(local_10 + 0x1e7);
          local_8 = uVar1;
          if (((iVar4 != 0x100) && (iVar4 != 0x200)) && (iVar4 != 0x400)) {
            return '\0';
          }
          goto LAB_100a7faf;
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
      goto LAB_100a7952;
    }
  }
  goto LAB_100a72f0;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_100a7ba8:
    if (*(char *)(iVar4 + iVar7) != "msd3ddevicenames"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7bde;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_100a7faf;
    uVar6 = 0x11;
    pbVar9 = local_58;
    goto LAB_100a7f96;
  }
  goto LAB_100a7f86;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_100a7bde:
    if (*(char *)(iVar4 + iVar7) != "rttexturesforcescaleandmsaa"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7c14;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_100a7faf;
    uVar6 = 0x1c;
    pbVar9 = local_5c;
    goto LAB_100a7f96;
  }
  goto LAB_100a7f86;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_100a7c14:
    if (*(char *)(iVar4 + iVar7) != "deferredscreenmodeswitch"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7c4a;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_100a7faf;
    uVar6 = 0x19;
    pbVar9 = local_60;
LAB_100a7f96:
    uVar6 = FUN_100a53d2(uVar6,param_3,param_4,local_8,pbVar9,(int)local_14);
    cVar8 = (char)uVar6;
    goto LAB_100a7faf;
  }
  goto LAB_100a7f86;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1a) {
LAB_100a7c4a:
    if (*(char *)(iVar4 + iVar7) != "disabledefaultresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7ca9;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      local_9 = 0;
      uVar6 = FUN_100a53d2(0x1a,param_3,param_4,local_8,&local_9,(int)local_14);
      cVar8 = (char)uVar6;
      uVar6 = 2;
      if (local_9 != 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(local_10 + 0x1df) = uVar6;
    }
    goto LAB_100a7faf;
  }
  goto LAB_100a7f86;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_100a7ca9:
    if (*(char *)(iVar4 + iVar7) != "defaultenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7d65;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100a7cee;
  }
LAB_100a72f0:
  cVar8 = '\x01';
  local_8 = uVar1;
  if ((byte *)0x1 < local_14) {
    return '\0';
  }
LAB_100a7faf:
  local_8 = local_8 + 1;
  if (cVar8 == '\0') {
    return '\0';
  }
  goto LAB_100a71d7;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1e) {
LAB_100a7d65:
    if (*(char *)(iVar4 + iVar7) != "enumeratedresolutionbitdepths"[iVar7]) {
      iVar7 = 0;
      goto LAB_100a7e7a;
    }
  }
  local_8 = uVar1;
  if ((cVar8 != '\0') && (local_14 != (byte *)0x0)) {
    local_9 = 0;
    local_20 = (byte *)0x0;
    *(undefined4 *)(local_10 + 0x1e3) = 0;
    do {
      pbVar9 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,local_20);
      iVar4 = FUN_100d0bff(pbVar9,(byte *)" 8 %c");
      local_28 = FUN_100d0bff(pbVar9,(byte *)" 16 %c");
      local_1c = FUN_100d0bff(pbVar9,(byte *)" 32 %c");
      iVar5 = FUN_100d0bff(pbVar9,(byte *)" all %c");
      if (iVar4 == -1) {
        *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 1;
LAB_100a7e32:
        local_9 = local_9 | 1;
      }
      else {
        if (local_28 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 2;
          goto LAB_100a7e32;
        }
        if (local_1c == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 4;
          goto LAB_100a7e32;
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
  goto LAB_100a7faf;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_100a7e7a:
    if (*(char *)(iVar4 + iVar7) != "primarysurfacebatchedupdate"[iVar7]) goto LAB_100a7eaf;
  }
  if (param_5 < 0x262) {
LAB_100a7eaf:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "enablespecializedshaders"[iVar7]) goto LAB_100a7ef5;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x19);
    if ((param_5 < 0x276) || (0x278 < param_5)) {
LAB_100a7ef5:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "d3d12boundschecking"[iVar7]) goto LAB_100a7f2a;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x283) {
LAB_100a7f2a:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "suppressamdblacklist"[iVar7]) goto LAB_100a7f5b;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x15);
        if (param_5 < 0x281) {
LAB_100a7f5b:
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
            if (local_14 == (byte *)0x0) goto LAB_100a7faf;
            uVar6 = 0x13;
            pbVar9 = local_70;
            goto LAB_100a7f96;
          }
        }
        else if (iVar5 == 0) {
          cVar8 = '\x01';
          local_8 = uVar1;
          if (local_14 == (byte *)0x0) goto LAB_100a7faf;
          uVar6 = 0x15;
          pbVar9 = local_6c;
          goto LAB_100a7f96;
        }
      }
      else if (iVar5 == 0) {
        cVar8 = '\x01';
        local_8 = uVar1;
        if (local_14 == (byte *)0x0) goto LAB_100a7faf;
        uVar6 = 0x14;
        pbVar9 = local_68;
        goto LAB_100a7f96;
      }
    }
    else if (iVar5 == 0) {
      cVar8 = '\x01';
      local_8 = uVar1;
      if (local_14 == (byte *)0x0) goto LAB_100a7faf;
      pbVar9 = &local_9;
      uVar6 = 0x19;
      goto LAB_100a7f96;
    }
  }
  else if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_100a7faf;
    uVar6 = 0x1c;
    pbVar9 = local_64;
    goto LAB_100a7f96;
  }
LAB_100a7f86:
  cVar8 = '\0';
  local_8 = uVar1;
  goto LAB_100a7faf;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_100a7cee:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d91fc)[iVar5]) {
      iVar5 = 0;
      goto LAB_100a7d16;
    }
  }
  *(undefined4 *)(local_10 + 0x1df) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a7d16:
  if (*(char *)(iVar4 + iVar5) == "classics"[iVar5]) goto code_r0x100a7d1f;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d89dc)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(undefined4 *)(local_10 + 0x1df) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a7d1f:
  iVar5 = iVar5 + 1;
  if (iVar5 == 9) goto code_r0x100a7d25;
  goto LAB_100a7d16;
code_r0x100a7d25:
  *(undefined4 *)(local_10 + 0x1df) = 1;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_100a7952:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d90d0)[iVar5]) {
      iVar5 = 0;
      goto LAB_100a797a;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_100a797a:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d90d8)[iVar5]) {
      iVar5 = 0;
      goto LAB_100a79a2;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 1;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a79a2:
  if (*(char *)(iVar4 + iVar5) == "argb2101010"[iVar5]) goto code_r0x100a79ab;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d90f0)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xd);
  if (param_5 < 0x281) {
    return '\0';
  }
  *(undefined4 *)(local_10 + 0x1db) = 3;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a79ab:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xc) goto code_r0x100a79b1;
  goto LAB_100a79a2;
code_r0x100a79b1:
  *(undefined4 *)(local_10 + 0x1db) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100a7889:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a78b1;
    }
  }
  *(undefined4 *)(local_10 + 0x1d7) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a78b1:
  if (*(char *)(iVar4 + iVar5) == "forcemin24bit"[iVar5]) goto code_r0x100a78ba;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "force32bit"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1d7) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a78ba:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xe) goto code_r0x100a78c0;
  goto LAB_100a78b1;
code_r0x100a78c0:
  *(undefined4 *)(local_10 + 0x1d7) = 1;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_100a776f:
    if (*(char *)(iVar4 + iVar5) != "disabled"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a7797;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100a7797:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100a77bf;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 1;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a77bf:
  if (*(char *)(iVar4 + iVar5) == "forceon16bit"[iVar5]) goto code_r0x100a77c8;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "forcealways"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xc);
  *(undefined4 *)(local_10 + 0x1cf) = 3;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a77c8:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xd) goto code_r0x100a77ce;
  goto LAB_100a77bf;
code_r0x100a77ce:
  *(undefined4 *)(local_10 + 0x1cf) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100a7692:
    if (*(char *)(iVar4 + iVar5) != "pure32bit"[iVar5]) {
      if (param_5 < 0x281) goto LAB_100a76d4;
      iVar5 = 0;
      goto LAB_100a76b3;
    }
  }
  goto LAB_100a76c2;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_100a76b3:
    if (*(char *)(iVar4 + iVar5) != "high_quality"[iVar5]) goto LAB_100a76d4;
  }
LAB_100a76c2:
  *(undefined4 *)(local_10 + 0x1cb) = 0;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a76d4:
  iVar5 = 0;
LAB_100a76db:
  if (*(char *)(iVar4 + iVar5) == "ordered2x2"[iVar5]) goto code_r0x100a76e4;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "ordered4x4"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1cb) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a76e4:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xb) goto code_r0x100a76ea;
  goto LAB_100a76db;
code_r0x100a76ea:
  *(undefined4 *)(local_10 + 0x1cb) = 1;
  local_8 = uVar1;
  goto LAB_100a7642;
LAB_100a7410:
  do {
    iVar4 = local_10;
    local_20 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,pbVar9);
    local_24 = 0;
    local_1c = (int)pbVar9 * 0xc;
    *(undefined4 *)(local_1c + 0x113 + iVar4) = 0;
    iVar4 = FUN_100d0bff(local_20,(byte *)" max @ %d %c");
    local_28 = FUN_100d0bff(local_20,(byte *)" max_4_3 @ %d %c");
    iVar5 = FUN_100d0bff(local_20,(byte *)" max_16_9 @ %d %c");
    this = local_20;
    if (iVar4 == 1) {
      *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
LAB_100a7497:
      *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100a75d6:
      *(undefined4 *)(local_10 + 0x10b + local_1c) = 0xffffffff;
    }
    else {
      if (local_28 == 1) {
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100a7497;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100a75cb:
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x101;
        goto LAB_100a75d6;
      }
      iVar4 = FUN_100d0bff(local_20,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100d9034)[iVar4]) goto LAB_100a7532;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
        goto LAB_100a75d6;
      }
LAB_100a7532:
      iVar4 = FUN_100d0bff(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100d9038)[iVar4]) goto LAB_100a7585;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100a75d6;
      }
LAB_100a7585:
      iVar4 = FUN_100d0bff(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100d9040)[iVar4]) goto LAB_100a75e4;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 9);
        goto LAB_100a75cb;
      }
LAB_100a75e4:
      local_20 = (byte *)0x0;
      bVar2 = FUN_100a5491(this,&local_40,&local_20,&local_28);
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
  goto LAB_100a7642;
  while (iVar5 = iVar5 + 1, iVar5 != 7) {
LAB_100a7283:
    if (*(char *)(iVar4 + iVar5) != (&DAT_100d8f94)[iVar5]) {
      iVar5 = 0;
      goto LAB_100a72ad;
    }
  }
  *(undefined4 *)(local_10 + 0xf7) = 1;
  local_8 = uVar1;
LAB_100a7642:
  local_8 = local_8 + 1;
  goto LAB_100a71d4;
LAB_100a72ad:
  if (*(char *)(iVar4 + iVar5) == (&DAT_100d8f9c)[iVar5]) goto code_r0x100a72b6;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "intel"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 6);
  *(undefined4 *)(local_10 + 0xf7) = 3;
  local_8 = uVar1;
  goto LAB_100a7642;
code_r0x100a72b6:
  iVar5 = iVar5 + 1;
  if (iVar5 == 4) goto code_r0x100a72bc;
  goto LAB_100a72ad;
code_r0x100a72bc:
  *(undefined4 *)(local_10 + 0xf7) = 2;
  local_8 = uVar1;
  goto LAB_100a7642;
}

