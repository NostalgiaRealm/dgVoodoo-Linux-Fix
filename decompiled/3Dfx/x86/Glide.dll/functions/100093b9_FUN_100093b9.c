/*
 * FUN_100093b9 at 100093b9
 * char __fastcall FUN_100093b9(undefined4 param_1, int param_2, int * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 100093b9-1000a24c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall
FUN_100093b9(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,uint param_5)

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
LAB_10009461:
  cVar8 = '\x01';
LAB_10009464:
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
LAB_1000958e:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "vendorid"[iVar7]) {
        iVar7 = 0;
        goto LAB_100095d7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 9);
    if (iVar5 != 0) goto LAB_100095ab;
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      uVar6 = 9;
      iVar4 = local_2c;
      goto LAB_100095c2;
    }
    goto LAB_1000a23c;
  }
  iVar7 = 0;
  do {
    if (*(char *)(iVar4 + iVar7) != "adapteridtype"[iVar7]) goto LAB_1000958e;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 != (byte *)0x0) {
    if (local_14 != (byte *)0x1) goto LAB_1000957d;
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10009510;
  }
  *(undefined4 *)(local_10 + 0xf7) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar7 = iVar7 + 1, iVar7 != 9) {
LAB_100095d7:
    if (*(char *)(iVar4 + iVar7) != "deviceid"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009606;
    }
  }
  if (iVar5 != 0) goto LAB_100095ab;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_1000a23c;
  uVar6 = 9;
  iVar4 = local_30;
  goto LAB_100095c2;
  while (iVar7 = iVar7 + 1, iVar7 != 0xc) {
LAB_10009606:
    if (*(char *)(iVar4 + iVar7) != "subsystemid"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009635;
    }
  }
  if (iVar5 != 0) goto LAB_100095ab;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_1000a23c;
  uVar6 = 0xc;
  iVar4 = local_34;
  goto LAB_100095c2;
  while (iVar7 = iVar7 + 1, iVar7 != 0xb) {
LAB_10009635:
    if (*(char *)(iVar4 + iVar7) != "revisionid"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000966b;
    }
  }
  if (iVar5 != 0) goto LAB_100095ab;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_1000a23c;
  uVar6 = 0xb;
  iVar4 = local_38;
  goto LAB_100095c2;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1b) {
LAB_1000966b:
    if (*(char *)(iVar4 + iVar7) != "extraenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_100098da;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  pbVar9 = (byte *)0x0;
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 != (byte *)0x0) goto LAB_1000969d;
  goto LAB_1000a23c;
  while (iVar7 = iVar7 + 1, iVar7 != 0x10) {
LAB_100098da:
    if (*(char *)(iVar4 + iVar7) != "ditheringeffect"[iVar7]) {
      iVar7 = 0;
      goto LAB_100099b7;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_1000991f;
  }
  goto LAB_1000957d;
  while (iVar7 = iVar7 + 1, iVar7 != 10) {
LAB_100099b7:
    if (*(char *)(iVar4 + iVar7) != "dithering"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009a9b;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_100099fc;
  }
  goto LAB_1000957d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_10009a9b:
    if (*(char *)(iVar4 + iVar7) != "ditherorderedmatrixsizescale"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009ad1;
    }
  }
  if (iVar5 != 0) {
LAB_100095ab:
    cVar8 = '\0';
    local_8 = uVar1;
    goto LAB_1000a23c;
  }
  cVar8 = '\x01';
  local_8 = uVar1;
  if (local_14 == (byte *)0x0) goto LAB_1000a23c;
  uVar6 = 0x1d;
  iVar4 = local_44;
LAB_100095c2:
  cVar8 = FUN_100076f8(uVar6,param_3,param_4,local_8,iVar4,(int)local_14);
  goto LAB_1000a23c;
  while (iVar7 = iVar7 + 1, iVar7 != 0x15) {
LAB_10009ad1:
    if (*(char *)(iVar4 + iVar7) != "depthbuffersbitdepth"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009b8d;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10009b16;
  }
  goto LAB_1000957d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x16) {
LAB_10009b8d:
    if (*(char *)(iVar4 + iVar7) != "default3drenderformat"[iVar7]) goto LAB_10009c89;
  }
  if (param_5 < 0x274) {
LAB_10009c89:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "shadercodegenerating"[iVar7]) goto LAB_10009ce0;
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
LAB_10009cc5:
        cVar8 = FUN_100076f8(uVar6,param_3,param_4,local_8,piVar10,(int)local_14);
        local_8 = uVar1;
        goto LAB_1000a23c;
      }
    }
    else {
LAB_10009ce0:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "maxvsconstregisters"[iVar7]) goto LAB_10009d5d;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x261) {
LAB_10009d5d:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "npatchtesselationlevel"[iVar7]) goto LAB_10009dc0;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x17);
        if (param_5 < 0x276) {
LAB_10009dc0:
          iVar7 = 0;
          do {
            if (*(char *)(iVar4 + iVar7) != "displayoutputenablemask"[iVar7]) goto LAB_10009dfd;
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x18);
          if (param_5 < 0x279) {
LAB_10009dfd:
            iVar7 = 0;
            do {
              if (*(char *)(iVar4 + iVar7) != "smootheddepthsampling"[iVar7]) {
                iVar7 = 0;
                goto LAB_10009e35;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != 0x16);
            if (iVar5 == 0) {
              cVar8 = '\x01';
              local_8 = uVar1;
              if (local_14 == (byte *)0x0) goto LAB_1000a23c;
              uVar6 = 0x16;
              pbVar9 = local_54;
              goto LAB_1000a223;
            }
            goto LAB_1000a213;
          }
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            uVar6 = 0x18;
            piVar10 = local_50;
            goto LAB_10009cc5;
          }
        }
        else {
          if (iVar5 != 0) {
            return '\0';
          }
          if (local_14 == (byte *)0x1) {
            bVar2 = FUN_100076f8(0x17,param_3,param_4,local_8,local_4c,1);
            local_8 = uVar1;
            cVar8 = '\0';
            if (*(uint *)(local_10 + 0x1eb) < 9) {
              cVar8 = bVar2;
            }
            goto LAB_1000a23c;
          }
        }
      }
      else {
        if (iVar5 != 0) {
          return '\0';
        }
        if (local_14 == (byte *)0x1) {
          cVar8 = FUN_100076f8(0x14,param_3,param_4,local_8,local_48,1);
          iVar4 = *(int *)(local_10 + 0x1e7);
          local_8 = uVar1;
          if (((iVar4 != 0x100) && (iVar4 != 0x200)) && (iVar4 != 0x400)) {
            return '\0';
          }
          goto LAB_1000a23c;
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
      goto LAB_10009bdf;
    }
  }
  goto LAB_1000957d;
  while (iVar7 = iVar7 + 1, iVar7 != 0x11) {
LAB_10009e35:
    if (*(char *)(iVar4 + iVar7) != "msd3ddevicenames"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009e6b;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_1000a23c;
    uVar6 = 0x11;
    pbVar9 = local_58;
    goto LAB_1000a223;
  }
  goto LAB_1000a213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_10009e6b:
    if (*(char *)(iVar4 + iVar7) != "rttexturesforcescaleandmsaa"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009ea1;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_1000a23c;
    uVar6 = 0x1c;
    pbVar9 = local_5c;
    goto LAB_1000a223;
  }
  goto LAB_1000a213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x19) {
LAB_10009ea1:
    if (*(char *)(iVar4 + iVar7) != "deferredscreenmodeswitch"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009ed7;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_1000a23c;
    uVar6 = 0x19;
    pbVar9 = local_60;
LAB_1000a223:
    uVar6 = FUN_1000765f(uVar6,param_3,param_4,local_8,pbVar9,(int)local_14);
    cVar8 = (char)uVar6;
    goto LAB_1000a23c;
  }
  goto LAB_1000a213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1a) {
LAB_10009ed7:
    if (*(char *)(iVar4 + iVar7) != "disabledefaultresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009f36;
    }
  }
  if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 != (byte *)0x0) {
      local_9 = 0;
      uVar6 = FUN_1000765f(0x1a,param_3,param_4,local_8,&local_9,(int)local_14);
      cVar8 = (char)uVar6;
      uVar6 = 2;
      if (local_9 != 0) {
        uVar6 = 0;
      }
      *(undefined4 *)(local_10 + 0x1df) = uVar6;
    }
    goto LAB_1000a23c;
  }
  goto LAB_1000a213;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1d) {
LAB_10009f36:
    if (*(char *)(iVar4 + iVar7) != "defaultenumeratedresolutions"[iVar7]) {
      iVar7 = 0;
      goto LAB_10009ff2;
    }
  }
  if (iVar5 != 0) {
    return '\0';
  }
  if (local_14 == (byte *)0x1) {
    iVar4 = (**(code **)(*param_3 + 0x28))(param_4,local_8,0);
    iVar5 = 0;
    goto LAB_10009f7b;
  }
LAB_1000957d:
  cVar8 = '\x01';
  local_8 = uVar1;
  if ((byte *)0x1 < local_14) {
    return '\0';
  }
LAB_1000a23c:
  local_8 = local_8 + 1;
  if (cVar8 == '\0') {
    return '\0';
  }
  goto LAB_10009464;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1e) {
LAB_10009ff2:
    if (*(char *)(iVar4 + iVar7) != "enumeratedresolutionbitdepths"[iVar7]) {
      iVar7 = 0;
      goto LAB_1000a107;
    }
  }
  local_8 = uVar1;
  if ((cVar8 != '\0') && (local_14 != (byte *)0x0)) {
    local_9 = 0;
    local_20 = (byte *)0x0;
    *(undefined4 *)(local_10 + 0x1e3) = 0;
    do {
      pbVar9 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,local_20);
      iVar4 = FUN_10050ade(pbVar9,(byte *)" 8 %c");
      local_28 = FUN_10050ade(pbVar9,(byte *)" 16 %c");
      local_1c = FUN_10050ade(pbVar9,(byte *)" 32 %c");
      iVar5 = FUN_10050ade(pbVar9,(byte *)" all %c");
      if (iVar4 == -1) {
        *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 1;
LAB_1000a0bf:
        local_9 = local_9 | 1;
      }
      else {
        if (local_28 == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 2;
          goto LAB_1000a0bf;
        }
        if (local_1c == -1) {
          *(uint *)(local_10 + 0x1e3) = *(uint *)(local_10 + 0x1e3) | 4;
          goto LAB_1000a0bf;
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
  goto LAB_1000a23c;
  while (iVar7 = iVar7 + 1, iVar7 != 0x1c) {
LAB_1000a107:
    if (*(char *)(iVar4 + iVar7) != "primarysurfacebatchedupdate"[iVar7]) goto LAB_1000a13c;
  }
  if (param_5 < 0x262) {
LAB_1000a13c:
    iVar7 = 0;
    do {
      if (*(char *)(iVar4 + iVar7) != "enablespecializedshaders"[iVar7]) goto LAB_1000a182;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x19);
    if ((param_5 < 0x276) || (0x278 < param_5)) {
LAB_1000a182:
      iVar7 = 0;
      do {
        if (*(char *)(iVar4 + iVar7) != "d3d12boundschecking"[iVar7]) goto LAB_1000a1b7;
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x14);
      if (param_5 < 0x283) {
LAB_1000a1b7:
        iVar7 = 0;
        do {
          if (*(char *)(iVar4 + iVar7) != "suppressamdblacklist"[iVar7]) goto LAB_1000a1e8;
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x15);
        if (param_5 < 0x281) {
LAB_1000a1e8:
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
            if (local_14 == (byte *)0x0) goto LAB_1000a23c;
            uVar6 = 0x13;
            pbVar9 = local_70;
            goto LAB_1000a223;
          }
        }
        else if (iVar5 == 0) {
          cVar8 = '\x01';
          local_8 = uVar1;
          if (local_14 == (byte *)0x0) goto LAB_1000a23c;
          uVar6 = 0x15;
          pbVar9 = local_6c;
          goto LAB_1000a223;
        }
      }
      else if (iVar5 == 0) {
        cVar8 = '\x01';
        local_8 = uVar1;
        if (local_14 == (byte *)0x0) goto LAB_1000a23c;
        uVar6 = 0x14;
        pbVar9 = local_68;
        goto LAB_1000a223;
      }
    }
    else if (iVar5 == 0) {
      cVar8 = '\x01';
      local_8 = uVar1;
      if (local_14 == (byte *)0x0) goto LAB_1000a23c;
      pbVar9 = &local_9;
      uVar6 = 0x19;
      goto LAB_1000a223;
    }
  }
  else if (iVar5 == 0) {
    cVar8 = '\x01';
    local_8 = uVar1;
    if (local_14 == (byte *)0x0) goto LAB_1000a23c;
    uVar6 = 0x1c;
    pbVar9 = local_64;
    goto LAB_1000a223;
  }
LAB_1000a213:
  cVar8 = '\0';
  local_8 = uVar1;
  goto LAB_1000a23c;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10009f7b:
    if (*(char *)(iVar4 + iVar5) != (&DAT_1005326c)[iVar5]) {
      iVar5 = 0;
      goto LAB_10009fa3;
    }
  }
  *(undefined4 *)(local_10 + 0x1df) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_10009fa3:
  if (*(char *)(iVar4 + iVar5) == "classics"[iVar5]) goto code_r0x10009fac;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_10052a50)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(undefined4 *)(local_10 + 0x1df) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009fac:
  iVar5 = iVar5 + 1;
  if (iVar5 == 9) goto code_r0x10009fb2;
  goto LAB_10009fa3;
code_r0x10009fb2:
  *(undefined4 *)(local_10 + 0x1df) = 1;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 5) {
LAB_10009bdf:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10053140)[iVar5]) {
      iVar5 = 0;
      goto LAB_10009c07;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_10009c07:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10053148)[iVar5]) {
      iVar5 = 0;
      goto LAB_10009c2f;
    }
  }
  *(undefined4 *)(local_10 + 0x1db) = 1;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_10009c2f:
  if (*(char *)(iVar4 + iVar5) == "argb2101010"[iVar5]) goto code_r0x10009c38;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != (&DAT_10053160)[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xd);
  if (param_5 < 0x281) {
    return '\0';
  }
  *(undefined4 *)(local_10 + 0x1db) = 3;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009c38:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xc) goto code_r0x10009c3e;
  goto LAB_10009c2f;
code_r0x10009c3e:
  *(undefined4 *)(local_10 + 0x1db) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10009b16:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_10009b3e;
    }
  }
  *(undefined4 *)(local_10 + 0x1d7) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_10009b3e:
  if (*(char *)(iVar4 + iVar5) == "forcemin24bit"[iVar5]) goto code_r0x10009b47;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "force32bit"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1d7) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009b47:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xe) goto code_r0x10009b4d;
  goto LAB_10009b3e;
code_r0x10009b4d:
  *(undefined4 *)(local_10 + 0x1d7) = 1;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 9) {
LAB_100099fc:
    if (*(char *)(iVar4 + iVar5) != "disabled"[iVar5]) {
      iVar5 = 0;
      goto LAB_10009a24;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_10009a24:
    if (*(char *)(iVar4 + iVar5) != "appdriven"[iVar5]) {
      iVar5 = 0;
      goto LAB_10009a4c;
    }
  }
  *(undefined4 *)(local_10 + 0x1cf) = 1;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_10009a4c:
  if (*(char *)(iVar4 + iVar5) == "forceon16bit"[iVar5]) goto code_r0x10009a55;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "forcealways"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xc);
  *(undefined4 *)(local_10 + 0x1cf) = 3;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009a55:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xd) goto code_r0x10009a5b;
  goto LAB_10009a4c;
code_r0x10009a5b:
  *(undefined4 *)(local_10 + 0x1cf) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 10) {
LAB_1000991f:
    if (*(char *)(iVar4 + iVar5) != "pure32bit"[iVar5]) {
      if (param_5 < 0x281) goto LAB_10009961;
      iVar5 = 0;
      goto LAB_10009940;
    }
  }
  goto LAB_1000994f;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_10009940:
    if (*(char *)(iVar4 + iVar5) != "high_quality"[iVar5]) goto LAB_10009961;
  }
LAB_1000994f:
  *(undefined4 *)(local_10 + 0x1cb) = 0;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_10009961:
  iVar5 = 0;
LAB_10009968:
  if (*(char *)(iVar4 + iVar5) == "ordered2x2"[iVar5]) goto code_r0x10009971;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "ordered4x4"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  *(undefined4 *)(local_10 + 0x1cb) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009971:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xb) goto code_r0x10009977;
  goto LAB_10009968;
code_r0x10009977:
  *(undefined4 *)(local_10 + 0x1cb) = 1;
  local_8 = uVar1;
  goto LAB_100098cf;
LAB_1000969d:
  do {
    iVar4 = local_10;
    local_20 = (byte *)(**(code **)(*param_3 + 0x28))(param_4,local_8,pbVar9);
    local_24 = 0;
    local_1c = (int)pbVar9 * 0xc;
    *(undefined4 *)(local_1c + 0x113 + iVar4) = 0;
    iVar4 = FUN_10050ade(local_20,(byte *)" max @ %d %c");
    local_28 = FUN_10050ade(local_20,(byte *)" max_4_3 @ %d %c");
    iVar5 = FUN_10050ade(local_20,(byte *)" max_16_9 @ %d %c");
    this = local_20;
    if (iVar4 == 1) {
      *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
LAB_10009724:
      *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_10009863:
      *(undefined4 *)(local_10 + 0x10b + local_1c) = 0xffffffff;
    }
    else {
      if (local_28 == 1) {
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_10009724;
      }
      if (iVar5 == 1) {
        *(undefined4 *)(local_1c + 0x113 + local_10) = local_24;
LAB_10009858:
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x101;
        goto LAB_10009863;
      }
      iVar4 = FUN_10050ade(local_20,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_10052844)[iVar4]) goto LAB_100097bf;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0xffffffff;
        goto LAB_10009863;
      }
LAB_100097bf:
      iVar4 = FUN_10050ade(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100530a8)[iVar4]) goto LAB_10009812;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        *(undefined4 *)(local_10 + 0x10f + local_1c) = 0x100;
        goto LAB_10009863;
      }
LAB_10009812:
      iVar4 = FUN_10050ade(this,(byte *)" %s %c");
      if (iVar4 == 1) {
        iVar4 = 0;
        do {
          if (local_f0[iVar4] != (&DAT_100530b0)[iVar4]) goto LAB_10009871;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 9);
        goto LAB_10009858;
      }
LAB_10009871:
      local_20 = (byte *)0x0;
      bVar2 = FUN_1000771e(this,&local_40,&local_20,&local_28);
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
  goto LAB_100098cf;
  while (iVar5 = iVar5 + 1, iVar5 != 7) {
LAB_10009510:
    if (*(char *)(iVar4 + iVar5) != (&DAT_10053010)[iVar5]) {
      iVar5 = 0;
      goto LAB_1000953a;
    }
  }
  *(undefined4 *)(local_10 + 0xf7) = 1;
  local_8 = uVar1;
LAB_100098cf:
  local_8 = local_8 + 1;
  goto LAB_10009461;
LAB_1000953a:
  if (*(char *)(iVar4 + iVar5) == (&DAT_10053018)[iVar5]) goto code_r0x10009543;
  iVar5 = 0;
  do {
    if (*(char *)(iVar4 + iVar5) != "intel"[iVar5]) {
      return '\0';
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 6);
  *(undefined4 *)(local_10 + 0xf7) = 3;
  local_8 = uVar1;
  goto LAB_100098cf;
code_r0x10009543:
  iVar5 = iVar5 + 1;
  if (iVar5 == 4) goto code_r0x10009549;
  goto LAB_1000953a;
code_r0x10009549:
  *(undefined4 *)(local_10 + 0xf7) = 2;
  local_8 = uVar1;
  goto LAB_100098cf;
}

