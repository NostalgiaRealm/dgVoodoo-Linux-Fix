/*
 * FUN_180037070 at 180037070
 * char __fastcall FUN_180037070(undefined8 param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 180037070-180037e37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180037070(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  uint uVar15;
  undefined8 local_res8;
  undefined1 local_e8;
  char local_e7 [3];
  uint local_e4;
  uint local_e0 [2];
  byte *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  byte local_b8 [128];
  
  uVar15 = 0;
  local_res8 = param_1;
  do {
    cVar1 = '\x01';
LAB_1800370a8:
    while( true ) {
      uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar2 <= uVar15) {
        return cVar1;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar15);
      uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar15);
      iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar15);
      if ((param_5 < 0x260) || (iVar4 = FUN_18005f570(pbVar6,(byte *)"adapteridtype"), iVar4 != 0))
      break;
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 0) {
        if (uVar2 != 1) goto LAB_1800371b7;
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_18005f570(pbVar6,(byte *)"nvidia");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0xf7) = 1;
        }
        else {
          iVar3 = FUN_18005f570(pbVar6,&DAT_180064758);
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0xf7) = 2;
          }
          else {
            iVar3 = FUN_18005f570(pbVar6,(byte *)"intel");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0xf7) = 3;
          }
        }
        goto LAB_1800371af;
      }
      *(undefined4 *)(param_2 + 0xf7) = 0;
LAB_180037507:
      uVar15 = uVar15 + 1;
      cVar1 = '\x01';
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"vendorid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0xfb;
LAB_180037214:
        cVar1 = FUN_1800354f0(pbVar11,param_3,param_4,uVar15,lVar7,uVar2);
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"deviceid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0xff;
        goto LAB_180037214;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"subsystemid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x103;
        goto LAB_180037214;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"revisionid");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x107;
        goto LAB_180037214;
      }
      goto LAB_180037e27;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"extraenumeratedresolutions");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      cVar1 = '\x01';
      uVar12 = 0;
      if (uVar2 != 0) {
        do {
          uVar13 = (ulonglong)uVar12;
          local_d8 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,uVar13);
          local_e0[0] = 0;
          *(undefined4 *)(param_2 + 0x113 + uVar13 * 0xc) = 0;
          iVar3 = FUN_18005fda8(local_d8,(byte *)" max @ %d %c",local_e0,&local_res8);
          local_e4 = FUN_18005fda8(local_d8,(byte *)" max_4_3 @ %d %c",local_e0,&local_res8);
          iVar4 = FUN_18005fda8(local_d8,(byte *)" max_16_9 @ %d %c",local_e0,&local_res8);
          pbVar6 = local_d8;
          if (iVar3 == 1) {
            *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0xffffffff;
            *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
            uVar5 = local_e0[0];
LAB_1800374ed:
            *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = uVar5;
            goto LAB_1800374f7;
          }
          if (local_e4 == 1) {
            *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = local_e0[0];
            *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x100;
LAB_18003748f:
            *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
          }
          else {
            if (iVar4 == 1) {
              *(uint *)(param_2 + 0x113 + uVar13 * 0xc) = local_e0[0];
LAB_180037483:
              *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x101;
              goto LAB_18003748f;
            }
            iVar3 = FUN_18005fda8(local_d8,(byte *)" %s %c",local_b8,&local_res8);
            if ((iVar3 == 1) && (iVar3 = FUN_18005f570(local_b8,&DAT_180063e3c), iVar3 == 0)) {
              *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0xffffffff;
              *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = 0xffffffff;
            }
            else {
              iVar3 = FUN_18005fda8(pbVar6,(byte *)" %s %c",local_b8,&local_res8);
              if ((iVar3 == 1) && (iVar3 = FUN_18005f570(local_b8,(byte *)"max_4_3"), iVar3 == 0)) {
                *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = 0x100;
                goto LAB_18003748f;
              }
              iVar3 = FUN_18005fda8(pbVar6,(byte *)" %s %c",local_b8,&local_res8);
              if ((iVar3 == 1) && (iVar3 = FUN_18005f570(local_b8,(byte *)"max_16_9"), iVar3 == 0))
              goto LAB_180037483;
              local_e4 = 0;
              uVar8 = FUN_18003553c(pbVar6,&local_d0,&local_cc,&local_e4,(undefined4 *)&local_d8);
              if ((char)uVar8 == '\0') {
                return '\0';
              }
              if (uVar12 < 0x10) {
                *(undefined4 *)(param_2 + 0x10b + uVar13 * 0xc) = local_d0;
                *(undefined4 *)(param_2 + 0x10f + uVar13 * 0xc) = local_cc;
                uVar5 = local_e4;
                goto LAB_1800374ed;
              }
            }
          }
LAB_1800374f7:
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar2);
        goto LAB_180037507;
      }
      goto LAB_180037e27;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"ditheringeffect");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_18005f570(pbVar6,(byte *)"pure32bit");
        if ((iVar3 == 0) ||
           ((0x280 < param_5 && (iVar3 = FUN_18005f570(pbVar6,(byte *)"high_quality"), iVar3 == 0)))
           ) {
          *(undefined4 *)(param_2 + 0x1cb) = 0;
        }
        else {
          iVar3 = FUN_18005f570(pbVar6,(byte *)"ordered2x2");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1cb) = 1;
          }
          else {
            iVar3 = FUN_18005f570(pbVar6,(byte *)"ordered4x4");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0x1cb) = 2;
          }
        }
        goto LAB_1800371af;
      }
LAB_1800371b7:
      cVar1 = '\x01';
      if (1 < uVar2) {
        return '\0';
      }
LAB_180037e27:
      if (cVar1 == '\0') {
        return '\0';
      }
      uVar15 = uVar15 + 1;
      goto LAB_1800370a8;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"dithering");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_18005f570(pbVar6,(byte *)"disabled");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1cf) = 0;
        }
        else {
          iVar3 = FUN_18005f570(pbVar6,(byte *)"appdriven");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1cf) = 1;
          }
          else {
            iVar3 = FUN_18005f570(pbVar6,(byte *)"forceon16bit");
            if (iVar3 == 0) {
              *(undefined4 *)(param_2 + 0x1cf) = 2;
            }
            else {
              iVar3 = FUN_18005f570(pbVar6,(byte *)"forcealways");
              if (iVar3 != 0) {
                return '\0';
              }
              *(undefined4 *)(param_2 + 0x1cf) = 3;
            }
          }
        }
        goto LAB_1800371af;
      }
      goto LAB_1800371b7;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"ditherorderedmatrixsizescale");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        lVar7 = param_2 + 0x1d3;
        goto LAB_180037214;
      }
      goto LAB_180037e27;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"depthbuffersbitdepth");
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_18005f570(pbVar6,(byte *)"appdriven");
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1d7) = 0;
        }
        else {
          iVar3 = FUN_18005f570(pbVar6,(byte *)"forcemin24bit");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1d7) = 1;
          }
          else {
            iVar3 = FUN_18005f570(pbVar6,(byte *)"force32bit");
            if (iVar3 != 0) {
              return '\0';
            }
            *(undefined4 *)(param_2 + 0x1d7) = 2;
          }
        }
        goto LAB_1800371af;
      }
      goto LAB_1800371b7;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"default3drenderformat");
    if ((iVar4 == 0) && (0x273 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
        iVar3 = FUN_18005f570(pbVar6,&DAT_1800648b0);
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x1db) = 0;
        }
        else {
          iVar3 = FUN_18005f570(pbVar6,(byte *)"argb8888");
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x1db) = 1;
          }
          else {
            iVar3 = FUN_18005f570(pbVar6,(byte *)"argb2101010");
            if (iVar3 == 0) {
              *(undefined4 *)(param_2 + 0x1db) = 2;
            }
            else {
              iVar3 = FUN_18005f570(pbVar6,(byte *)"argb16161616");
              if (iVar3 != 0) {
                return '\0';
              }
              if (param_5 < 0x281) {
                return '\0';
              }
              *(undefined4 *)(param_2 + 0x1db) = 3;
            }
          }
        }
        goto LAB_1800371af;
      }
      goto LAB_1800371b7;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"shadercodegenerating");
    if ((iVar4 == 0) && (param_5 == 0x260)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1800371b7;
      puVar9 = &local_e4;
      local_e4 = 0;
LAB_1800378a2:
      cVar1 = FUN_1800354f0(pbVar11,param_3,param_4,uVar15,puVar9,uVar2);
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"maxvsconstregisters");
    if ((iVar4 == 0) && (0x260 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1800371b7;
      cVar1 = FUN_1800354f0(pbVar11,param_3,param_4,uVar15,(int *)(param_2 + 0x1e7),1);
      iVar3 = *(int *)(param_2 + 0x1e7);
      if ((iVar3 - 0x100U & 0xfffffcff) != 0) {
        return '\0';
      }
      if (iVar3 == 0x300) {
        return '\0';
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"npatchtesselationlevel");
    if ((iVar4 == 0) && (0x275 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1800371b7;
      cVar1 = FUN_1800354f0(pbVar11,param_3,param_4,uVar15,(uint *)(param_2 + 0x1eb),1);
      if (8 < *(uint *)(param_2 + 0x1eb)) {
        return '\0';
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"displayoutputenablemask");
    if ((iVar4 == 0) && (0x278 < param_5)) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) {
LAB_180037bb9:
        if (1 < uVar2) {
          return '\0';
        }
        goto LAB_180037507;
      }
      puVar9 = (uint *)(param_2 + 0x1ef);
      goto LAB_1800378a2;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"smootheddepthsampling");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 0x1f5);
        pbVar6 = pbVar11;
        goto LAB_180037e08;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"msd3ddevicenames");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 499);
        pbVar6 = pbVar11;
        goto LAB_180037e08;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"rttexturesforcescaleandmsaa");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 500);
        pbVar6 = pbVar11;
        goto LAB_180037e08;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"deferredscreenmodeswitch");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        pcVar10 = (char *)(param_2 + 0x1f6);
        pbVar6 = pbVar11;
        goto LAB_180037e08;
      }
      goto LAB_180037e27;
    }
    pbVar11 = pbVar6;
    iVar4 = FUN_18005f570(pbVar6,(byte *)"disabledefaultresolutions");
    if (iVar4 == 0) {
      if (iVar3 != 0) goto LAB_1800371f8;
      cVar1 = '\x01';
      if (uVar2 != 0) {
        local_e7[0] = '\0';
        uVar8 = FUN_180035424(pbVar11,param_3,param_4,uVar15,local_e7,uVar2);
        cVar1 = (char)uVar8;
        *(uint *)(param_2 + 0x1df) = ~-(uint)(local_e7[0] != '\0') & 2;
      }
      goto LAB_180037e27;
    }
    iVar4 = FUN_18005f570(pbVar6,(byte *)"defaultenumeratedresolutions");
    if (iVar4 != 0) {
      iVar4 = FUN_18005f570(pbVar6,(byte *)"enumeratedresolutionbitdepths");
      if (iVar4 == 0) {
        if ((cVar1 != '\0') && (uVar2 != 0)) {
          bVar14 = 0;
          *(undefined4 *)(param_2 + 0x1e3) = 0;
          local_e4 = 0;
          do {
            uVar13 = (ulonglong)local_e4;
            pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15);
            iVar3 = FUN_18005fda8(pbVar6,(byte *)" 8 %c",&local_e8,uVar13);
            local_c8 = FUN_18005fda8(pbVar6,(byte *)" 16 %c",&local_e8,uVar13);
            iVar4 = FUN_18005fda8(pbVar6,(byte *)" 32 %c",&local_e8,uVar13);
            local_d8 = (byte *)CONCAT44(local_d8._4_4_,iVar4);
            iVar4 = FUN_18005fda8(pbVar6,(byte *)" all %c",&local_e8,uVar13);
            if (iVar3 == -1) {
              *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 1;
LAB_180037ca1:
              bVar14 = bVar14 | 1;
            }
            else {
              if (local_c8 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 2;
                goto LAB_180037ca1;
              }
              if ((int)local_d8 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 4;
                goto LAB_180037ca1;
              }
              if (iVar4 == -1) {
                *(uint *)(param_2 + 0x1e3) = *(uint *)(param_2 + 0x1e3) | 7;
                bVar14 = bVar14 | 2;
              }
              else {
                cVar1 = '\0';
              }
            }
            local_e4 = local_e4 + 1;
          } while (local_e4 < uVar2);
          if (bVar14 == 3) {
            return '\0';
          }
        }
      }
      else {
        pbVar11 = pbVar6;
        iVar4 = FUN_18005f570(pbVar6,(byte *)"primarysurfacebatchedupdate");
        if ((iVar4 == 0) && (0x261 < param_5)) {
          if (iVar3 != 0) goto LAB_1800371f8;
          cVar1 = '\x01';
          if (uVar2 != 0) {
            pcVar10 = (char *)(param_2 + 0x1f7);
            pbVar6 = pbVar11;
            goto LAB_180037e08;
          }
        }
        else {
          pbVar11 = pbVar6;
          iVar4 = FUN_18005f570(pbVar6,(byte *)"enablespecializedshaders");
          if ((iVar4 == 0) && (param_5 - 0x276 < 3)) {
            if (iVar3 != 0) goto LAB_1800371f8;
            cVar1 = '\x01';
            if (uVar2 != 0) {
              pcVar10 = local_e7;
              pbVar6 = pbVar11;
              goto LAB_180037e08;
            }
          }
          else {
            pbVar11 = pbVar6;
            iVar4 = FUN_18005f570(pbVar6,(byte *)"d3d12boundschecking");
            if ((iVar4 == 0) && (0x282 < param_5)) {
              if (iVar3 != 0) goto LAB_1800371f8;
              cVar1 = '\x01';
              if (uVar2 != 0) {
                pcVar10 = (char *)(param_2 + 0x1f9);
                pbVar6 = pbVar11;
                goto LAB_180037e08;
              }
            }
            else {
              pbVar11 = pbVar6;
              iVar4 = FUN_18005f570(pbVar6,(byte *)"suppressamdblacklist");
              if ((iVar4 == 0) && (0x280 < param_5)) {
                if (iVar3 == 0) {
                  cVar1 = '\x01';
                  if (uVar2 != 0) {
                    pcVar10 = (char *)(param_2 + 0x1f8);
                    pbVar6 = pbVar11;
LAB_180037e08:
                    uVar8 = FUN_180035424(pbVar6,param_3,param_4,uVar15,pcVar10,uVar2);
                    cVar1 = (char)uVar8;
                  }
                }
                else {
LAB_1800371f8:
                  cVar1 = '\0';
                }
              }
              else {
                iVar4 = FUN_18005f570(pbVar6,(byte *)"alternativescaling");
                if (iVar4 != 0) {
                  return '\0';
                }
                if (param_5 < 0x285) {
                  return '\0';
                }
                if (iVar3 != 0) goto LAB_1800371f8;
                cVar1 = '\x01';
                if (uVar2 != 0) {
                  pcVar10 = (char *)(param_2 + 0x1fa);
                  goto LAB_180037e08;
                }
              }
            }
          }
        }
      }
      goto LAB_180037e27;
    }
    if (iVar3 != 0) {
      return '\0';
    }
    if (uVar2 != 1) goto LAB_180037bb9;
    pbVar6 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar15,0);
    iVar3 = FUN_18005f570(pbVar6,&DAT_1800649f8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x1df) = 0;
    }
    else {
      iVar3 = FUN_18005f570(pbVar6,(byte *)"classics");
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x1df) = 1;
      }
      else {
        iVar3 = FUN_18005f570(pbVar6,&DAT_1800640cc);
        if (iVar3 != 0) {
          return '\0';
        }
        *(undefined4 *)(param_2 + 0x1df) = 2;
      }
    }
LAB_1800371af:
    uVar15 = uVar15 + 1;
  } while( true );
}

