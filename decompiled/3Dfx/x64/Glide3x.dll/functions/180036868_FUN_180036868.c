/*
 * FUN_180036868 at 180036868
 * undefined1 __fastcall FUN_180036868(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 180036868-18003706f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180036868(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  ulonglong local_res8 [4];
  undefined8 in_stack_fffffffffffffba0;
  char local_448;
  char local_447;
  char local_446;
  
  cVar2 = '\x01';
  uVar11 = 0;
  local_res8[0] = param_1;
  do {
    while( true ) {
      uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar3 <= uVar11) {
        return cVar2;
      }
      pbVar6 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar11);
      uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar11);
      iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar11);
      pbVar7 = pbVar6;
      iVar5 = FUN_18005f570(pbVar6,(byte *)"disableandpassthru");
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          cVar2 = '\x01';
          if (uVar3 != 0) {
            puVar8 = (undefined1 *)(param_2 + 0x80);
            pbVar6 = pbVar7;
            goto LAB_180037048;
          }
        }
        else {
          cVar2 = '\0';
        }
        goto LAB_180037061;
      }
      iVar5 = FUN_18005f570(pbVar6,(byte *)"videocard");
      if (iVar5 != 0) break;
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 != 1) goto LAB_180036a2f;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_18005f570(pbVar7,&DAT_180064504);
      if (iVar4 != 0) {
        iVar4 = FUN_18005f570(pbVar7,(byte *)"internal3d");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x58) = 1;
        }
        else {
          iVar4 = FUN_18005f570(pbVar7,(byte *)"geforce_ti_4800");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x58) = 2;
          }
          else {
            iVar4 = FUN_18005f570(pbVar7,(byte *)"ati_radeon_8500");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x58) = 3;
            }
            else {
              iVar4 = FUN_18005f570(pbVar7,(byte *)"matrox_parhelia-512");
              if (iVar4 == 0) {
                *(undefined4 *)(param_2 + 0x58) = 4;
              }
              else {
                iVar4 = FUN_18005f570(pbVar7,(byte *)"geforce_fx_5700_ultra");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x58) = 5;
                }
                else {
                  iVar4 = FUN_18005f570(pbVar7,(byte *)"geforce_9800_gt");
                  if (iVar4 != 0) {
                    return 0;
                  }
                  if (param_5 < 0x277) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0x58) = 6;
                }
              }
            }
          }
        }
        goto LAB_180036b08;
      }
      *(undefined4 *)(param_2 + 0x58) = 0;
      cVar2 = '\x01';
LAB_180037069:
      uVar11 = uVar11 + 1;
    }
    iVar5 = FUN_18005f570(pbVar6,&DAT_180064580);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        return 0;
      }
      cVar2 = '\x01';
      if (uVar3 != 1) goto LAB_180037061;
      plVar1 = (longlong *)(param_2 + 0x5c);
      *plVar1 = 0;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_18005fda8(pbVar7,(byte *)"%d %s",plVar1,&local_448);
      if (iVar4 != 1) {
        if (iVar4 != 2) goto LAB_180037061;
        if (((local_448 != 'm') || (local_447 != '\0')) &&
           ((local_448 != 'm' || ((local_447 != 'b' || (local_446 != '\0')))))) {
          if (local_448 != 'g') {
            return 0;
          }
          if (local_447 != '\0') {
            if (local_447 != 'b') {
              return 0;
            }
            if (local_446 != '\0') {
              return 0;
            }
          }
          *plVar1 = *plVar1 << 0x1e;
          goto LAB_180036b08;
        }
      }
      *plVar1 = *plVar1 << 0x14;
    }
    else {
      iVar5 = FUN_18005f570(pbVar6,(byte *)"filtering");
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) {
LAB_180036a2f:
          cVar2 = '\x01';
          if (1 < uVar3) {
            return 0;
          }
          goto LAB_180037061;
        }
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_18005f570(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
        else {
          iVar4 = FUN_18005f570(pbVar7,(byte *)"pointsampled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x78) = 0x100;
          }
          else {
            iVar4 = FUN_18005f570(pbVar7,(byte *)"bilinear");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x78) = 0x200;
            }
            else {
              iVar4 = FUN_18005f570(pbVar7,(byte *)"pointmip");
              if ((iVar4 == 0) && (0x281 < param_5)) {
                *(undefined4 *)(param_2 + 0x78) = 0x500;
              }
              else {
                iVar4 = FUN_18005f570(pbVar7,(byte *)"linearmip");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x78) = 0x300;
                }
                else {
                  iVar4 = FUN_18005f570(pbVar7,(byte *)"trilinear");
                  if (iVar4 != 0) {
                    local_res8[0] = local_res8[0] & 0xffffffff00000000;
                    cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar11,0,local_res8);
                    if (cVar2 != '\0') {
                      *(int *)(param_2 + 0x78) = (int)local_res8[0];
                      if (0xf < (int)local_res8[0] - 1U) {
                        cVar2 = '\0';
                      }
                    }
                    goto LAB_180037061;
                  }
                  *(undefined4 *)(param_2 + 0x78) = 0x400;
                }
              }
            }
          }
        }
      }
      else {
        if ((param_5 < 0x282) || (iVar5 = FUN_18005f570(pbVar6,(byte *)"mipmapping"), iVar5 != 0)) {
          pbVar7 = pbVar6;
          iVar5 = FUN_18005f570(pbVar6,(byte *)"keepfilterifpointsampled");
          if (iVar5 == 0) {
            if (param_5 < 0x276) goto LAB_180036dac;
            if (iVar4 == 0) {
              cVar2 = '\x01';
              if (uVar3 != 0) {
                puVar8 = (undefined1 *)(param_2 + 0x87);
                pbVar6 = pbVar7;
                goto LAB_180037048;
              }
              goto LAB_180037061;
            }
            goto LAB_180037036;
          }
          if (param_5 < 0x282) {
LAB_180036dac:
            pbVar7 = pbVar6;
            iVar5 = FUN_18005f570(pbVar6,(byte *)"disablemipmapping");
            if (iVar5 == 0) {
              if (iVar4 == 0) {
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  local_res8[0] = local_res8[0] & 0xffffffffffffff00;
                  uVar9 = FUN_180035424(pbVar7,param_3,param_4,uVar11,(undefined1 *)local_res8,uVar3
                                       );
                  cVar2 = (char)uVar9;
                  *(uint *)(param_2 + 0x7c) = (uint)((char)local_res8[0] != '\0');
                }
                goto LAB_180037061;
              }
              goto LAB_180037036;
            }
          }
          pbVar7 = pbVar6;
          iVar5 = FUN_18005f570(pbVar6,(byte *)"resolution");
          if (iVar5 == 0) {
            cVar2 = FUN_1800355bc(pbVar7,param_3,param_4,uVar11,(int *)(param_2 + 100),
                                  (int *)(param_2 + 0x68),param_2 + 0x70,
                                  (undefined4 *)(param_2 + 0x74),uVar3,in_stack_fffffffffffffba0,
                                  param_5);
          }
          else {
            pbVar7 = pbVar6;
            iVar5 = FUN_18005f570(pbVar6,(byte *)"antialiasing");
            if (iVar5 == 0) {
              if (iVar4 != 0) goto LAB_180037036;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                cVar2 = FUN_180035760(pbVar7,param_3,param_4,uVar11,(undefined4 *)(param_2 + 0x6c),
                                      uVar3);
              }
            }
            else {
              pbVar7 = pbVar6;
              iVar5 = FUN_18005f570(pbVar6,(byte *)"appcontrolledscreenmode");
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_180037036;
                cVar2 = '\x01';
                if (uVar3 == 0) goto LAB_180037061;
                puVar8 = (undefined1 *)(param_2 + 0x81);
                pbVar6 = pbVar7;
LAB_180037048:
                uVar9 = FUN_180035424(pbVar6,param_3,param_4,uVar11,puVar8,uVar3);
                cVar2 = (char)uVar9;
              }
              else {
                pbVar7 = pbVar6;
                iVar5 = FUN_18005f570(pbVar6,(byte *)"disablealtentertotogglescreenmode");
                if (iVar5 == 0) {
                  if (iVar4 == 0) {
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x82);
                      pbVar6 = pbVar7;
                      goto LAB_180037048;
                    }
                    goto LAB_180037061;
                  }
                  goto LAB_180037036;
                }
                if (param_5 < 0x27a) {
                  pcVar10 = "bilinearblitstretch";
LAB_180036f43:
                  pbVar7 = pbVar6;
                  iVar5 = FUN_18005f570(pbVar6,(byte *)pcVar10);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_180037036;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x84);
                      pbVar6 = pbVar7;
                      goto LAB_180037048;
                    }
                    goto LAB_180037061;
                  }
                }
                else if (0x27f < param_5) {
                  pcVar10 = "bilinear2doperations";
                  goto LAB_180036f43;
                }
                pbVar7 = pbVar6;
                iVar5 = FUN_18005f570(pbVar6,(byte *)"phongshadingwhenpossible");
                if (iVar5 == 0) {
                  if (iVar4 != 0) goto LAB_180037036;
                  cVar2 = '\x01';
                  if (uVar3 != 0) {
                    puVar8 = (undefined1 *)(param_2 + 0x85);
                    pbVar6 = pbVar7;
                    goto LAB_180037048;
                  }
                }
                else {
                  pbVar7 = pbVar6;
                  iVar5 = FUN_18005f570(pbVar6,(byte *)"forceverticalsync");
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_180037036;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x86);
                      pbVar6 = pbVar7;
                      goto LAB_180037048;
                    }
                  }
                  else {
                    pbVar7 = pbVar6;
                    iVar5 = FUN_18005f570(pbVar6,(byte *)"dgvoodoowatermark");
                    if (iVar5 == 0) {
                      if (iVar4 != 0) goto LAB_180037036;
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        puVar8 = (undefined1 *)(param_2 + 0x83);
                        pbVar6 = pbVar7;
                        goto LAB_180037048;
                      }
                    }
                    else {
                      pbVar7 = pbVar6;
                      iVar5 = FUN_18005f570(pbVar6,(byte *)"fastvideomemoryaccess");
                      if (iVar5 == 0) {
                        if (iVar4 == 0) {
                          cVar2 = '\x01';
                          if (uVar3 != 0) {
                            puVar8 = (undefined1 *)(param_2 + 0x88);
                            pbVar6 = pbVar7;
                            goto LAB_180037048;
                          }
                        }
                        else {
LAB_180037036:
                          cVar2 = '\0';
                        }
                      }
                      else {
                        if ((param_5 < 0x286) ||
                           (iVar5 = FUN_18005f570(pbVar6,(byte *)"disabled3dtnldevice"), iVar5 != 0)
                           ) {
                          return 0;
                        }
                        if (iVar4 != 0) goto LAB_180037036;
                        cVar2 = '\x01';
                        if (uVar3 != 0) {
                          puVar8 = (undefined1 *)(param_2 + 0x89);
                          goto LAB_180037048;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_180037061:
          if (cVar2 == '\0') {
            return 0;
          }
          goto LAB_180037069;
        }
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) goto LAB_180036a2f;
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_18005f570(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x7c) = 0;
        }
        else {
          iVar4 = FUN_18005f570(pbVar7,(byte *)"disabled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x7c) = 1;
          }
          else {
            iVar4 = FUN_18005f570(pbVar7,(byte *)"autogen_point");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x7c) = 2;
            }
            else {
              iVar4 = FUN_18005f570(pbVar7,(byte *)"autogen_bilinear");
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_18005f570(pbVar7,(byte *)"autogen_bicubic"), iVar4 != 0)) &&
                 (iVar4 = FUN_18005f570(pbVar7,(byte *)"autogen_lanczos-2"), iVar4 != 0)) {
                iVar4 = FUN_18005f570(pbVar7,(byte *)"autogen_lanczos-3");
                cVar2 = '\x01';
                if (iVar4 != 0) goto LAB_180037061;
              }
              *(undefined4 *)(param_2 + 0x7c) = 3;
            }
          }
        }
      }
    }
LAB_180036b08:
    cVar2 = '\x01';
    uVar11 = uVar11 + 1;
  } while( true );
}

