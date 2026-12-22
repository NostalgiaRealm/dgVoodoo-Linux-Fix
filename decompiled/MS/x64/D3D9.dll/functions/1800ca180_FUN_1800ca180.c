/*
 * FUN_1800ca180 at 1800ca180
 * undefined1 __fastcall FUN_1800ca180(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1800ca180-1800ca987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800ca180(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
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
      iVar5 = FUN_1800fa218(pbVar6,(byte *)"disableandpassthru");
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          cVar2 = '\x01';
          if (uVar3 != 0) {
            puVar8 = (undefined1 *)(param_2 + 0x80);
            pbVar6 = pbVar7;
            goto LAB_1800ca960;
          }
        }
        else {
          cVar2 = '\0';
        }
        goto LAB_1800ca979;
      }
      iVar5 = FUN_1800fa218(pbVar6,(byte *)"videocard");
      if (iVar5 != 0) break;
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 != 1) goto LAB_1800ca347;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_1800fa218(pbVar7,&DAT_18010393c);
      if (iVar4 != 0) {
        iVar4 = FUN_1800fa218(pbVar7,(byte *)"internal3d");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x58) = 1;
        }
        else {
          iVar4 = FUN_1800fa218(pbVar7,(byte *)"geforce_ti_4800");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x58) = 2;
          }
          else {
            iVar4 = FUN_1800fa218(pbVar7,(byte *)"ati_radeon_8500");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x58) = 3;
            }
            else {
              iVar4 = FUN_1800fa218(pbVar7,(byte *)"matrox_parhelia-512");
              if (iVar4 == 0) {
                *(undefined4 *)(param_2 + 0x58) = 4;
              }
              else {
                iVar4 = FUN_1800fa218(pbVar7,(byte *)"geforce_fx_5700_ultra");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x58) = 5;
                }
                else {
                  iVar4 = FUN_1800fa218(pbVar7,(byte *)"geforce_9800_gt");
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
        goto LAB_1800ca420;
      }
      *(undefined4 *)(param_2 + 0x58) = 0;
      cVar2 = '\x01';
LAB_1800ca981:
      uVar11 = uVar11 + 1;
    }
    iVar5 = FUN_1800fa218(pbVar6,&DAT_1801039b8);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        return 0;
      }
      cVar2 = '\x01';
      if (uVar3 != 1) goto LAB_1800ca979;
      plVar1 = (longlong *)(param_2 + 0x5c);
      *plVar1 = 0;
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = FUN_1800f9e7c(pbVar7,(byte *)"%d %s",plVar1,&local_448);
      if (iVar4 != 1) {
        if (iVar4 != 2) goto LAB_1800ca979;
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
          goto LAB_1800ca420;
        }
      }
      *plVar1 = *plVar1 << 0x14;
    }
    else {
      iVar5 = FUN_1800fa218(pbVar6,(byte *)"filtering");
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) {
LAB_1800ca347:
          cVar2 = '\x01';
          if (1 < uVar3) {
            return 0;
          }
          goto LAB_1800ca979;
        }
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_1800fa218(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
        else {
          iVar4 = FUN_1800fa218(pbVar7,(byte *)"pointsampled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x78) = 0x100;
          }
          else {
            iVar4 = FUN_1800fa218(pbVar7,(byte *)"bilinear");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x78) = 0x200;
            }
            else {
              iVar4 = FUN_1800fa218(pbVar7,(byte *)"pointmip");
              if ((iVar4 == 0) && (0x281 < param_5)) {
                *(undefined4 *)(param_2 + 0x78) = 0x500;
              }
              else {
                iVar4 = FUN_1800fa218(pbVar7,(byte *)"linearmip");
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x78) = 0x300;
                }
                else {
                  iVar4 = FUN_1800fa218(pbVar7,(byte *)"trilinear");
                  if (iVar4 != 0) {
                    local_res8[0] = local_res8[0] & 0xffffffff00000000;
                    cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar11,0,local_res8);
                    if (cVar2 != '\0') {
                      *(int *)(param_2 + 0x78) = (int)local_res8[0];
                      if (0xf < (int)local_res8[0] - 1U) {
                        cVar2 = '\0';
                      }
                    }
                    goto LAB_1800ca979;
                  }
                  *(undefined4 *)(param_2 + 0x78) = 0x400;
                }
              }
            }
          }
        }
      }
      else {
        if ((param_5 < 0x282) || (iVar5 = FUN_1800fa218(pbVar6,(byte *)"mipmapping"), iVar5 != 0)) {
          pbVar7 = pbVar6;
          iVar5 = FUN_1800fa218(pbVar6,(byte *)"keepfilterifpointsampled");
          if (iVar5 == 0) {
            if (param_5 < 0x276) goto LAB_1800ca6c4;
            if (iVar4 == 0) {
              cVar2 = '\x01';
              if (uVar3 != 0) {
                puVar8 = (undefined1 *)(param_2 + 0x87);
                pbVar6 = pbVar7;
                goto LAB_1800ca960;
              }
              goto LAB_1800ca979;
            }
            goto LAB_1800ca94e;
          }
          if (param_5 < 0x282) {
LAB_1800ca6c4:
            pbVar7 = pbVar6;
            iVar5 = FUN_1800fa218(pbVar6,(byte *)"disablemipmapping");
            if (iVar5 == 0) {
              if (iVar4 == 0) {
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  local_res8[0] = local_res8[0] & 0xffffffffffffff00;
                  uVar9 = FUN_1800c8d3c(pbVar7,param_3,param_4,uVar11,(undefined1 *)local_res8,uVar3
                                       );
                  cVar2 = (char)uVar9;
                  *(uint *)(param_2 + 0x7c) = (uint)((char)local_res8[0] != '\0');
                }
                goto LAB_1800ca979;
              }
              goto LAB_1800ca94e;
            }
          }
          pbVar7 = pbVar6;
          iVar5 = FUN_1800fa218(pbVar6,(byte *)"resolution");
          if (iVar5 == 0) {
            cVar2 = FUN_1800c8ed4(pbVar7,param_3,param_4,uVar11,(int *)(param_2 + 100),
                                  (int *)(param_2 + 0x68),param_2 + 0x70,
                                  (undefined4 *)(param_2 + 0x74),uVar3,in_stack_fffffffffffffba0,
                                  param_5);
          }
          else {
            pbVar7 = pbVar6;
            iVar5 = FUN_1800fa218(pbVar6,(byte *)"antialiasing");
            if (iVar5 == 0) {
              if (iVar4 != 0) goto LAB_1800ca94e;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                cVar2 = FUN_1800c9078(pbVar7,param_3,param_4,uVar11,(undefined4 *)(param_2 + 0x6c),
                                      uVar3);
              }
            }
            else {
              pbVar7 = pbVar6;
              iVar5 = FUN_1800fa218(pbVar6,(byte *)"appcontrolledscreenmode");
              if (iVar5 == 0) {
                if (iVar4 != 0) goto LAB_1800ca94e;
                cVar2 = '\x01';
                if (uVar3 == 0) goto LAB_1800ca979;
                puVar8 = (undefined1 *)(param_2 + 0x81);
                pbVar6 = pbVar7;
LAB_1800ca960:
                uVar9 = FUN_1800c8d3c(pbVar6,param_3,param_4,uVar11,puVar8,uVar3);
                cVar2 = (char)uVar9;
              }
              else {
                pbVar7 = pbVar6;
                iVar5 = FUN_1800fa218(pbVar6,(byte *)"disablealtentertotogglescreenmode");
                if (iVar5 == 0) {
                  if (iVar4 == 0) {
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x82);
                      pbVar6 = pbVar7;
                      goto LAB_1800ca960;
                    }
                    goto LAB_1800ca979;
                  }
                  goto LAB_1800ca94e;
                }
                if (param_5 < 0x27a) {
                  pcVar10 = "bilinearblitstretch";
LAB_1800ca85b:
                  pbVar7 = pbVar6;
                  iVar5 = FUN_1800fa218(pbVar6,(byte *)pcVar10);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_1800ca94e;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x84);
                      pbVar6 = pbVar7;
                      goto LAB_1800ca960;
                    }
                    goto LAB_1800ca979;
                  }
                }
                else if (0x27f < param_5) {
                  pcVar10 = "bilinear2doperations";
                  goto LAB_1800ca85b;
                }
                pbVar7 = pbVar6;
                iVar5 = FUN_1800fa218(pbVar6,(byte *)"phongshadingwhenpossible");
                if (iVar5 == 0) {
                  if (iVar4 != 0) goto LAB_1800ca94e;
                  cVar2 = '\x01';
                  if (uVar3 != 0) {
                    puVar8 = (undefined1 *)(param_2 + 0x85);
                    pbVar6 = pbVar7;
                    goto LAB_1800ca960;
                  }
                }
                else {
                  pbVar7 = pbVar6;
                  iVar5 = FUN_1800fa218(pbVar6,(byte *)"forceverticalsync");
                  if (iVar5 == 0) {
                    if (iVar4 != 0) goto LAB_1800ca94e;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      puVar8 = (undefined1 *)(param_2 + 0x86);
                      pbVar6 = pbVar7;
                      goto LAB_1800ca960;
                    }
                  }
                  else {
                    pbVar7 = pbVar6;
                    iVar5 = FUN_1800fa218(pbVar6,(byte *)"dgvoodoowatermark");
                    if (iVar5 == 0) {
                      if (iVar4 != 0) goto LAB_1800ca94e;
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        puVar8 = (undefined1 *)(param_2 + 0x83);
                        pbVar6 = pbVar7;
                        goto LAB_1800ca960;
                      }
                    }
                    else {
                      pbVar7 = pbVar6;
                      iVar5 = FUN_1800fa218(pbVar6,(byte *)"fastvideomemoryaccess");
                      if (iVar5 == 0) {
                        if (iVar4 == 0) {
                          cVar2 = '\x01';
                          if (uVar3 != 0) {
                            puVar8 = (undefined1 *)(param_2 + 0x88);
                            pbVar6 = pbVar7;
                            goto LAB_1800ca960;
                          }
                        }
                        else {
LAB_1800ca94e:
                          cVar2 = '\0';
                        }
                      }
                      else {
                        if ((param_5 < 0x286) ||
                           (iVar5 = FUN_1800fa218(pbVar6,(byte *)"disabled3dtnldevice"), iVar5 != 0)
                           ) {
                          return 0;
                        }
                        if (iVar4 != 0) goto LAB_1800ca94e;
                        cVar2 = '\x01';
                        if (uVar3 != 0) {
                          puVar8 = (undefined1 *)(param_2 + 0x89);
                          goto LAB_1800ca960;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_1800ca979:
          if (cVar2 == '\0') {
            return 0;
          }
          goto LAB_1800ca981;
        }
        if (iVar4 != 0) {
          return 0;
        }
        if (uVar3 != 1) goto LAB_1800ca347;
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_1800fa218(pbVar7,(byte *)"appdriven");
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x7c) = 0;
        }
        else {
          iVar4 = FUN_1800fa218(pbVar7,(byte *)"disabled");
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x7c) = 1;
          }
          else {
            iVar4 = FUN_1800fa218(pbVar7,(byte *)"autogen_point");
            if (iVar4 == 0) {
              *(undefined4 *)(param_2 + 0x7c) = 2;
            }
            else {
              iVar4 = FUN_1800fa218(pbVar7,(byte *)"autogen_bilinear");
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_1800fa218(pbVar7,(byte *)"autogen_bicubic"), iVar4 != 0)) &&
                 (iVar4 = FUN_1800fa218(pbVar7,(byte *)"autogen_lanczos-2"), iVar4 != 0)) {
                iVar4 = FUN_1800fa218(pbVar7,(byte *)"autogen_lanczos-3");
                cVar2 = '\x01';
                if (iVar4 != 0) goto LAB_1800ca979;
              }
              *(undefined4 *)(param_2 + 0x7c) = 3;
            }
          }
        }
      }
    }
LAB_1800ca420:
    cVar2 = '\x01';
    uVar11 = uVar11 + 1;
  } while( true );
}

