/*
 * FUN_10009079 at 10009079
 * char __fastcall FUN_10009079(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10009079-10009f0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_10009079(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10009121:
  cVar8 = '\x01';
LAB_10009124:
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
LAB_1000924e:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "vendorid"[iVar7]) {
        iVar7 = 0;
        goto LAB_10009297;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 9);
    if (iVar5 != 0) goto LAB_1000926b;
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      uVar6 = 9;
      iVar4 = local_2c;
      goto LAB_10009282;
    }
    goto LAB_10009efc;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar4 + iVar7) != "adapteridtype"[iVar7]) goto LAB_1000924e;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 != (byte *)0x0) {
    if (local_14 != (byte *)0x1) goto LAB_1000923d;
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100091d0;
  }
  *(undefined4 *)(local_10 + 0xf7) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_10009297:
    if (*(char *)(iVar4 + iVar7) != "deviceid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100092c6;
    }
  }
  if (iVar5 != 0) goto LAB_1000926b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10009efc;
  uVar6 = 9;
  iVar4 = local_30;
  goto LAB_10009282;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_100092c6:
    if (*(char *)(iVar4 + iVar7) != "subsystemid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100092f5;
    }
  }
  if (iVar5 != 0) goto LAB_1000926b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10009efc;
  uVar6 = 0xc;
  iVar4 = local_34;
  goto LAB_10009282;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_100092f5:
    if (*(char *)(iVar4 + iVar7) != "revisionid"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000932b;
    }
  }
  if (iVar5 != 0) goto LAB_1000926b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10009efc;
  uVar6 = 0xb;
  iVar4 = local_38;
  goto LAB_10009282;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1b) {
LAB_1000932b:
    if (*(char *)(iVar4 + iVar7) != "extraenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000959a;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  pbVar9 = (byte *)0x0;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 != (byte *)0x0) goto LAB_1000935d;
  goto LAB_10009efc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x10) {
LAB_1000959a:
    if (*(char *)(iVar4 + iVar7) != "ditheringeffect"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009677;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100095df;
  }
  goto LAB_1000923d;
  while (iVar7 = iVar7 + 1, iVar7 != 10) {
LAB_10009677:
    if (*(char *)(iVar4 + iVar7) != "dithering"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000975b;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100096bc;
  }
  goto LAB_1000923d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_1000975b:
    if (*(char *)(iVar4 + iVar7) != "ditherorderedmatrixsizescale"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009791;
    }
  }
  if (iVar5 != 0) {
LAB_1000926b:
    cVar8 = '\0';
    local_8 = uVar1;
    goto LAB_10009efc;
  }
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10009efc;
  uVar6 = 0x1d;
  iVar4 = local_44;
LAB_10009282:
  cVar8 = FUN_100073b8(uVar6,param_3,param_4,local_8,iVar4,(int)local_14);
  goto LAB_10009efc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x15) {
LAB_10009791:
    if (*(char *)(iVar4 + iVar7) != "depthbuffersbitdepth"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000984d;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100097d6;
  }
  goto LAB_1000923d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1000984d:
    if (*(char *)(iVar4 + iVar7) != "default3drenderformat"[iVar7]) goto LAB_10009949;
  }
  if (param_5 < 0x274) {
LAB_10009949:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "shadercodegenerating"[iVar7]) goto LAB_100099a0;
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
LAB_10009985:
        cVar8 = FUN_100073b8(uVar6,param_3,param_4,local_8,piVar10,(int)local_14);
        local_8 = uVar1;
        goto LAB_10009efc;
      }
    }
    else {
LAB_100099a0:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "maxvsconstregisters"[iVar7]) goto LAB_10009a1d;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x261) {
LAB_10009a1d:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "npatchtesselationlevel"[iVar7]) goto LAB_10009a80;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x17);
        if (param_5 < 0x276) {
LAB_10009a80:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "displayoutputenablemask"[iVar7]) goto LAB_10009abd;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x18);
          if (param_5 < 0x279) {
LAB_10009abd:
            iVar7 = 0;
            do {
              if (*(char *)(iVar4 + iVar7) != "smootheddepthsampling"[iVar7]) {
                iVar7 = 0;
                goto LAB_10009af5;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x16);
            if (iVar5 == 0) {
              cVar8 = '\x01';
              local_8 = uVar1;
              if (local_14 == (byte *)0x0) goto LAB_10009efc;
              uVar6 = 0x16;
              pbVar9 = local_54;
              goto LAB_10009ee3;
            }
            goto LAB_10009ed3;
          }
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            uVar6 = 0x18;
            piVar10 = local_50;
            goto LAB_10009985;
          }
        }
        else {
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            bVar2 = FUN_100073b8(0x17,param_3,param_4,local_8,local_4c,1);
            local_8 = uVar1;
            cVar8 = '\0';
            if (*(uint *)(local_10 + 0x1eb) < 9) {
              cVar8 = bVar2;
            }
            goto LAB_10009efc;
          }
        }
      }
      else {
        if (iVar5 != 0) {
          return '\0';
        }
        if (local_14 == (byte *)0x1) {
          cVar8 = FUN_100073b8(0x14,param_3,param_4,local_8,local_48,1);
          iVar4 = *(int *)(local_10 + 0x1e7);
          local_8 = uVar1;
          if (((iVar4 != 0x100) && (iVar4 != 0x200)) && (iVar4 != 0x400)) {
            return '\0';
          }
          goto LAB_10009efc;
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
      goto LAB_1000989f;
    }
  }
  goto LAB_1000923d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10009af5:
    if (*(char *)(iVar4 + iVar7) != "msd3ddevicenames"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009b2b;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10009efc;
    uVar6 = 0x11;
    pbVar9 = local_58;
    goto LAB_10009ee3;
  }
  goto LAB_10009ed3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10009b2b:
    if (*(char *)(iVar4 + iVar7) != "rttexturesforcescaleandmsaa"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009b61;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10009efc;
    uVar6 = 0x1c;
    pbVar9 = local_5c;
    goto LAB_10009ee3;
  }
  goto LAB_10009ed3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10009b61:
    if (*(char *)(iVar4 + iVar7) != "deferredscreenmodeswitch"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009b97;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10009efc;
    uVar6 = 0x19;
    pbVar9 = local_60;
LAB_10009ee3:
    uVar6 = FUN_1000731f(uVar6,param_3,param_4,local_8,pbVar9,(int)local_14);
    cVar8 = (char)uVar6;
    goto LAB_10009efc;
  }
  goto LAB_10009ed3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1a) {
LAB_10009b97:
    if (*(char *)(iVar4 + iVar7) != "disabledefaultresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009bf6;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      local_9 = 0;
      uVar6 = FUN_1000731f(0x1a,param_3,param_4,local_8,&local_9,(int)local_14);
      cVar8 = (char)uVar6;
      uVar6 = 2;
      if (local_9 != 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(local_10 + 0x1df) = uVar6;
    }
    goto LAB_10009efc;
  }
  goto LAB_10009ed3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_10009bf6:
    if (*(char *)(iVar4 + iVar7) != "defaultenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009cb2;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10009c3b;
  }
LAB_1000923d:
  cVar8 = '\x01';
  local_8 = uVar1;
  if ((byte *)0x1 < local_14) {
    return '\0';
  }
LAB_10009efc:
  local_8 = local_8 + 1;
  if (cVar8 == '\0') {
    return '\0';
  }
  goto LAB_10009124;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1e) {
LAB_10009cb2:
    if (*(char *)(iVar4 + iVar7) != "enumeratedresolutionbitdepths"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009dc7;
    }
  }
  local_8 = uVar1;
  if ((cVar8 != '\0') && (local_14 != (byte *)0x0)) {
    local_9 = 0;
    local_20 = (byte *)0x0;
    *(undefined4 *)(local_10 + 0x1e3) = 0;
    do {
      pbVar9 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,local_20);
      iVar4 = FUN_1005075e(pbVar9,(byte *)" 8 %c");
      local_28 = FUN_1005075e(pbVar9,(byte *)" 16 %c");
      local_1c = FUN_1005075e(pbVar9,(byte *)" 32 %c");
      iVar5 = FUN_1005075e(pbVar9,(byte *)" all %c");
      if (iVar4 == -1) {
        *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 1;
LAB_10009d7f:
        local_9 = local_9 | 1;
      }
      else {
        if (local_28 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 2;
          goto LAB_10009d7f;
        }
        if (local_1c == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 4;
          goto LAB_10009d7f;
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
  goto LAB_10009efc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10009dc7:
    if (*(char *)(iVar4 + iVar7) != "primarysurfacebatchedupdate"[iVar7]) goto LAB_10009dfc;
  }
  if (param_5 < 0x262) {
LAB_10009dfc:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "enablespecializedshaders"[iVar7]) goto LAB_10009e42;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x19);
    if ((param_5 < 0x276) || (0x278 < param_5)) {
LAB_10009e42:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "d3d12boundschecking"[iVar7]) goto LAB_10009e77;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x283) {
LAB_10009e77:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "suppressamdblacklist"[iVar7]) goto LAB_10009ea8;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x15);
        if (param_5 < 0x281) {
LAB_10009ea8:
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
            if (local_14 == (byte *)0x0) goto LAB_10009efc;
            uVar6 = 0x13;
            pbVar9 = local_70;
            goto LAB_10009ee3;
          }
        }
        else if (iVar5 == 0) {
          cVar8 = '\x01';
          local_8 = uVar1;
          if (local_14 == (byte *)0x0) goto LAB_10009efc;
          uVar6 = 0x15;
          pbVar9 = local_6c;
          goto LAB_10009ee3;
        }
      }
      else if (iVar5 == 0) {
        cVar8 = '\x01';
        local_8 = uVar1;
        if (local_14 == (byte *)0x0) goto LAB_10009efc;
        uVar6 = 0x14;
        pbVar9 = local_68;
        goto LAB_10009ee3;
      }
    }
    else if (iVar5 == 0) {
      cVar8 = '\x01';
      local_8 = uVar1;
      if (local_14 == (byte *)0x0) goto LAB_10009efc;
      pbVar9 = &local_9;
      uVar6 = 0x19;
      goto LAB_10009ee3;
    }
  }
  else if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10009efc;
    uVar6 = 0x1c;
    pbVar9 = local_64;
    goto LAB_10009ee3;
  }
LAB_10009ed3:
  cVar8 = '\0';
  local_8 = uVar1;
  goto LAB_10009efc;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10009c3b:
    if (*(char *)(iVar4 + iVar5) != (&DAT_1005226c)[iVar5]) {
      iVar5 = 0;
      goto LAB_10009c63;
    }
  }
  *(undefined4 *)(local_10 + 0x1df) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_10009c63:
  if (*(char *)(iVar4 + iVar5) == "classics"[iVar5]) goto code_r0x10009c6c;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_10051a50)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(undefined4 *)(local_10 + 0x1df) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x10009c6c:
  iVar5 = iVar5 + 1;
  if (iVar5 == 9) goto code_r0x10009c72;
  goto LAB_10009c63;
code_r0x10009c72:
  *(undefined4 *)(local_10 + 0x1df) = 1;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_1000989f:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10052140)[iVar5]) {
      iVar5 = 0;
      goto LAB_100098c7;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_100098c7:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10052148)[iVar5]) {
      iVar5 = 0;
      goto LAB_100098ef;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 1;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_100098ef:
  if (*(char *)(iVar4 + iVar5) == "argb2101010"[iVar5]) goto code_r0x100098f8;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_10052160)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xd);
  if (param_5 < 0x281) {
    return '\0';
  }
  *(undefined4 *)(local_10 + 0x1db) = 3;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x100098f8:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xc) goto code_r0x100098fe;
  goto LAB_100098ef;
code_r0x100098fe:
  *(undefined4 *)(local_10 + 0x1db) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100097d6:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100097fe;
    }
  }
  *(undefined4 *)(local_10 + 0x1d7) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_100097fe:
  if (*(char *)(iVar4 + iVar5) == "forcemin24bit"[iVar5]) goto code_r0x10009807;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "force32bit"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1d7) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x10009807:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xe) goto code_r0x1000980d;
  goto LAB_100097fe;
code_r0x1000980d:
  *(undefined4 *)(local_10 + 0x1d7) = 1;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_100096bc:
    if (*(char *)(iVar4 + iVar5) != "disabled"[iVar5]) {
      iVar5 = 0;
      goto LAB_100096e4;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100096e4:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_1000970c;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 1;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_1000970c:
  if (*(char *)(iVar4 + iVar5) == "forceon16bit"[iVar5]) goto code_r0x10009715;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "forcealways"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xc);
  *(undefined4 *)(local_10 + 0x1cf) = 3;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x10009715:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xd) goto code_r0x1000971b;
  goto LAB_1000970c;
code_r0x1000971b:
  *(undefined4 *)(local_10 + 0x1cf) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100095df:
    if (*(char *)(iVar4 + iVar5) != "pure32bit"[iVar5]) {
      if (param_5 < 0x281) goto LAB_10009621;
      iVar5 = 0;
      goto LAB_10009600;
    }
  }
  goto LAB_1000960f;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_10009600:
    if (*(char *)(iVar4 + iVar5) != "high_quality"[iVar5]) goto LAB_10009621;
  }
LAB_1000960f:
  *(undefined4 *)(local_10 + 0x1cb) = 0;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_10009621:
  iVar5 = 0;
LAB_10009628:
  if (*(char *)(iVar4 + iVar5) == "ordered2x2"[iVar5]) goto code_r0x10009631;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "ordered4x4"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1cb) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x10009631:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xb) goto code_r0x10009637;
  goto LAB_10009628;
code_r0x10009637:
  *(undefined4 *)(local_10 + 0x1cb) = 1;
  local_8 = uVar1;
  goto LAB_1000958f;
LAB_1000935d:
  do {
    iVar4 = local_10;
    local_20 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,pbVar9);
    local_24 = 0;
    local_1c = (int)pbVar9 * 0xc;
    *(undefined4 *)(local_1c + 0x113 + iVar4) = 0;
    iVar4 = FUN_1005075e(local_20,(byte *)" max @ %d %c");
    local_28 = FUN_1005075e(local_20,(byte *)" max_4_3 @ %d %c");
    iVar5 = FUN_1005075e(local_20,(byte *)" max_16_9 @ %d %c");
    this = local_20;
    if (iVar4 == 1) {
      *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
LAB_100093e4:
      *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_10009523:
      *(undefined4 *)(local_10 + 0x10b + local_1c) = 0xffffffff;
    }
    else {
      if (local_28 == 1) {
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100093e4;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_10009518:
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x101;
        goto LAB_10009523;
      }
      iVar4 = FUN_1005075e(local_20,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_10051844)[iVar4]) goto LAB_1000947f;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
        goto LAB_10009523;
      }
LAB_1000947f:
      iVar4 = FUN_1005075e(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100520a8)[iVar4]) goto LAB_100094d2;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_10009523;
      }
LAB_100094d2:
      iVar4 = FUN_1005075e(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100520b0)[iVar4]) goto LAB_10009531;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 9);
        goto LAB_10009518;
      }
LAB_10009531:
      local_20 = (byte *)0x0;
      bVar2 = FUN_100073de(this,&local_40,&local_20,&local_28);
      if (!bVar2) {
        return '\0';
      }
      if (pbVar9 < (byte *)0x10) {
        *(undefined4 *)(local_10 + 0x10b + local_1c) = local_3c;
        *(undefined4 *)(local_10 + 0x10f + local_1c) = local_40;
        *(byte **)(local_1c + 0x113 + local_10) = local_20;
      }
    }
    pbVar9 = pbVar9 + 1;
  } while (pbVar9 < local_14);
  goto LAB_1000958f;
  while (iVar5 = iVar5 + 1, iVar5 != 7) {
LAB_100091d0:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10052010)[iVar5]) {
      iVar5 = 0;
      goto LAB_100091fa;
    }
  }
  *(undefined4 *)(local_10 + 0xf7) = 1;
  local_8 = uVar1;
LAB_1000958f:
  local_8 = local_8 + 1;
  goto LAB_10009121;
LAB_100091fa:
  if (*(char *)(iVar4 + iVar5) == (&DAT_10052018)[iVar5]) goto code_r0x10009203;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "intel"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 6);
  *(undefined4 *)(local_10 + 0xf7) = 3;
  local_8 = uVar1;
  goto LAB_1000958f;
code_r0x10009203:
  iVar5 = iVar5 + 1;
  if (iVar5 == 4) goto code_r0x10009209;
  goto LAB_100091fa;
code_r0x10009209:
  *(undefined4 *)(local_10 + 0xf7) = 2;
  local_8 = uVar1;
  goto LAB_1000958f;
}

