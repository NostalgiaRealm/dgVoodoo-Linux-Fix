/*
 * FUN_180009914 at 180009914
 * undefined1 __fastcall FUN_180009914(ulonglong param_1, undefined4 * param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 180009914-180009f86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180009914(ulonglong param_1,undefined4 *param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong local_res8 [4];
  
  cVar1 = '\x01';
  uVar9 = 0;
  local_res8[0] = param_1;
  do {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar9) {
      return cVar1;
    }
    pbVar5 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar9);
    uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar9);
    iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar9);
    iVar4 = FUN_18005c850(pbVar5,(byte *)"outputapi");
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        if (uVar2 == 1) {
          pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
          iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d11warp");
          if (iVar3 == 0) {
            *param_2 = 3;
          }
          else {
            iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d11_fl10_0");
            if (iVar3 == 0) {
              *param_2 = 1;
            }
            else {
              iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d11_fl10_1");
              if (iVar3 == 0) {
                *param_2 = 2;
              }
              else {
                iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d11_fl11_0");
                if (iVar3 == 0) {
                  *param_2 = 4;
                }
                else {
                  iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d12_fl11_0");
                  if ((iVar3 == 0) && (0x263 < param_5)) {
                    *param_2 = 5;
                  }
                  else {
                    iVar3 = FUN_18005c850(pbVar5,(byte *)"d3d12_fl12_0");
                    if (iVar3 == 0) {
                      *param_2 = 6;
                    }
                    else {
                      iVar3 = FUN_18005c850(pbVar5,(byte *)"bestavailable");
                      if (iVar3 != 0) {
                        return 0;
                      }
                      *param_2 = 0;
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_180009aa1:
          if (1 < uVar2) {
            return 0;
          }
        }
      }
    }
    else {
      iVar4 = FUN_18005c850(pbVar5,(byte *)"adapters");
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          if (uVar2 != 1) goto LAB_180009aa1;
          pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
          iVar3 = FUN_18005c850(pbVar5,&DAT_18005feac);
          if (iVar3 == 0) {
            param_2[1] = 0;
          }
          else {
            puVar7 = param_2 + 1;
LAB_180009b0e:
            cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,puVar7);
          }
        }
      }
      else {
        iVar4 = FUN_18005c850(pbVar5,(byte *)"fullscreenoutput");
        if (iVar4 == 0) {
          if (iVar3 == 0) {
            if (uVar2 != 1) goto LAB_180009aa1;
            pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
            iVar3 = FUN_18005c850(pbVar5,(byte *)"default");
            if (iVar3 != 0) {
              puVar7 = param_2 + 2;
              goto LAB_180009b0e;
            }
            param_2[2] = 0;
          }
        }
        else {
          pbVar8 = pbVar5;
          iVar4 = FUN_18005c850(pbVar5,(byte *)"fullscreenmode");
          if (iVar4 == 0) {
            if ((iVar3 == 0) && (uVar2 != 0)) {
              local_res8[0] = local_res8[0] & 0xffffffffffffff00;
              uVar6 = FUN_180009308(pbVar8,param_3,param_4,uVar9,(undefined1 *)local_res8,uVar2);
              cVar1 = (char)uVar6;
              *(bool *)(param_2 + 8) = (char)local_res8[0] == '\0';
            }
          }
          else {
            iVar4 = FUN_18005c850(pbVar5,(byte *)"scalingmode");
            if (iVar4 == 0) {
              if (iVar3 == 0) {
                if (uVar2 != 1) goto LAB_180009aa1;
                pbVar5 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
                iVar3 = FUN_18005c850(pbVar5,(byte *)"unspecified");
                if (iVar3 == 0) {
                  param_2[7] = 0;
                }
                else {
                  iVar3 = FUN_18005c850(pbVar5,(byte *)"centered");
                  if (iVar3 == 0) {
                    param_2[7] = 1;
                  }
                  else {
                    iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched");
                    if (iVar3 == 0) {
                      param_2[7] = 2;
                    }
                    else {
                      iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched_ar");
                      if (iVar3 == 0) {
                        param_2[7] = 3;
                      }
                      else {
                        iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched_4_3");
                        if (iVar3 == 0) {
                          param_2[7] = 4;
                        }
                        else {
                          iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched_4_3_crt");
                          if (iVar3 == 0) {
                            param_2[7] = 5;
                          }
                          else {
                            iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched_4_3_c64");
                            if (iVar3 == 0) {
                              param_2[7] = 6;
                            }
                            else {
                              iVar3 = FUN_18005c850(pbVar5,(byte *)"centered_ar");
                              if (iVar3 == 0) {
                                param_2[7] = 7;
                              }
                              else {
                                iVar3 = FUN_18005c850(pbVar5,(byte *)"stretched_ar_crt");
                                if (iVar3 != 0) {
                                  return 0;
                                }
                                if (param_5 < 0x276) {
                                  return 0;
                                }
                                param_2[7] = 8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              pbVar8 = pbVar5;
              iVar4 = FUN_18005c850(pbVar5,(byte *)"progressivescanlineorder");
              if (iVar4 == 0) {
                if ((iVar3 == 0) && (uVar2 != 0)) {
                  local_res8[0] = local_res8[0] & 0xffffffffffffff00;
                  uVar6 = FUN_180009308(pbVar8,param_3,param_4,uVar9,(undefined1 *)local_res8,uVar2)
                  ;
                  cVar1 = (char)uVar6;
                  param_2[6] = (uint)((char)local_res8[0] != '\0');
                }
              }
              else {
                pbVar8 = pbVar5;
                iVar4 = FUN_18005c850(pbVar5,(byte *)"enumeraterefreshrates");
                if (iVar4 == 0) {
                  if (iVar3 == 0) {
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = (undefined4 *)((longlong)param_2 + 0x22);
                      pbVar5 = pbVar8;
                      goto LAB_180009f5e;
                    }
                  }
                  else {
LAB_180009dca:
                    cVar1 = '\0';
                  }
                }
                else {
                  pbVar8 = pbVar5;
                  iVar4 = FUN_18005c850(pbVar5,(byte *)"brightness");
                  if (iVar4 == 0) {
                    if (iVar3 != 0) goto LAB_180009dca;
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = param_2 + 3;
LAB_180009e5f:
                      cVar1 = FUN_1800093d4(pbVar8,param_3,param_4,uVar9,puVar7,uVar2);
                    }
                  }
                  else {
                    pbVar8 = pbVar5;
                    iVar4 = FUN_18005c850(pbVar5,(byte *)"color");
                    if (iVar4 == 0) {
                      if (iVar3 != 0) goto LAB_180009dca;
                      cVar1 = '\x01';
                      if (uVar2 != 0) {
                        puVar7 = param_2 + 4;
                        goto LAB_180009e5f;
                      }
                    }
                    else {
                      pbVar8 = pbVar5;
                      iVar4 = FUN_18005c850(pbVar5,(byte *)"contrast");
                      if (iVar4 == 0) {
                        if (iVar3 != 0) goto LAB_180009dca;
                        cVar1 = '\x01';
                        if (uVar2 != 0) {
                          puVar7 = param_2 + 5;
                          goto LAB_180009e5f;
                        }
                      }
                      else {
                        pbVar8 = pbVar5;
                        iVar4 = FUN_18005c850(pbVar5,(byte *)"inheritcolorprofileinfullscreenmode");
                        if (iVar4 == 0) {
                          if (iVar3 != 0) goto LAB_180009dca;
                          cVar1 = '\x01';
                          if (uVar2 != 0) {
                            puVar7 = (undefined4 *)((longlong)param_2 + 0x26);
                            pbVar5 = pbVar8;
                            goto LAB_180009f5e;
                          }
                        }
                        else {
                          pbVar8 = pbVar5;
                          iVar4 = FUN_18005c850(pbVar5,(byte *)"keepwindowaspectratio");
                          if (iVar4 == 0) {
                            if (iVar3 != 0) goto LAB_180009dca;
                            cVar1 = '\x01';
                            if (uVar2 != 0) {
                              puVar7 = (undefined4 *)((longlong)param_2 + 0x21);
                              pbVar5 = pbVar8;
                              goto LAB_180009f5e;
                            }
                          }
                          else {
                            pbVar8 = pbVar5;
                            iVar4 = FUN_18005c850(pbVar5,(byte *)"capturemouse");
                            if (iVar4 == 0) {
                              if (iVar3 != 0) goto LAB_180009dca;
                              cVar1 = '\x01';
                              if (uVar2 != 0) {
                                puVar7 = (undefined4 *)((longlong)param_2 + 0x23);
                                pbVar5 = pbVar8;
                                goto LAB_180009f5e;
                              }
                            }
                            else {
                              pbVar8 = pbVar5;
                              iVar4 = FUN_18005c850(pbVar5,(byte *)"centerappwindow");
                              if (iVar4 == 0) {
                                if (iVar3 != 0) goto LAB_180009dca;
                                cVar1 = '\x01';
                                if (uVar2 != 0) {
                                  puVar7 = param_2 + 9;
                                  pbVar5 = pbVar8;
                                  goto LAB_180009f5e;
                                }
                              }
                              else {
                                if (param_5 < 0x285) {
                                  return 0;
                                }
                                iVar4 = FUN_18005c850(pbVar5,(byte *)"disablescreensaver");
                                if (iVar4 != 0) {
                                  return 0;
                                }
                                if ((iVar3 == 0) && (uVar2 != 0)) {
                                  puVar7 = (undefined4 *)((longlong)param_2 + 0x25);
LAB_180009f5e:
                                  uVar6 = FUN_180009308(pbVar5,param_3,param_4,uVar9,
                                                        (undefined1 *)puVar7,uVar2);
                                  cVar1 = (char)uVar6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (cVar1 == '\0') {
      return 0;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

