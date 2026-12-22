/*
 * FUN_1800d0408 at 1800d0408
 * undefined FUN_1800d0408(void)
 * Address ranges: 1800d0408-1800d0af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800d0408(longlong param_1,longlong *param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char cVar11;
  uint uVar12;
  int local_60 [2];
  undefined8 local_58;
  
  local_60[0] = 0;
  cVar1 = '\x01';
  uVar12 = 0;
  local_58 = param_3;
LAB_1800d043c:
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  if (uVar3 <= uVar12) {
    return cVar1;
  }
  lVar8 = (**(code **)(*param_2 + 0x30))(param_2,uVar12);
  if (lVar8 == 0) {
    cVar11 = '\x01';
    cVar2 = '\0';
    for (uVar3 = 0; uVar4 = (**(code **)(*param_2 + 0x38))(param_2,uVar12), uVar3 < uVar4;
        uVar3 = uVar3 + 1) {
      uVar9 = (**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
      iVar6 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
      iVar7 = func_0x00018021c750(uVar9,s_version_180233808);
      if (iVar7 != 0) goto LAB_1800d07d4;
      if (iVar6 == 0 && iVar5 != 0) {
        if ((iVar5 == 1) &&
           (cVar1 = (**(code **)(*param_2 + 0x58))(param_2,uVar12,uVar3,0,local_60), cVar1 != '\0'))
        {
          cVar11 = '\x01';
          cVar2 = cVar11;
        }
        else {
          cVar11 = '\0';
          cVar2 = cVar11;
        }
      }
      cVar1 = cVar11;
      if (cVar11 == '\0') goto LAB_1800d07d8;
    }
    cVar1 = cVar11;
    if (cVar2 == '\0') {
      local_60[0] = 0x287;
    }
    else if ((((((local_60[0] != 0x287) && (local_60[0] != 0x286)) && (local_60[0] != 0x285)) &&
              ((local_60[0] != 0x283 && (local_60[0] != 0x282)))) &&
             ((((local_60[0] != 0x281 && ((local_60[0] != 0x280 && (local_60[0] != 0x279)))) &&
               (local_60[0] != 0x278)) &&
              ((((local_60[0] != 0x277 && (local_60[0] != 0x276)) && (local_60[0] != 0x275)) &&
               (((local_60[0] != 0x274 && (local_60[0] != 0x273)) &&
                ((local_60[0] != 0x270 && ((local_60[0] != 0x263 && (local_60[0] != 0x262)))))))))))
             ) && ((local_60[0] != 0x261 &&
                   ((local_60[0] != 0x260 && (cVar1 = '\0', local_60[0] == 0x255)))))) {
      cVar1 = cVar11;
    }
  }
  else {
    iVar5 = func_0x00018021c750(lVar8,s_general_1802345a8);
    if (iVar5 == 0) {
      cVar1 = FUN_1800cd750(local_58,param_1,param_2,uVar12,local_60[0]);
    }
    else {
      iVar5 = func_0x00018021c750(lVar8,s_glide_18023459c);
      if (iVar5 == 0) {
        cVar1 = FUN_1800cddc0(local_58,param_1,param_2,uVar12,local_60[0]);
      }
      else {
        iVar5 = func_0x00018021c750(lVar8,s_directx_1802345c0);
        if (iVar5 == 0) {
          cVar1 = FUN_1800ce398(local_58,param_1,param_2,uVar12,local_60[0]);
        }
        else {
          iVar5 = func_0x00018021c750(lVar8,s_glideext_1802345b0);
          if (iVar5 == 0) {
            cVar1 = '\x01';
            uVar3 = 0;
LAB_1800d06c4:
            uVar4 = (**(code **)(*param_2 + 0x38))(param_2,uVar12);
            if (uVar4 <= uVar3) goto LAB_1800d07d8;
            uVar9 = (**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
            uVar4 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
            iVar5 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
            iVar6 = func_0x00018021c750(uVar9,s_ditheringeffect_180233c28);
            if (iVar6 == 0) {
              if (iVar5 != 0) goto LAB_1800d07d4;
              if (uVar4 != 1) {
LAB_1800d07c8:
                cVar1 = '\x01';
                if (1 < uVar4) goto LAB_1800d07d4;
LAB_1800d08cc:
                if (cVar1 == '\0') goto LAB_1800d07d8;
                goto LAB_1800d08d0;
              }
              uVar9 = (**(code **)(*param_2 + 0x50))(param_2,uVar12,uVar3,0);
              iVar5 = func_0x00018021c750(uVar9,s_pure32bit_180233c48);
              if (iVar5 == 0) {
                *(undefined4 *)(param_1 + 0xe7) = 0;
              }
              else {
                iVar5 = func_0x00018021c750(uVar9,s_dither2x2_180233c38);
                if (iVar5 != 0) {
                  iVar5 = func_0x00018021c750(uVar9,s_dither4x4_180233c68);
                  if (iVar5 == 0) {
                    *(undefined4 *)(param_1 + 0xe7) = 2;
                    goto LAB_1800d0788;
                  }
                  goto LAB_1800d07d4;
                }
                *(undefined4 *)(param_1 + 0xe7) = 1;
              }
            }
            else {
              iVar6 = func_0x00018021c750(uVar9,s_dithering_180233c58);
              if (iVar6 != 0) {
                iVar6 = func_0x00018021c750(uVar9,s_ditherorderedmatrixsizescale_180233c88);
                if (iVar6 == 0) {
                  if (iVar5 == 0) {
                    cVar1 = '\x01';
                    if ((uVar4 != 0) &&
                       ((uVar4 != 1 ||
                        (cVar2 = (**(code **)(*param_2 + 0x58))
                                           (param_2,uVar12,uVar3,0,param_1 + 0xef), cVar2 == '\0')))
                       ) {
                      cVar1 = '\0';
                    }
                    goto LAB_1800d08cc;
                  }
                  goto LAB_1800d07d4;
                }
                goto LAB_1800d08cc;
              }
              if (iVar5 != 0) goto LAB_1800d07d4;
              if (uVar4 != 1) goto LAB_1800d07c8;
              uVar9 = (**(code **)(*param_2 + 0x50))(param_2,uVar12,uVar3,0);
              iVar5 = func_0x00018021c750(uVar9,s_disabled_180233c78);
              if (iVar5 == 0) {
                *(undefined4 *)(param_1 + 0xeb) = 0;
              }
              else {
                iVar5 = func_0x00018021c750(uVar9,s_appdriven_1802337e8);
                if (iVar5 == 0) {
                  *(undefined4 *)(param_1 + 0xeb) = 1;
                }
                else {
                  iVar5 = func_0x00018021c750(uVar9,s_forcealways_180233ca8);
                  if (iVar5 != 0) goto LAB_1800d07d4;
                  *(undefined4 *)(param_1 + 0xeb) = 2;
                }
              }
            }
LAB_1800d0788:
            cVar1 = '\x01';
LAB_1800d08d0:
            uVar3 = uVar3 + 1;
            goto LAB_1800d06c4;
          }
          iVar5 = func_0x00018021c750(lVar8,s_directxext_1802345d8);
          if (iVar5 == 0) {
            cVar1 = FUN_1800ceb48(local_58,param_1,param_2,uVar12,local_60[0]);
          }
          else {
            iVar5 = func_0x00018021c750(lVar8,s_generalext_1802345c8);
            if (iVar5 == 0) {
              cVar1 = FUN_1800cf860(local_58,param_1,param_2,uVar12,local_60[0]);
            }
            else {
              iVar5 = func_0x00018021c750(lVar8,s_debug_1802345e4);
              if (iVar5 != 0) {
                return '\0';
              }
              cVar1 = '\x01';
              for (uVar3 = 0; uVar4 = (**(code **)(*param_2 + 0x38))(param_2,uVar12), uVar3 < uVar4;
                  uVar3 = uVar3 + 1) {
                uVar9 = (**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
                iVar5 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
                iVar6 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
                uVar10 = func_0x00018021c750(uVar9,&DAT_180234564);
                if ((int)uVar10 == 0) {
                  if ((iVar6 == 0) && (iVar5 != 0)) {
                    lVar8 = param_1 + 0x1fb;
LAB_1800d09e8:
                    cVar1 = FUN_1800d0368(uVar10,param_2,uVar12,uVar3,lVar8,iVar5);
                  }
                }
                else {
                  uVar10 = func_0x00018021c750(uVar9,s_warning_180234570);
                  if ((int)uVar10 == 0) {
                    if ((iVar6 == 0) && (iVar5 != 0)) {
                      lVar8 = param_1 + 0x1ff;
                      goto LAB_1800d09e8;
                    }
                  }
                  else {
                    uVar10 = func_0x00018021c750(uVar9,s_error_180234578);
                    if ((int)uVar10 == 0) {
                      if ((iVar6 == 0) && (iVar5 != 0)) {
                        lVar8 = param_1 + 0x203;
                        goto LAB_1800d09e8;
                      }
                    }
                    else {
                      iVar7 = func_0x00018021c750(uVar9,s_maxtracelevel_180234580);
                      if (iVar7 == 0) {
                        if ((iVar6 == 0) && (iVar5 == 1)) {
                          cVar1 = (**(code **)(*param_2 + 0x58))
                                            (param_2,uVar12,uVar3,0,param_1 + 0x207);
                        }
                      }
                      else {
                        uVar9 = func_0x00018021c750(uVar9,s_logtofile_180234590);
                        if ((int)uVar9 != 0) goto LAB_1800d07d4;
                        if ((iVar6 == 0) && (iVar5 != 0)) {
                          cVar1 = FUN_1800cd2c0(uVar9,param_2,uVar12,uVar3,param_1 + 0x20b,iVar5);
                        }
                      }
                    }
                  }
                }
                if (cVar1 == '\0') break;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1800d07d8;
LAB_1800d07d4:
  cVar1 = '\0';
LAB_1800d07d8:
  if (cVar1 == '\0') {
    return '\0';
  }
  uVar12 = uVar12 + 1;
  goto LAB_1800d043c;
}

