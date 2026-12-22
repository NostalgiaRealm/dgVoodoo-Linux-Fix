/*
 * FUN_180037e38 at 180037e38
 * undefined1 __fastcall FUN_180037e38(ulonglong param_1, longlong param_2, longlong * param_3, undefined4 param_4, uint param_5)
 * Address ranges: 180037e38-180038a9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_180037e38(ulonglong param_1,longlong param_2,longlong *param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  ulonglong local_res8;
  longlong local_res10;
  longlong lVar15;
  undefined1 local_178 [4];
  uint local_174;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160;
  undefined4 *local_158;
  longlong local_150;
  longlong local_148;
  undefined4 *local_140;
  byte local_138 [256];
  
  local_150 = param_2 + 0xa2;
  uVar14 = 0;
  local_148 = param_2 + 0xa6;
  uVar8 = 1;
  local_140 = (undefined4 *)(param_2 + 0xb2);
  local_158 = (undefined4 *)(param_2 + 0xae);
  local_res8 = param_1;
  local_res10 = param_2;
  local_160 = 1;
  if (param_5 == 0x279) {
    local_160 = 3;
  }
  do {
    while( true ) {
      local_res8 = CONCAT44(local_res8._4_4_,uVar14);
      uVar4 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
      if (uVar4 <= uVar14) {
        return (char)uVar8;
      }
      pbVar7 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar14);
      uVar5 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar14);
      local_174 = uVar5;
      uVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar14);
      if (0x262 < param_5) break;
      pbVar12 = pbVar7;
      iVar6 = FUN_18005f570(pbVar7,(byte *)"forcenearestpointfilter");
      if (iVar6 != 0) goto LAB_1800382f4;
      if ((uVar4 == 0) && (uVar5 != 0)) {
        local_res8 = local_res8 & 0xffffffffffffff00;
        uVar8 = FUN_180035424(pbVar12,param_3,param_4,uVar14,(undefined1 *)&local_res8,uVar5);
        uVar8 = uVar8 & 0xff;
        *(uint *)(param_2 + 0xca) = (uint)((char)local_res8 == '\0');
      }
LAB_180038a8f:
      if ((char)uVar8 == '\0') {
        return 0;
      }
      uVar14 = uVar14 + 1;
    }
    iVar6 = FUN_18005f570(pbVar7,(byte *)"resampling");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        if (uVar5 != 1) {
          return 0;
        }
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
        iVar6 = FUN_18005f570(pbVar7,(byte *)"pointsampled");
        if (iVar6 == 0) {
          *(undefined4 *)(param_2 + 0xca) = 0;
        }
        else {
          iVar6 = FUN_18005f570(pbVar7,(byte *)"bilinear");
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + 0xca) = 1;
          }
          else {
            iVar6 = FUN_18005f570(pbVar7,(byte *)"bicubic");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xca) = 2;
            }
            else {
              iVar6 = FUN_18005f570(pbVar7,(byte *)"lanczos-2");
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xca) = 3;
              }
              else {
                iVar6 = FUN_18005f570(pbVar7,(byte *)"lanczos-3");
                if (iVar6 != 0) {
                  return 0;
                }
                *(undefined4 *)(param_2 + 0xca) = 4;
              }
            }
          }
        }
      }
      goto LAB_180038a8f;
    }
    if (0x278 < param_5) {
      iVar6 = FUN_18005f570(pbVar7,(byte *)"presentationmodel");
      if (iVar6 == 0) {
        if ((uVar4 == 0) && (uVar5 != 0)) {
          if (uVar5 != 1) {
            return 0;
          }
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
          iVar6 = FUN_18005f570(pbVar7,&DAT_1800648b0);
          if (iVar6 == 0) {
            *(undefined4 *)(param_2 + 0xce) = 0;
          }
          else {
            iVar6 = FUN_18005f570(pbVar7,(byte *)"discard");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xce) = 1;
            }
            else {
              iVar6 = FUN_18005f570(pbVar7,&DAT_180064b48);
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xce) = 2;
              }
              else {
                iVar6 = FUN_18005f570(pbVar7,(byte *)"flip_discard");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xce) = 3;
                }
                else {
                  iVar6 = FUN_18005f570(pbVar7,(byte *)"flip_seq");
                  if (iVar6 != 0) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0xce) = 4;
                }
              }
            }
          }
        }
      }
      else {
        if (param_5 < 0x281) goto LAB_1800382f4;
        iVar6 = FUN_18005f570(pbVar7,(byte *)"colorspace");
        if (iVar6 == 0) {
          if ((uVar4 == 0) && (uVar5 != 0)) {
            if (uVar5 != 1) {
              return 0;
            }
            pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
            iVar6 = FUN_18005f570(pbVar7,(byte *)"appdriven");
            if (iVar6 == 0) {
              *(undefined4 *)(param_2 + 0xd2) = 0;
            }
            else {
              iVar6 = FUN_18005f570(pbVar7,(byte *)"argb8888_sdr");
              if (iVar6 == 0) {
                *(undefined4 *)(param_2 + 0xd2) = 1;
              }
              else {
                iVar6 = FUN_18005f570(pbVar7,(byte *)"argb2101010_sdr");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xd2) = 2;
                }
                else {
                  iVar6 = FUN_18005f570(pbVar7,(byte *)"argb2101010_sdr_wcg");
                  if (iVar6 == 0) {
                    *(undefined4 *)(param_2 + 0xd2) = 3;
                  }
                  else {
                    iVar6 = FUN_18005f570(pbVar7,(byte *)"argb16161616_hdr");
                    if (iVar6 != 0) {
                      return 0;
                    }
                    *(undefined4 *)(param_2 + 0xd2) = 4;
                  }
                }
              }
            }
          }
        }
        else {
          if ((param_5 < 0x287) ||
             (pbVar12 = pbVar7, iVar6 = FUN_18005f570(pbVar7,(byte *)"watermarkdisplayduration"),
             iVar6 != 0)) goto LAB_1800382f4;
          if (uVar4 == 0) {
            if (uVar5 == 0) {
              return 0;
            }
            bVar3 = FUN_1800354f0(pbVar12,param_3,param_4,uVar14,param_2 + 0xd6,uVar5);
            uVar8 = (ulonglong)bVar3;
          }
        }
      }
      goto LAB_180038a8f;
    }
LAB_1800382f4:
    pbVar12 = pbVar7;
    iVar6 = FUN_18005f570(pbVar7,(byte *)"deframersize");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0x9e;
LAB_180038320:
        bVar2 = FUN_1800354f0(pbVar12,param_3,param_4,uVar14,lVar9,uVar5);
LAB_18003833b:
        uVar8 = (ulonglong)bVar2;
      }
      goto LAB_180038a8f;
    }
    pbVar12 = pbVar7;
    iVar6 = FUN_18005f570(pbVar7,(byte *)"imagescalefactor");
    lVar9 = local_150;
    if (iVar6 == 0) {
      if (uVar5 == 0) {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            pcVar10 = (char *)(**(code **)(*param_3 + 0x68))(param_3,param_4,uVar14,uVar5);
            if (((*pcVar10 == 'x') && (lVar15 = lVar9, pcVar10[1] == '\0')) ||
               ((*pcVar10 == 'y' && (lVar15 = local_148, pcVar10[1] == '\0')))) {
              bVar2 = (**(code **)(*param_3 + 0x78))(param_3,param_4,uVar14,uVar5,lVar15);
              uVar8 = (ulonglong)bVar2;
            }
            else {
              uVar8 = 0;
            }
            uVar5 = uVar5 + 1;
            param_2 = local_res10;
          } while (uVar5 < uVar4);
        }
      }
      else if (uVar4 == 0) {
        bVar3 = FUN_1800354f0(pbVar12,param_3,param_4,uVar14,(undefined4 *)(param_2 + 0xa2),uVar5);
        uVar8 = (ulonglong)bVar3;
        *(undefined4 *)(param_2 + 0xa6) = *(undefined4 *)(param_2 + 0xa2);
      }
      goto LAB_180038a8f;
    }
    if (param_5 < 0x274) {
      if (0x261 < param_5) goto LAB_18003845c;
LAB_18003863d:
      iVar6 = FUN_18005f570(pbVar7,(byte *)"desktopresolution");
      if (iVar6 == 0) {
        if (uVar4 != 0) {
          return 0;
        }
        if (uVar5 == 1) {
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
          local_170 = uVar4;
          uVar11 = FUN_18003553c(pbVar7,&local_16c,&local_168,&local_170,&local_164);
          if ((char)uVar11 == '\0') {
            return 0;
          }
          uVar8 = 1;
          *(undefined4 *)(param_2 + 0x8a) = local_16c;
          *(undefined4 *)(param_2 + 0x8e) = local_168;
          *(uint *)(param_2 + 0x92) = local_170;
          *(undefined4 *)(param_2 + 0x96) = local_164;
          goto LAB_18003860d;
        }
        uVar8 = 1;
        uVar4 = uVar5;
LAB_180038618:
        if (uVar4 != 0) {
          return 0;
        }
      }
      else if ((param_5 < 0x260) ||
              (pbVar12 = pbVar7, iVar6 = FUN_18005f570(pbVar7,(byte *)"desktopbitdepth"), iVar6 != 0
              )) {
        pbVar12 = pbVar7;
        iVar6 = FUN_18005f570(pbVar7,(byte *)"freemouse");
        if (iVar6 == 0) {
          if ((uVar4 == 0) && (uVar5 != 0)) {
            uVar11 = FUN_180035424(pbVar12,param_3,param_4,uVar14,(undefined1 *)(param_2 + 0xe6),
                                   uVar5);
            bVar2 = (byte)uVar11;
            goto LAB_18003833b;
          }
        }
        else {
          iVar6 = FUN_18005f570(pbVar7,(byte *)"fpslimit");
          if (iVar6 == 0) {
            if ((uVar4 == 0) && (uVar5 != 0)) {
              if (uVar5 == 1) {
                pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
                uVar11 = FUN_18003379c(pbVar7,(uint *)(param_2 + 0xda),
                                       (undefined4 *)(param_2 + 0xde));
                if ((char)uVar11 != '\0') {
                  uVar8 = 1;
                  goto LAB_180038a8f;
                }
              }
              uVar8 = 0;
            }
          }
          else {
            iVar6 = FUN_18005f570(pbVar7,(byte *)"environment");
            if (iVar6 == 0) {
              if ((uVar4 == 0) && (uVar5 != 0)) {
                if (uVar5 != 1) {
                  return 0;
                }
                pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
                iVar6 = FUN_18005f570(pbVar7,(byte *)"dosbox");
                if (iVar6 == 0) {
                  *(undefined4 *)(param_2 + 0xbe) = 1;
                }
                else {
                  iVar6 = FUN_18005f570(pbVar7,&DAT_180064cb4);
                  if (iVar6 != 0) {
                    return 0;
                  }
                  *(undefined4 *)(param_2 + 0xbe) = 2;
                }
              }
            }
            else {
              iVar6 = FUN_18005f570(pbVar7,(byte *)"windowedattributes");
              if (iVar6 == 0) {
                if (uVar4 == 0) {
                  *(undefined4 *)(param_2 + 0xc2) = 0;
                  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                    pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                    iVar6 = FUN_18005f570(pbVar7,(byte *)"borderless");
                    if (iVar6 == 0) {
                      *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 1;
                    }
                    else {
                      iVar6 = FUN_18005f570(pbVar7,(byte *)"alwaysontop");
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 2;
                      }
                      else {
                        iVar6 = FUN_18005f570(pbVar7,(byte *)"fullscreensize");
                        if (iVar6 == 0) {
                          *(uint *)(param_2 + 0xc2) = *(uint *)(param_2 + 0xc2) | 4;
                        }
                        else {
                          uVar8 = 0;
                        }
                      }
                    }
                  }
                }
              }
              else if (param_5 < 0x273) {
LAB_180038a28:
                iVar6 = FUN_18005f570(pbVar7,(byte *)"enablegdihooking");
                if (iVar6 != 0) {
                  return 0;
                }
                if ((uVar4 == 0) && (uVar5 != 0)) {
                  local_res8 = local_res8 & 0xffffffffffffff00;
                  uVar8 = FUN_180035424(pbVar7,param_3,param_4,uVar14,(undefined1 *)&local_res8,
                                        uVar5);
                  uVar8 = uVar8 & 0xff;
                  *(uint *)(param_2 + 0xe2) = -(uint)((char)local_res8 != '\0') & local_160;
                }
              }
              else {
                iVar6 = FUN_18005f570(pbVar7,(byte *)"fullscreenattributes");
                if (iVar6 == 0) {
                  if (uVar4 == 0) {
                    *(undefined4 *)(param_2 + 0xc6) = 0;
                    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                      iVar6 = FUN_18005f570(pbVar7,&DAT_180064d20);
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xc6) = *(uint *)(param_2 + 0xc6) | 1;
                      }
                      else {
                        uVar8 = 0;
                      }
                    }
                  }
                }
                else {
                  if (param_5 < 0x280) {
                    if (0x279 < param_5) {
                      return 0;
                    }
                    goto LAB_180038a28;
                  }
                  iVar6 = FUN_18005f570(pbVar7,(byte *)"systemhookflags");
                  if (iVar6 != 0) {
                    return 0;
                  }
                  if (uVar4 == 0) {
                    *(undefined4 *)(param_2 + 0xe2) = 0;
                    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
                      pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,uVar4);
                      iVar6 = FUN_18005f570(pbVar7,&DAT_180064d38);
                      if (iVar6 == 0) {
                        *(uint *)(param_2 + 0xe2) = *(uint *)(param_2 + 0xe2) | 1;
                      }
                      else {
                        iVar6 = FUN_18005f570(pbVar7,(byte *)"cursor");
                        if (iVar6 == 0) {
                          *(uint *)(param_2 + 0xe2) = *(uint *)(param_2 + 0xe2) | 2;
                        }
                        else {
                          uVar8 = 0;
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
      else if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0x9a;
        goto LAB_180038320;
      }
      goto LAB_180038a8f;
    }
    pbVar12 = pbVar7;
    iVar6 = FUN_18005f570(pbVar7,(byte *)"cursorscalefactor");
    if (iVar6 == 0) {
      if ((uVar4 == 0) && (uVar5 != 0)) {
        lVar9 = param_2 + 0xaa;
        goto LAB_180038320;
      }
      goto LAB_180038a8f;
    }
LAB_18003845c:
    iVar6 = FUN_18005f570(pbVar7,(byte *)"displayroi");
    puVar1 = local_140;
    if (iVar6 != 0) goto LAB_18003863d;
    uVar13 = 0;
    if (uVar4 != 0) {
      do {
        pbVar7 = (byte *)(**(code **)(*param_3 + 0x68))(param_3,param_4,uVar14,uVar13);
        iVar6 = FUN_18005f570(pbVar7,&DAT_180064c3c);
        if (iVar6 == 0) {
          pbVar7 = (byte *)(**(code **)(*param_3 + 0x70))(param_3,param_4,uVar14,uVar13);
          iVar6 = FUN_18005fda8(pbVar7,(byte *)" %s %c",local_138,local_178);
          if ((iVar6 == 1) && (iVar6 = FUN_18005f570(local_138,(byte *)"centered"), iVar6 == 0)) {
            *puVar1 = 0xffffffff;
            *local_158 = 0xffffffff;
          }
          else {
            iVar6 = FUN_18005fda8(pbVar7,(byte *)" ( %d | %d ) %c",local_158,puVar1);
            if (iVar6 != 2) {
              uVar8 = 0;
            }
          }
          uVar14 = (uint)local_res8;
        }
        uVar13 = uVar13 + 1;
        param_2 = local_res10;
        uVar5 = local_174;
      } while (uVar13 < uVar4);
    }
    if ((char)uVar8 == '\0') goto LAB_180038a8f;
    if (uVar5 == 0) goto LAB_180038618;
    if (uVar5 != 1) {
      return 0;
    }
    local_res8 = local_res8 & 0xffffffff00000000;
    local_174 = 0;
    pbVar7 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar14,0);
    iVar6 = FUN_18005fda8(pbVar7,(byte *)" %d_%d %c",&local_res8,&local_174);
    if (iVar6 == 2) {
      *(uint *)(param_2 + 0xba) = (uint)local_res8 << 0x10 | local_174;
      *(undefined4 *)(param_2 + 0xb6) = 0xffffffff;
    }
    else {
      iVar6 = FUN_18005fda8(pbVar7,(byte *)" ( %d | %d ) %c",param_2 + 0xb6,param_2 + 0xba);
      if (iVar6 != 2) {
        return 0;
      }
    }
LAB_18003860d:
    uVar14 = uVar14 + 1;
  } while( true );
}

