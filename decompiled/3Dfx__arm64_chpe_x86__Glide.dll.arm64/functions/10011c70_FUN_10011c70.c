/*
 * FUN_10011c70 at 10011c70
 * undefined FUN_10011c70(void)
 * Address ranges: 10011c70-100125c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_10011c70(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  char *pcVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar12;
  uint local_4c0;
  char *pcStack_4bc;
  longlong *local_4b8;
  undefined1 *local_4b4;
  uint local_4b0;
  char local_490 [4];
  uint local_48c;
  longlong *local_488;
  int local_484;
  int local_480;
  int local_47c;
  longlong *local_478;
  int local_474;
  int local_470;
  int iStack_46c;
  int local_468;
  int iStack_464;
  int local_460;
  int local_45c;
  int local_458;
  int local_454;
  int local_450;
  int local_44c;
  int local_448;
  int local_444;
  undefined1 auStack_440 [1024];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_488 = (longlong *)(param_2 + 0x5c);
  local_47c = param_2 + 0x80;
  local_474 = param_2 + 0x87;
  local_470 = param_2 + 0x74;
  iStack_46c = param_2 + 0x70;
  local_468 = param_2 + 0x68;
  iStack_464 = param_2 + 100;
  local_460 = param_2 + 0x6c;
  local_45c = param_2 + 0x81;
  local_458 = param_2 + 0x82;
  local_480 = param_2 + 0x84;
  local_454 = param_2 + 0x85;
  local_450 = param_2 + 0x86;
  local_44c = param_2 + 0x83;
  local_448 = param_2 + 0x88;
  local_444 = param_2 + 0x89;
  cVar5 = '\x01';
  uVar12 = 0;
  local_48c = param_5;
  local_478 = local_488;
LAB_10011d10:
  do {
    (*pcVar2)();
    uVar6 = (*extraout_w11)(param_3,param_4);
    if (uVar6 <= uVar12) {
      return cVar5;
    }
    (*pcVar2)();
    uVar7 = (*extraout_w11_00)(param_3,param_4,uVar12);
    (*pcVar2)();
    uVar6 = (*extraout_w11_01)(param_3,param_4,uVar12);
    (*pcVar2)();
    iVar8 = (*extraout_w11_02)(param_3,param_4,uVar12);
    uVar10 = FUN_10084060(uVar7,s_disableandpassthru_100a0000);
    if ((int)uVar10 == 0) {
      iVar9 = local_47c;
      if (iVar8 != 0) goto LAB_1001258c;
joined_r0x10011dec:
      cVar5 = '\x01';
      if (uVar6 == 0) goto LAB_10012594;
LAB_1001256c:
      cVar5 = FUN_10010830(uVar10,param_3,param_4,uVar12,iVar9,uVar6);
      goto LAB_10012594;
    }
    iVar9 = FUN_10084060(uVar7,s_videocard_1009fda0);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 != 1) goto LAB_100122ec;
      (*pcVar2)();
      uVar7 = (*extraout_w11_03)(param_3,param_4,uVar12,0);
      iVar8 = FUN_10084060(uVar7,&DAT_100a0014);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        goto LAB_10012240;
      }
      iVar8 = FUN_10084060(uVar7,s_internal3d_100a0020);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10012260:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 1;
LAB_100122e0:
        *puVar11 = uVar7;
        goto LAB_100122e4;
      }
      iVar8 = FUN_10084060(uVar7,s_geforce_ti_4800_100a0030);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10012280:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 2;
        goto LAB_100122e0;
      }
      iVar8 = FUN_10084060(uVar7,s_ati_radeon_8500_100a0040);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_100122dc:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 3;
        goto LAB_100122e0;
      }
      iVar8 = FUN_10084060(uVar7,s_matrox_parhelia_512_100a0050);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 4;
        goto LAB_100122e0;
      }
      iVar8 = FUN_10084060(uVar7,s_geforce_fx_5700_ultra_100a0068);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 5;
        goto LAB_100122e0;
      }
      iVar8 = FUN_10084060(uVar7,s_geforce_9800_gt_100a0080);
      if (0x276 < local_48c && iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 6;
        goto LAB_100122e0;
      }
LAB_100122f0:
      cVar5 = '\0';
    }
    else {
      iVar9 = FUN_10084060(uVar7,&DAT_100a0090);
      plVar3 = local_488;
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 1) goto LAB_10012594;
        *local_488 = 0;
        (*pcVar2)();
        local_4c0 = (*extraout_w11_04)(param_3,param_4,uVar12,0);
        local_4b4 = auStack_440;
        local_4b8 = local_478;
        pcStack_4bc = s__d__s_100a0098;
        iVar8 = FUN_10086290(&local_4c0,0x10);
        if (iVar8 == 1) {
          *plVar3 = *plVar3 << 0x14;
        }
        else if (iVar8 == 2) {
          iVar8 = FUN_10084060(auStack_440,0x100a00a0);
          if ((iVar8 == 0) || (iVar8 = FUN_10084060(auStack_440,0x100a00a4), iVar8 == 0)) {
            *local_488 = *local_488 << 0x14;
            goto LAB_10012594;
          }
          iVar8 = FUN_10084060(auStack_440,0x100a00a8);
          if ((iVar8 != 0) && (iVar8 = FUN_10084060(auStack_440,0x100a00ac), iVar8 != 0)) {
            return '\0';
          }
          *local_488 = *local_488 << 0x1e;
        }
LAB_100122e4:
        cVar5 = '\x01';
        uVar12 = uVar12 + 1;
        goto LAB_10011d10;
      }
      iVar9 = FUN_10084060(uVar7,s_filtering_100a00b0);
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        if (uVar6 == 1) {
          (*pcVar2)();
          uVar7 = (*extraout_w11_05)(param_3,param_4,uVar12,0);
          iVar8 = FUN_10084060(uVar7,s_appdriven_1009fb28);
          if (iVar8 != 0) {
            iVar8 = FUN_10084060(uVar7,s_pointsampled_1009fe58);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x78);
              uVar7 = 0x100;
            }
            else {
              iVar8 = FUN_10084060(uVar7,s_bilinear_1009fe68);
              if (iVar8 == 0) {
                puVar11 = (undefined4 *)(param_2 + 0x78);
                uVar7 = 0x200;
              }
              else {
                iVar8 = FUN_10084060(uVar7,s_pointmip_100a00c0);
                if (local_48c < 0x282 || iVar8 != 0) {
                  iVar8 = FUN_10084060(uVar7,s_linearmip_100a00d0);
                  if (iVar8 == 0) {
                    puVar11 = (undefined4 *)(param_2 + 0x78);
                    uVar7 = 0x300;
                  }
                  else {
                    iVar8 = FUN_10084060(uVar7,s_trilinear_100a00e0);
                    if (iVar8 != 0) {
                      local_484 = 0;
                      (*pcVar2)();
                      cVar5 = (*extraout_w11_06)(param_3,param_4,uVar12,0,&local_484);
                      if (cVar5 != '\0') {
                        cVar4 = '\0';
                        if (local_484 - 1U < 0x10) {
                          cVar4 = cVar5;
                        }
                        cVar5 = cVar4;
                        *(int *)(param_2 + 0x78) = local_484;
                      }
                      goto LAB_10012594;
                    }
                    puVar11 = (undefined4 *)(param_2 + 0x78);
                    uVar7 = 0x400;
                  }
                }
                else {
                  puVar11 = (undefined4 *)(param_2 + 0x78);
                  uVar7 = 0x500;
                }
              }
            }
            goto LAB_100122e0;
          }
          puVar11 = (undefined4 *)(param_2 + 0x78);
LAB_10012240:
          *puVar11 = 0;
          goto LAB_100122e4;
        }
LAB_100122ec:
        cVar5 = '\x01';
        if (1 < uVar6) goto LAB_100122f0;
      }
      else {
        if ((0x281 < local_48c) && (iVar9 = FUN_10084060(uVar7,s_mipmapping_100a00f0), iVar9 == 0))
        {
          if (iVar8 != 0) {
            return '\0';
          }
          cVar5 = '\x01';
          if (uVar6 == 1) {
            (*pcVar2)();
            uVar7 = (*extraout_w11_07)(param_3,param_4,uVar12,0);
            iVar8 = FUN_10084060(uVar7,s_appdriven_1009fb28);
            if (iVar8 != 0) {
              iVar8 = FUN_10084060(uVar7,s_disabled_1009ffc0);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10012260;
              }
              iVar8 = FUN_10084060(uVar7,s_autogen_point_100a0100);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10012280;
              }
              iVar8 = FUN_10084060(uVar7,s_autogen_bilinear_100a0110);
              if ((((iVar8 == 0) ||
                   (iVar8 = FUN_10084060(uVar7,s_autogen_bicubic_100a0128), iVar8 == 0)) ||
                  (iVar8 = FUN_10084060(uVar7,s_autogen_lanczos_2_100a0138), iVar8 == 0)) ||
                 (iVar8 = FUN_10084060(uVar7,s_autogen_lanczos_3_100a0150), iVar8 == 0)) {
                iVar8 = 0x7c;
                goto LAB_100122dc;
              }
              goto LAB_10012594;
            }
            puVar11 = (undefined4 *)(param_2 + 0x7c);
            goto LAB_10012240;
          }
          goto LAB_100122ec;
        }
        uVar10 = FUN_10084060(uVar7,s_keepfilterifpointsampled_100a0168);
        if (local_48c < 0x276 || (int)uVar10 != 0) {
          if ((local_48c < 0x282) &&
             (uVar10 = FUN_10084060(uVar7,s_disablemipmapping_1009fe78), (int)uVar10 == 0)) {
            if (iVar8 != 0) goto LAB_1001258c;
            cVar5 = '\x01';
            if (uVar6 != 0) {
              local_490[0] = '\0';
              cVar5 = FUN_10010830(uVar10,param_3,param_4,uVar12,local_490,uVar6);
              *(uint *)(param_2 + 0x7c) = (uint)(local_490[0] != '\0');
            }
          }
          else {
            uVar10 = FUN_10084060(uVar7,s_resolution_1009fe90);
            if ((int)uVar10 == 0) {
              local_4b0 = local_48c;
              local_4c0 = uVar6;
              cVar5 = FUN_10010a68(uVar10,param_3,param_4,uVar12,iStack_464,local_468,iStack_46c,
                                   local_470);
            }
            else {
              uVar10 = FUN_10084060(uVar7,s_antialiasing_1009fea0);
              if ((int)uVar10 == 0) {
                if (iVar8 != 0) goto LAB_1001258c;
                cVar5 = '\x01';
                if (uVar6 != 0) {
                  cVar5 = FUN_10010d00(uVar10,param_3,param_4,uVar12,local_460,uVar6);
                }
              }
              else {
                uVar10 = FUN_10084060(uVar7,s_appcontrolledscreenmode_100a0188);
                iVar9 = local_45c;
                if (((int)uVar10 != 0) &&
                   (uVar10 = FUN_10084060(uVar7,s_disablealtentertotogglescreenmod_100a01a0),
                   iVar9 = local_458, (int)uVar10 != 0)) {
                  if (local_48c < 0x27a) {
                    pcVar1 = s_bilinearblitstretch_100a01c8;
LAB_10012468:
                    uVar10 = FUN_10084060(uVar7,pcVar1);
                    iVar9 = local_480;
                    if ((int)uVar10 == 0) goto joined_r0x100124b0;
                  }
                  else if (0x27f < local_48c) {
                    pcVar1 = s_bilinear2doperations_100a01e0;
                    goto LAB_10012468;
                  }
                  uVar10 = FUN_10084060(uVar7,s_phongshadingwhenpossible_100a01f8);
                  iVar9 = local_454;
                  if ((((((int)uVar10 != 0) &&
                        (uVar10 = FUN_10084060(uVar7,s_forceverticalsync_1009fec8),
                        iVar9 = local_450, (int)uVar10 != 0)) &&
                       (uVar10 = FUN_10084060(uVar7,s_dgvoodoowatermark_100a0218), iVar9 = local_44c
                       , (int)uVar10 != 0)) &&
                      (uVar10 = FUN_10084060(uVar7,s_fastvideomemoryaccess_100a0230),
                      iVar9 = local_448, (int)uVar10 != 0)) &&
                     ((local_48c < 0x286 ||
                      (uVar10 = FUN_10084060(uVar7,s_disabled3dtnldevice_100a0248),
                      iVar9 = local_444, (int)uVar10 != 0)))) {
                    return '\0';
                  }
                }
joined_r0x100124b0:
                if (iVar8 != 0) goto LAB_1001258c;
                cVar5 = '\x01';
                if (uVar6 != 0) goto LAB_1001256c;
              }
            }
          }
        }
        else {
          iVar9 = local_474;
          if (iVar8 == 0) goto joined_r0x10011dec;
LAB_1001258c:
          cVar5 = '\0';
        }
      }
    }
LAB_10012594:
    uVar12 = uVar12 + 1;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

