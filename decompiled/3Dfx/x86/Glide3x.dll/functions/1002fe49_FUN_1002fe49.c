/*
 * FUN_1002fe49 at 1002fe49
 * char __fastcall FUN_1002fe49(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1002fe49-10030cdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_1002fe49(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_1002fef1:
  cVar8 = '\x01';
LAB_1002fef4:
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
LAB_1003001e:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "vendorid"[iVar7]) {
        iVar7 = 0;
        goto LAB_10030067;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 9);
    if (iVar5 != 0) goto LAB_1003003b;
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      uVar6 = 9;
      iVar4 = local_2c;
      goto LAB_10030052;
    }
    goto LAB_10030ccc;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar4 + iVar7) != "adapteridtype"[iVar7]) goto LAB_1003001e;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 != (byte *)0x0) {
    if (local_14 != (byte *)0x1) goto LAB_1003000d;
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_1002ffa0;
  }
  *(undefined4 *)(local_10 + 0xf7) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_10030067:
    if (*(char *)(iVar4 + iVar7) != "deviceid"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030096;
    }
  }
  if (iVar5 != 0) goto LAB_1003003b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10030ccc;
  uVar6 = 9;
  iVar4 = local_30;
  goto LAB_10030052;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_10030096:
    if (*(char *)(iVar4 + iVar7) != "subsystemid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100300c5;
    }
  }
  if (iVar5 != 0) goto LAB_1003003b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10030ccc;
  uVar6 = 0xc;
  iVar4 = local_34;
  goto LAB_10030052;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_100300c5:
    if (*(char *)(iVar4 + iVar7) != "revisionid"[iVar7]) {
      iVar7 = 0;
      goto LAB_100300fb;
    }
  }
  if (iVar5 != 0) goto LAB_1003003b;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10030ccc;
  uVar6 = 0xb;
  iVar4 = local_38;
  goto LAB_10030052;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1b) {
LAB_100300fb:
    if (*(char *)(iVar4 + iVar7) != "extraenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003036a;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  pbVar9 = (byte *)0x0;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 != (byte *)0x0) goto LAB_1003012d;
  goto LAB_10030ccc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x10) {
LAB_1003036a:
    if (*(char *)(iVar4 + iVar7) != "ditheringeffect"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030447;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100303af;
  }
  goto LAB_1003000d;
  while (iVar7 = iVar7 + 1, iVar7 != 10) {
LAB_10030447:
    if (*(char *)(iVar4 + iVar7) != "dithering"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003052b;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_1003048c;
  }
  goto LAB_1003000d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_1003052b:
    if (*(char *)(iVar4 + iVar7) != "ditherorderedmatrixsizescale"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030561;
    }
  }
  if (iVar5 != 0) {
LAB_1003003b:
    cVar8 = '\0';
    local_8 = uVar1;
    goto LAB_10030ccc;
  }
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_10030ccc;
  uVar6 = 0x1d;
  iVar4 = local_44;
LAB_10030052:
  cVar8 = FUN_1002e188(uVar6,param_3,param_4,local_8,iVar4,(int)local_14);
  goto LAB_10030ccc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x15) {
LAB_10030561:
    if (*(char *)(iVar4 + iVar7) != "depthbuffersbitdepth"[iVar7]) {
      iVar7 = 0;
      goto LAB_1003061d;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100305a6;
  }
  goto LAB_1003000d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_1003061d:
    if (*(char *)(iVar4 + iVar7) != "default3drenderformat"[iVar7]) goto LAB_10030719;
  }
  if (param_5 < 0x274) {
LAB_10030719:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "shadercodegenerating"[iVar7]) goto LAB_10030770;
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
LAB_10030755:
        cVar8 = FUN_1002e188(uVar6,param_3,param_4,local_8,piVar10,(int)local_14);
        local_8 = uVar1;
        goto LAB_10030ccc;
      }
    }
    else {
LAB_10030770:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "maxvsconstregisters"[iVar7]) goto LAB_100307ed;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x261) {
LAB_100307ed:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "npatchtesselationlevel"[iVar7]) goto LAB_10030850;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x17);
        if (param_5 < 0x276) {
LAB_10030850:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "displayoutputenablemask"[iVar7]) goto LAB_1003088d;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x18);
          if (param_5 < 0x279) {
LAB_1003088d:
            iVar7 = 0;
            do {
              if (*(char *)(iVar4 + iVar7) != "smootheddepthsampling"[iVar7]) {
                iVar7 = 0;
                goto LAB_100308c5;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x16);
            if (iVar5 == 0) {
              cVar8 = '\x01';
              local_8 = uVar1;
              if (local_14 == (byte *)0x0) goto LAB_10030ccc;
              uVar6 = 0x16;
              pbVar9 = local_54;
              goto LAB_10030cb3;
            }
            goto LAB_10030ca3;
          }
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            uVar6 = 0x18;
            piVar10 = local_50;
            goto LAB_10030755;
          }
        }
        else {
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            bVar2 = FUN_1002e188(0x17,param_3,param_4,local_8,local_4c,1);
            local_8 = uVar1;
            cVar8 = '\0';
            if (*(uint *)(local_10 + 0x1eb) < 9) {
              cVar8 = bVar2;
            }
            goto LAB_10030ccc;
          }
        }
      }
      else {
        if (iVar5 != 0) {
          return '\0';
        }
        if (local_14 == (byte *)0x1) {
          cVar8 = FUN_1002e188(0x14,param_3,param_4,local_8,local_48,1);
          iVar4 = *(int *)(local_10 + 0x1e7);
          local_8 = uVar1;
          if (((iVar4 != 0x100) && (iVar4 != 0x200)) && (iVar4 != 0x400)) {
            return '\0';
          }
          goto LAB_10030ccc;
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
      goto LAB_1003066f;
    }
  }
  goto LAB_1003000d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_100308c5:
    if (*(char *)(iVar4 + iVar7) != "msd3ddevicenames"[iVar7]) {
      iVar7 = 0;
      goto LAB_100308fb;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10030ccc;
    uVar6 = 0x11;
    pbVar9 = local_58;
    goto LAB_10030cb3;
  }
  goto LAB_10030ca3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_100308fb:
    if (*(char *)(iVar4 + iVar7) != "rttexturesforcescaleandmsaa"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030931;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10030ccc;
    uVar6 = 0x1c;
    pbVar9 = local_5c;
    goto LAB_10030cb3;
  }
  goto LAB_10030ca3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10030931:
    if (*(char *)(iVar4 + iVar7) != "deferredscreenmodeswitch"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030967;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10030ccc;
    uVar6 = 0x19;
    pbVar9 = local_60;
LAB_10030cb3:
    uVar6 = FUN_1002e0ef(uVar6,param_3,param_4,local_8,pbVar9,(int)local_14);
    cVar8 = (char)uVar6;
    goto LAB_10030ccc;
  }
  goto LAB_10030ca3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1a) {
LAB_10030967:
    if (*(char *)(iVar4 + iVar7) != "disabledefaultresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_100309c6;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      local_9 = 0;
      uVar6 = FUN_1002e0ef(0x1a,param_3,param_4,local_8,&local_9,(int)local_14);
      cVar8 = (char)uVar6;
      uVar6 = 2;
      if (local_9 != 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(local_10 + 0x1df) = uVar6;
    }
    goto LAB_10030ccc;
  }
  goto LAB_10030ca3;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_100309c6:
    if (*(char *)(iVar4 + iVar7) != "defaultenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030a82;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10030a0b;
  }
LAB_1003000d:
  cVar8 = '\x01';
  local_8 = uVar1;
  if ((byte *)0x1 < local_14) {
    return '\0';
  }
LAB_10030ccc:
  local_8 = local_8 + 1;
  if (cVar8 == '\0') {
    return '\0';
  }
  goto LAB_1002fef4;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1e) {
LAB_10030a82:
    if (*(char *)(iVar4 + iVar7) != "enumeratedresolutionbitdepths"[iVar7]) {
      iVar7 = 0;
      goto LAB_10030b97;
    }
  }
  local_8 = uVar1;
  if ((cVar8 != '\0') && (local_14 != (byte *)0x0)) {
    local_9 = 0;
    local_20 = (byte *)0x0;
    *(undefined4 *)(local_10 + 0x1e3) = 0;
    do {
      pbVar9 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,local_20);
      iVar4 = FUN_10053433(pbVar9,(byte *)" 8 %c");
      local_28 = FUN_10053433(pbVar9,(byte *)" 16 %c");
      local_1c = FUN_10053433(pbVar9,(byte *)" 32 %c");
      iVar5 = FUN_10053433(pbVar9,(byte *)" all %c");
      if (iVar4 == -1) {
        *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 1;
LAB_10030b4f:
        local_9 = local_9 | 1;
      }
      else {
        if (local_28 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 2;
          goto LAB_10030b4f;
        }
        if (local_1c == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 4;
          goto LAB_10030b4f;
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
  goto LAB_10030ccc;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10030b97:
    if (*(char *)(iVar4 + iVar7) != "primarysurfacebatchedupdate"[iVar7]) goto LAB_10030bcc;
  }
  if (param_5 < 0x262) {
LAB_10030bcc:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "enablespecializedshaders"[iVar7]) goto LAB_10030c12;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x19);
    if ((param_5 < 0x276) || (0x278 < param_5)) {
LAB_10030c12:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "d3d12boundschecking"[iVar7]) goto LAB_10030c47;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x283) {
LAB_10030c47:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "suppressamdblacklist"[iVar7]) goto LAB_10030c78;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x15);
        if (param_5 < 0x281) {
LAB_10030c78:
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
            if (local_14 == (byte *)0x0) goto LAB_10030ccc;
            uVar6 = 0x13;
            pbVar9 = local_70;
            goto LAB_10030cb3;
          }
        }
        else if (iVar5 == 0) {
          cVar8 = '\x01';
          local_8 = uVar1;
          if (local_14 == (byte *)0x0) goto LAB_10030ccc;
          uVar6 = 0x15;
          pbVar9 = local_6c;
          goto LAB_10030cb3;
        }
      }
      else if (iVar5 == 0) {
        cVar8 = '\x01';
        local_8 = uVar1;
        if (local_14 == (byte *)0x0) goto LAB_10030ccc;
        uVar6 = 0x14;
        pbVar9 = local_68;
        goto LAB_10030cb3;
      }
    }
    else if (iVar5 == 0) {
      cVar8 = '\x01';
      local_8 = uVar1;
      if (local_14 == (byte *)0x0) goto LAB_10030ccc;
      pbVar9 = &local_9;
      uVar6 = 0x19;
      goto LAB_10030cb3;
    }
  }
  else if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_10030ccc;
    uVar6 = 0x1c;
    pbVar9 = local_64;
    goto LAB_10030cb3;
  }
LAB_10030ca3:
  cVar8 = '\0';
  local_8 = uVar1;
  goto LAB_10030ccc;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10030a0b:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10056de4)[iVar5]) {
      iVar5 = 0;
      goto LAB_10030a33;
    }
  }
  *(undefined4 *)(local_10 + 0x1df) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_10030a33:
  if (*(char *)(iVar4 + iVar5) == "classics"[iVar5]) goto code_r0x10030a3c;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_100565c8)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(undefined4 *)(local_10 + 0x1df) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x10030a3c:
  iVar5 = iVar5 + 1;
  if (iVar5 == 9) goto code_r0x10030a42;
  goto LAB_10030a33;
code_r0x10030a42:
  *(undefined4 *)(local_10 + 0x1df) = 1;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_1003066f:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10056cb8)[iVar5]) {
      iVar5 = 0;
      goto LAB_10030697;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_10030697:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10056cc0)[iVar5]) {
      iVar5 = 0;
      goto LAB_100306bf;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 1;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_100306bf:
  if (*(char *)(iVar4 + iVar5) == "argb2101010"[iVar5]) goto code_r0x100306c8;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_10056cd8)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xd);
  if (param_5 < 0x281) {
    return '\0';
  }
  *(undefined4 *)(local_10 + 0x1db) = 3;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x100306c8:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xc) goto code_r0x100306ce;
  goto LAB_100306bf;
code_r0x100306ce:
  *(undefined4 *)(local_10 + 0x1db) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100305a6:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100305ce;
    }
  }
  *(undefined4 *)(local_10 + 0x1d7) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_100305ce:
  if (*(char *)(iVar4 + iVar5) == "forcemin24bit"[iVar5]) goto code_r0x100305d7;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "force32bit"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1d7) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x100305d7:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xe) goto code_r0x100305dd;
  goto LAB_100305ce;
code_r0x100305dd:
  *(undefined4 *)(local_10 + 0x1d7) = 1;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_1003048c:
    if (*(char *)(iVar4 + iVar5) != "disabled"[iVar5]) {
      iVar5 = 0;
      goto LAB_100304b4;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100304b4:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_100304dc;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 1;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_100304dc:
  if (*(char *)(iVar4 + iVar5) == "forceon16bit"[iVar5]) goto code_r0x100304e5;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "forcealways"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xc);
  *(undefined4 *)(local_10 + 0x1cf) = 3;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x100304e5:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xd) goto code_r0x100304eb;
  goto LAB_100304dc;
code_r0x100304eb:
  *(undefined4 *)(local_10 + 0x1cf) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_100303af:
    if (*(char *)(iVar4 + iVar5) != "pure32bit"[iVar5]) {
      if (param_5 < 0x281) goto LAB_100303f1;
      iVar5 = 0;
      goto LAB_100303d0;
    }
  }
  goto LAB_100303df;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_100303d0:
    if (*(char *)(iVar4 + iVar5) != "high_quality"[iVar5]) goto LAB_100303f1;
  }
LAB_100303df:
  *(undefined4 *)(local_10 + 0x1cb) = 0;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_100303f1:
  iVar5 = 0;
LAB_100303f8:
  if (*(char *)(iVar4 + iVar5) == "ordered2x2"[iVar5]) goto code_r0x10030401;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "ordered4x4"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1cb) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x10030401:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xb) goto code_r0x10030407;
  goto LAB_100303f8;
code_r0x10030407:
  *(undefined4 *)(local_10 + 0x1cb) = 1;
  local_8 = uVar1;
  goto LAB_1003035f;
LAB_1003012d:
  do {
    iVar4 = local_10;
    local_20 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,pbVar9);
    local_24 = 0;
    local_1c = (int)pbVar9 * 0xc;
    *(undefined4 *)(local_1c + 0x113 + iVar4) = 0;
    iVar4 = FUN_10053433(local_20,(byte *)" max @ %d %c");
    local_28 = FUN_10053433(local_20,(byte *)" max_4_3 @ %d %c");
    iVar5 = FUN_10053433(local_20,(byte *)" max_16_9 @ %d %c");
    this = local_20;
    if (iVar4 == 1) {
      *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
LAB_100301b4:
      *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100302f3:
      *(undefined4 *)(local_10 + 0x10b + local_1c) = 0xffffffff;
    }
    else {
      if (local_28 == 1) {
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100301b4;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_100302e8:
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x101;
        goto LAB_100302f3;
      }
      iVar4 = FUN_10053433(local_20,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100563bc)[iVar4]) goto LAB_1003024f;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
        goto LAB_100302f3;
      }
LAB_1003024f:
      iVar4 = FUN_10053433(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_10056c20)[iVar4]) goto LAB_100302a2;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_100302f3;
      }
LAB_100302a2:
      iVar4 = FUN_10053433(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_10056c28)[iVar4]) goto LAB_10030301;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 9);
        goto LAB_100302e8;
      }
LAB_10030301:
      local_20 = (byte *)0x0;
      bVar2 = FUN_1002e1ae(this,&local_40,&local_20,&local_28);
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
  goto LAB_1003035f;
  while (iVar5 = iVar5 + 1, iVar5 != 7) {
LAB_1002ffa0:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10056b88)[iVar5]) {
      iVar5 = 0;
      goto LAB_1002ffca;
    }
  }
  *(undefined4 *)(local_10 + 0xf7) = 1;
  local_8 = uVar1;
LAB_1003035f:
  local_8 = local_8 + 1;
  goto LAB_1002fef1;
LAB_1002ffca:
  if (*(char *)(iVar4 + iVar5) == (&DAT_10056b90)[iVar5]) goto code_r0x1002ffd3;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "intel"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 6);
  *(undefined4 *)(local_10 + 0xf7) = 3;
  local_8 = uVar1;
  goto LAB_1003035f;
code_r0x1002ffd3:
  iVar5 = iVar5 + 1;
  if (iVar5 == 4) goto code_r0x1002ffd9;
  goto LAB_1002ffca;
code_r0x1002ffd9:
  *(undefined4 *)(local_10 + 0xf7) = 2;
  local_8 = uVar1;
  goto LAB_1003035f;
}

