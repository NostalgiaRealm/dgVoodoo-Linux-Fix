/*
 * FUN_10052230 at 10052230
 * undefined FUN_10052230(void)
 * Address ranges: 10052230-10052b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_10052230(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
LAB_100522d0:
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
    uVar10 = FUN_10087ba0(uVar7,s_disableandpassthru_100a47d8);
    if ((int)uVar10 == 0) {
      iVar9 = local_47c;
      if (iVar8 != 0) goto LAB_10052b4c;
joined_r0x100523ac:
      cVar5 = '\x01';
      if (uVar6 == 0) goto LAB_10052b54;
LAB_10052b2c:
      cVar5 = FUN_10050df0(uVar10,param_3,param_4,uVar12,iVar9,uVar6);
      goto LAB_10052b54;
    }
    iVar9 = FUN_10087ba0(uVar7,s_videocard_100a4578);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 != 1) goto LAB_100528ac;
      (*pcVar2)();
      uVar7 = (*extraout_w11_03)(param_3,param_4,uVar12,0);
      iVar8 = FUN_10087ba0(uVar7,&DAT_100a47ec);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        goto LAB_10052800;
      }
      iVar8 = FUN_10087ba0(uVar7,s_internal3d_100a47f8);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10052820:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 1;
LAB_100528a0:
        *puVar11 = uVar7;
        goto LAB_100528a4;
      }
      iVar8 = FUN_10087ba0(uVar7,s_geforce_ti_4800_100a4808);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10052840:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 2;
        goto LAB_100528a0;
      }
      iVar8 = FUN_10087ba0(uVar7,s_ati_radeon_8500_100a4818);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_1005289c:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 3;
        goto LAB_100528a0;
      }
      iVar8 = FUN_10087ba0(uVar7,s_matrox_parhelia_512_100a4828);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 4;
        goto LAB_100528a0;
      }
      iVar8 = FUN_10087ba0(uVar7,s_geforce_fx_5700_ultra_100a4840);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 5;
        goto LAB_100528a0;
      }
      iVar8 = FUN_10087ba0(uVar7,s_geforce_9800_gt_100a4858);
      if (0x276 < local_48c && iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 6;
        goto LAB_100528a0;
      }
LAB_100528b0:
      cVar5 = '\0';
    }
    else {
      iVar9 = FUN_10087ba0(uVar7,&DAT_100a4868);
      plVar3 = local_488;
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 1) goto LAB_10052b54;
        *local_488 = 0;
        (*pcVar2)();
        local_4c0 = (*extraout_w11_04)(param_3,param_4,uVar12,0);
        local_4b4 = auStack_440;
        local_4b8 = local_478;
        pcStack_4bc = s__d__s_100a4870;
        iVar8 = FUN_1008a8c0(&local_4c0,0x10);
        if (iVar8 == 1) {
          *plVar3 = *plVar3 << 0x14;
        }
        else if (iVar8 == 2) {
          iVar8 = FUN_10087ba0(auStack_440,0x100a4878);
          if ((iVar8 == 0) || (iVar8 = FUN_10087ba0(auStack_440,0x100a487c), iVar8 == 0)) {
            *local_488 = *local_488 << 0x14;
            goto LAB_10052b54;
          }
          iVar8 = FUN_10087ba0(auStack_440,0x100a4880);
          if ((iVar8 != 0) && (iVar8 = FUN_10087ba0(auStack_440,0x100a4884), iVar8 != 0)) {
            return '\0';
          }
          *local_488 = *local_488 << 0x1e;
        }
LAB_100528a4:
        cVar5 = '\x01';
        uVar12 = uVar12 + 1;
        goto LAB_100522d0;
      }
      iVar9 = FUN_10087ba0(uVar7,s_filtering_100a4888);
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        if (uVar6 == 1) {
          (*pcVar2)();
          uVar7 = (*extraout_w11_05)(param_3,param_4,uVar12,0);
          iVar8 = FUN_10087ba0(uVar7,s_appdriven_100a4300);
          if (iVar8 != 0) {
            iVar8 = FUN_10087ba0(uVar7,s_pointsampled_100a4630);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x78);
              uVar7 = 0x100;
            }
            else {
              iVar8 = FUN_10087ba0(uVar7,s_bilinear_100a4640);
              if (iVar8 == 0) {
                puVar11 = (undefined4 *)(param_2 + 0x78);
                uVar7 = 0x200;
              }
              else {
                iVar8 = FUN_10087ba0(uVar7,s_pointmip_100a4898);
                if (local_48c < 0x282 || iVar8 != 0) {
                  iVar8 = FUN_10087ba0(uVar7,s_linearmip_100a48a8);
                  if (iVar8 == 0) {
                    puVar11 = (undefined4 *)(param_2 + 0x78);
                    uVar7 = 0x300;
                  }
                  else {
                    iVar8 = FUN_10087ba0(uVar7,s_trilinear_100a48b8);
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
                      goto LAB_10052b54;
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
            goto LAB_100528a0;
          }
          puVar11 = (undefined4 *)(param_2 + 0x78);
LAB_10052800:
          *puVar11 = 0;
          goto LAB_100528a4;
        }
LAB_100528ac:
        cVar5 = '\x01';
        if (1 < uVar6) goto LAB_100528b0;
      }
      else {
        if ((0x281 < local_48c) && (iVar9 = FUN_10087ba0(uVar7,s_mipmapping_100a48c8), iVar9 == 0))
        {
          if (iVar8 != 0) {
            return '\0';
          }
          cVar5 = '\x01';
          if (uVar6 == 1) {
            (*pcVar2)();
            uVar7 = (*extraout_w11_07)(param_3,param_4,uVar12,0);
            iVar8 = FUN_10087ba0(uVar7,s_appdriven_100a4300);
            if (iVar8 != 0) {
              iVar8 = FUN_10087ba0(uVar7,s_disabled_100a4798);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10052820;
              }
              iVar8 = FUN_10087ba0(uVar7,s_autogen_point_100a48d8);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10052840;
              }
              iVar8 = FUN_10087ba0(uVar7,s_autogen_bilinear_100a48e8);
              if ((((iVar8 == 0) ||
                   (iVar8 = FUN_10087ba0(uVar7,s_autogen_bicubic_100a4900), iVar8 == 0)) ||
                  (iVar8 = FUN_10087ba0(uVar7,s_autogen_lanczos_2_100a4910), iVar8 == 0)) ||
                 (iVar8 = FUN_10087ba0(uVar7,s_autogen_lanczos_3_100a4928), iVar8 == 0)) {
                iVar8 = 0x7c;
                goto LAB_1005289c;
              }
              goto LAB_10052b54;
            }
            puVar11 = (undefined4 *)(param_2 + 0x7c);
            goto LAB_10052800;
          }
          goto LAB_100528ac;
        }
        uVar10 = FUN_10087ba0(uVar7,s_keepfilterifpointsampled_100a4940);
        if (local_48c < 0x276 || (int)uVar10 != 0) {
          if ((local_48c < 0x282) &&
             (uVar10 = FUN_10087ba0(uVar7,s_disablemipmapping_100a4650), (int)uVar10 == 0)) {
            if (iVar8 != 0) goto LAB_10052b4c;
            cVar5 = '\x01';
            if (uVar6 != 0) {
              local_490[0] = '\0';
              cVar5 = FUN_10050df0(uVar10,param_3,param_4,uVar12,local_490,uVar6);
              *(uint *)(param_2 + 0x7c) = (uint)(local_490[0] != '\0');
            }
          }
          else {
            uVar10 = FUN_10087ba0(uVar7,s_resolution_100a4668);
            if ((int)uVar10 == 0) {
              local_4b0 = local_48c;
              local_4c0 = uVar6;
              cVar5 = FUN_10051028(uVar10,param_3,param_4,uVar12,iStack_464,local_468,iStack_46c,
                                   local_470);
            }
            else {
              uVar10 = FUN_10087ba0(uVar7,s_antialiasing_100a4678);
              if ((int)uVar10 == 0) {
                if (iVar8 != 0) goto LAB_10052b4c;
                cVar5 = '\x01';
                if (uVar6 != 0) {
                  cVar5 = FUN_100512c0(uVar10,param_3,param_4,uVar12,local_460,uVar6);
                }
              }
              else {
                uVar10 = FUN_10087ba0(uVar7,s_appcontrolledscreenmode_100a4960);
                iVar9 = local_45c;
                if (((int)uVar10 != 0) &&
                   (uVar10 = FUN_10087ba0(uVar7,s_disablealtentertotogglescreenmod_100a4978),
                   iVar9 = local_458, (int)uVar10 != 0)) {
                  if (local_48c < 0x27a) {
                    pcVar1 = s_bilinearblitstretch_100a49a0;
LAB_10052a28:
                    uVar10 = FUN_10087ba0(uVar7,pcVar1);
                    iVar9 = local_480;
                    if ((int)uVar10 == 0) goto joined_r0x10052a70;
                  }
                  else if (0x27f < local_48c) {
                    pcVar1 = s_bilinear2doperations_100a49b8;
                    goto LAB_10052a28;
                  }
                  uVar10 = FUN_10087ba0(uVar7,s_phongshadingwhenpossible_100a49d0);
                  iVar9 = local_454;
                  if ((((((int)uVar10 != 0) &&
                        (uVar10 = FUN_10087ba0(uVar7,s_forceverticalsync_100a46a0),
                        iVar9 = local_450, (int)uVar10 != 0)) &&
                       (uVar10 = FUN_10087ba0(uVar7,s_dgvoodoowatermark_100a49f0), iVar9 = local_44c
                       , (int)uVar10 != 0)) &&
                      (uVar10 = FUN_10087ba0(uVar7,s_fastvideomemoryaccess_100a4a08),
                      iVar9 = local_448, (int)uVar10 != 0)) &&
                     ((local_48c < 0x286 ||
                      (uVar10 = FUN_10087ba0(uVar7,s_disabled3dtnldevice_100a4a20),
                      iVar9 = local_444, (int)uVar10 != 0)))) {
                    return '\0';
                  }
                }
joined_r0x10052a70:
                if (iVar8 != 0) goto LAB_10052b4c;
                cVar5 = '\x01';
                if (uVar6 != 0) goto LAB_10052b2c;
              }
            }
          }
        }
        else {
          iVar9 = local_474;
          if (iVar8 == 0) goto joined_r0x100523ac;
LAB_10052b4c:
          cVar5 = '\0';
        }
      }
    }
LAB_10052b54:
    uVar12 = uVar12 + 1;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

