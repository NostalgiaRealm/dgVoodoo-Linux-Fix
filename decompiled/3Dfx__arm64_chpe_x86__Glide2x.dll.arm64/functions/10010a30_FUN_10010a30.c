/*
 * FUN_10010a30 at 10010a30
 * undefined FUN_10010a30(void)
 * Address ranges: 10010a30-10011387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_10010a30(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
LAB_10010ad0:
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
    uVar10 = FUN_10082f20(uVar7,s_disableandpassthru_1009efd0);
    if ((int)uVar10 == 0) {
      iVar9 = local_47c;
      if (iVar8 != 0) goto LAB_1001134c;
joined_r0x10010bac:
      cVar5 = '\x01';
      if (uVar6 == 0) goto LAB_10011354;
LAB_1001132c:
      cVar5 = FUN_1000f5f0(uVar10,param_3,param_4,uVar12,iVar9,uVar6);
      goto LAB_10011354;
    }
    iVar9 = FUN_10082f20(uVar7,s_videocard_1009ed70);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 != 1) goto LAB_100110ac;
      (*pcVar2)();
      uVar7 = (*extraout_w11_03)(param_3,param_4,uVar12,0);
      iVar8 = FUN_10082f20(uVar7,&DAT_1009efe4);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        goto LAB_10011000;
      }
      iVar8 = FUN_10082f20(uVar7,s_internal3d_1009eff0);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10011020:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 1;
LAB_100110a0:
        *puVar11 = uVar7;
        goto LAB_100110a4;
      }
      iVar8 = FUN_10082f20(uVar7,s_geforce_ti_4800_1009f000);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10011040:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 2;
        goto LAB_100110a0;
      }
      iVar8 = FUN_10082f20(uVar7,s_ati_radeon_8500_1009f010);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_1001109c:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 3;
        goto LAB_100110a0;
      }
      iVar8 = FUN_10082f20(uVar7,s_matrox_parhelia_512_1009f020);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 4;
        goto LAB_100110a0;
      }
      iVar8 = FUN_10082f20(uVar7,s_geforce_fx_5700_ultra_1009f038);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 5;
        goto LAB_100110a0;
      }
      iVar8 = FUN_10082f20(uVar7,s_geforce_9800_gt_1009f050);
      if (0x276 < local_48c && iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 6;
        goto LAB_100110a0;
      }
LAB_100110b0:
      cVar5 = '\0';
    }
    else {
      iVar9 = FUN_10082f20(uVar7,&DAT_1009f060);
      plVar3 = local_488;
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 1) goto LAB_10011354;
        *local_488 = 0;
        (*pcVar2)();
        local_4c0 = (*extraout_w11_04)(param_3,param_4,uVar12,0);
        local_4b4 = auStack_440;
        local_4b8 = local_478;
        pcStack_4bc = s__d__s_1009f068;
        iVar8 = FUN_10085150(&local_4c0,0x10);
        if (iVar8 == 1) {
          *plVar3 = *plVar3 << 0x14;
        }
        else if (iVar8 == 2) {
          iVar8 = FUN_10082f20(auStack_440,0x1009f070);
          if ((iVar8 == 0) || (iVar8 = FUN_10082f20(auStack_440,0x1009f074), iVar8 == 0)) {
            *local_488 = *local_488 << 0x14;
            goto LAB_10011354;
          }
          iVar8 = FUN_10082f20(auStack_440,0x1009f078);
          if ((iVar8 != 0) && (iVar8 = FUN_10082f20(auStack_440,0x1009f07c), iVar8 != 0)) {
            return '\0';
          }
          *local_488 = *local_488 << 0x1e;
        }
LAB_100110a4:
        cVar5 = '\x01';
        uVar12 = uVar12 + 1;
        goto LAB_10010ad0;
      }
      iVar9 = FUN_10082f20(uVar7,s_filtering_1009f080);
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        if (uVar6 == 1) {
          (*pcVar2)();
          uVar7 = (*extraout_w11_05)(param_3,param_4,uVar12,0);
          iVar8 = FUN_10082f20(uVar7,s_appdriven_1009eaf8);
          if (iVar8 != 0) {
            iVar8 = FUN_10082f20(uVar7,s_pointsampled_1009ee28);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x78);
              uVar7 = 0x100;
            }
            else {
              iVar8 = FUN_10082f20(uVar7,s_bilinear_1009ee38);
              if (iVar8 == 0) {
                puVar11 = (undefined4 *)(param_2 + 0x78);
                uVar7 = 0x200;
              }
              else {
                iVar8 = FUN_10082f20(uVar7,s_pointmip_1009f090);
                if (local_48c < 0x282 || iVar8 != 0) {
                  iVar8 = FUN_10082f20(uVar7,s_linearmip_1009f0a0);
                  if (iVar8 == 0) {
                    puVar11 = (undefined4 *)(param_2 + 0x78);
                    uVar7 = 0x300;
                  }
                  else {
                    iVar8 = FUN_10082f20(uVar7,s_trilinear_1009f0b0);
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
                      goto LAB_10011354;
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
            goto LAB_100110a0;
          }
          puVar11 = (undefined4 *)(param_2 + 0x78);
LAB_10011000:
          *puVar11 = 0;
          goto LAB_100110a4;
        }
LAB_100110ac:
        cVar5 = '\x01';
        if (1 < uVar6) goto LAB_100110b0;
      }
      else {
        if ((0x281 < local_48c) && (iVar9 = FUN_10082f20(uVar7,s_mipmapping_1009f0c0), iVar9 == 0))
        {
          if (iVar8 != 0) {
            return '\0';
          }
          cVar5 = '\x01';
          if (uVar6 == 1) {
            (*pcVar2)();
            uVar7 = (*extraout_w11_07)(param_3,param_4,uVar12,0);
            iVar8 = FUN_10082f20(uVar7,s_appdriven_1009eaf8);
            if (iVar8 != 0) {
              iVar8 = FUN_10082f20(uVar7,s_disabled_1009ef90);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10011020;
              }
              iVar8 = FUN_10082f20(uVar7,s_autogen_point_1009f0d0);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10011040;
              }
              iVar8 = FUN_10082f20(uVar7,s_autogen_bilinear_1009f0e0);
              if ((((iVar8 == 0) ||
                   (iVar8 = FUN_10082f20(uVar7,s_autogen_bicubic_1009f0f8), iVar8 == 0)) ||
                  (iVar8 = FUN_10082f20(uVar7,s_autogen_lanczos_2_1009f108), iVar8 == 0)) ||
                 (iVar8 = FUN_10082f20(uVar7,s_autogen_lanczos_3_1009f120), iVar8 == 0)) {
                iVar8 = 0x7c;
                goto LAB_1001109c;
              }
              goto LAB_10011354;
            }
            puVar11 = (undefined4 *)(param_2 + 0x7c);
            goto LAB_10011000;
          }
          goto LAB_100110ac;
        }
        uVar10 = FUN_10082f20(uVar7,s_keepfilterifpointsampled_1009f138);
        if (local_48c < 0x276 || (int)uVar10 != 0) {
          if ((local_48c < 0x282) &&
             (uVar10 = FUN_10082f20(uVar7,s_disablemipmapping_1009ee48), (int)uVar10 == 0)) {
            if (iVar8 != 0) goto LAB_1001134c;
            cVar5 = '\x01';
            if (uVar6 != 0) {
              local_490[0] = '\0';
              cVar5 = FUN_1000f5f0(uVar10,param_3,param_4,uVar12,local_490,uVar6);
              *(uint *)(param_2 + 0x7c) = (uint)(local_490[0] != '\0');
            }
          }
          else {
            uVar10 = FUN_10082f20(uVar7,s_resolution_1009ee60);
            if ((int)uVar10 == 0) {
              local_4b0 = local_48c;
              local_4c0 = uVar6;
              cVar5 = FUN_1000f828(uVar10,param_3,param_4,uVar12,iStack_464,local_468,iStack_46c,
                                   local_470);
            }
            else {
              uVar10 = FUN_10082f20(uVar7,s_antialiasing_1009ee70);
              if ((int)uVar10 == 0) {
                if (iVar8 != 0) goto LAB_1001134c;
                cVar5 = '\x01';
                if (uVar6 != 0) {
                  cVar5 = FUN_1000fac0(uVar10,param_3,param_4,uVar12,local_460,uVar6);
                }
              }
              else {
                uVar10 = FUN_10082f20(uVar7,s_appcontrolledscreenmode_1009f158);
                iVar9 = local_45c;
                if (((int)uVar10 != 0) &&
                   (uVar10 = FUN_10082f20(uVar7,s_disablealtentertotogglescreenmod_1009f170),
                   iVar9 = local_458, (int)uVar10 != 0)) {
                  if (local_48c < 0x27a) {
                    pcVar1 = s_bilinearblitstretch_1009f198;
LAB_10011228:
                    uVar10 = FUN_10082f20(uVar7,pcVar1);
                    iVar9 = local_480;
                    if ((int)uVar10 == 0) goto joined_r0x10011270;
                  }
                  else if (0x27f < local_48c) {
                    pcVar1 = s_bilinear2doperations_1009f1b0;
                    goto LAB_10011228;
                  }
                  uVar10 = FUN_10082f20(uVar7,s_phongshadingwhenpossible_1009f1c8);
                  iVar9 = local_454;
                  if ((((((int)uVar10 != 0) &&
                        (uVar10 = FUN_10082f20(uVar7,s_forceverticalsync_1009ee98),
                        iVar9 = local_450, (int)uVar10 != 0)) &&
                       (uVar10 = FUN_10082f20(uVar7,s_dgvoodoowatermark_1009f1e8), iVar9 = local_44c
                       , (int)uVar10 != 0)) &&
                      (uVar10 = FUN_10082f20(uVar7,s_fastvideomemoryaccess_1009f200),
                      iVar9 = local_448, (int)uVar10 != 0)) &&
                     ((local_48c < 0x286 ||
                      (uVar10 = FUN_10082f20(uVar7,s_disabled3dtnldevice_1009f218),
                      iVar9 = local_444, (int)uVar10 != 0)))) {
                    return '\0';
                  }
                }
joined_r0x10011270:
                if (iVar8 != 0) goto LAB_1001134c;
                cVar5 = '\x01';
                if (uVar6 != 0) goto LAB_1001132c;
              }
            }
          }
        }
        else {
          iVar9 = local_474;
          if (iVar8 == 0) goto joined_r0x10010bac;
LAB_1001134c:
          cVar5 = '\0';
        }
      }
    }
LAB_10011354:
    uVar12 = uVar12 + 1;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

