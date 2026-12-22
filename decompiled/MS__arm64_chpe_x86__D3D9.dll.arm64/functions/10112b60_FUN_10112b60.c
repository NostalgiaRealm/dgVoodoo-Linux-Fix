/*
 * FUN_10112b60 at 10112b60
 * undefined FUN_10112b60(void)
 * Address ranges: 10112b60-101134b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_10112b60(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
LAB_10112c00:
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
    uVar10 = FUN_10156610(uVar7,s_disableandpassthru_10189950);
    if ((int)uVar10 == 0) {
      iVar9 = local_47c;
      if (iVar8 != 0) goto LAB_1011347c;
joined_r0x10112cdc:
      cVar5 = '\x01';
      if (uVar6 == 0) goto LAB_10113484;
LAB_1011345c:
      cVar5 = FUN_10111720(uVar10,param_3,param_4,uVar12,iVar9,uVar6);
      goto LAB_10113484;
    }
    iVar9 = FUN_10156610(uVar7,s_videocard_101896f0);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 != 1) goto LAB_101131dc;
      (*pcVar2)();
      uVar7 = (*extraout_w11_03)(param_3,param_4,uVar12,0);
      iVar8 = FUN_10156610(uVar7,&DAT_10189964);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        goto LAB_10113130;
      }
      iVar8 = FUN_10156610(uVar7,s_internal3d_10189970);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10113150:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 1;
LAB_101131d0:
        *puVar11 = uVar7;
        goto LAB_101131d4;
      }
      iVar8 = FUN_10156610(uVar7,s_geforce_ti_4800_10189980);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_10113170:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 2;
        goto LAB_101131d0;
      }
      iVar8 = FUN_10156610(uVar7,s_ati_radeon_8500_10189990);
      if (iVar8 == 0) {
        iVar8 = 0x58;
LAB_101131cc:
        puVar11 = (undefined4 *)(param_2 + iVar8);
        uVar7 = 3;
        goto LAB_101131d0;
      }
      iVar8 = FUN_10156610(uVar7,s_matrox_parhelia_512_101899a0);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 4;
        goto LAB_101131d0;
      }
      iVar8 = FUN_10156610(uVar7,s_geforce_fx_5700_ultra_101899b8);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 5;
        goto LAB_101131d0;
      }
      iVar8 = FUN_10156610(uVar7,s_geforce_9800_gt_101899d0);
      if (0x276 < local_48c && iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        uVar7 = 6;
        goto LAB_101131d0;
      }
LAB_101131e0:
      cVar5 = '\0';
    }
    else {
      iVar9 = FUN_10156610(uVar7,&DAT_101899e0);
      plVar3 = local_488;
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 1) goto LAB_10113484;
        *local_488 = 0;
        (*pcVar2)();
        local_4c0 = (*extraout_w11_04)(param_3,param_4,uVar12,0);
        local_4b4 = auStack_440;
        local_4b8 = local_478;
        pcStack_4bc = s__d__s_101899e8;
        iVar8 = FUN_10156c50(&local_4c0,0x10);
        if (iVar8 == 1) {
          *plVar3 = *plVar3 << 0x14;
        }
        else if (iVar8 == 2) {
          iVar8 = FUN_10156610(auStack_440,0x101899f0);
          if ((iVar8 == 0) || (iVar8 = FUN_10156610(auStack_440,0x101899f4), iVar8 == 0)) {
            *local_488 = *local_488 << 0x14;
            goto LAB_10113484;
          }
          iVar8 = FUN_10156610(auStack_440,0x10185b9c);
          if ((iVar8 != 0) && (iVar8 = FUN_10156610(auStack_440,0x101899f8), iVar8 != 0)) {
            return '\0';
          }
          *local_488 = *local_488 << 0x1e;
        }
LAB_101131d4:
        cVar5 = '\x01';
        uVar12 = uVar12 + 1;
        goto LAB_10112c00;
      }
      iVar9 = FUN_10156610(uVar7,s_filtering_10189a00);
      if (iVar9 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        if (uVar6 == 1) {
          (*pcVar2)();
          uVar7 = (*extraout_w11_05)(param_3,param_4,uVar12,0);
          iVar8 = FUN_10156610(uVar7,s_appdriven_10189480);
          if (iVar8 != 0) {
            iVar8 = FUN_10156610(uVar7,s_pointsampled_101897a8);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x78);
              uVar7 = 0x100;
            }
            else {
              iVar8 = FUN_10156610(uVar7,s_bilinear_101897b8);
              if (iVar8 == 0) {
                puVar11 = (undefined4 *)(param_2 + 0x78);
                uVar7 = 0x200;
              }
              else {
                iVar8 = FUN_10156610(uVar7,s_pointmip_10189a10);
                if (local_48c < 0x282 || iVar8 != 0) {
                  iVar8 = FUN_10156610(uVar7,s_linearmip_10189a20);
                  if (iVar8 == 0) {
                    puVar11 = (undefined4 *)(param_2 + 0x78);
                    uVar7 = 0x300;
                  }
                  else {
                    iVar8 = FUN_10156610(uVar7,s_trilinear_10189a30);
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
                      goto LAB_10113484;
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
            goto LAB_101131d0;
          }
          puVar11 = (undefined4 *)(param_2 + 0x78);
LAB_10113130:
          *puVar11 = 0;
          goto LAB_101131d4;
        }
LAB_101131dc:
        cVar5 = '\x01';
        if (1 < uVar6) goto LAB_101131e0;
      }
      else {
        if ((0x281 < local_48c) && (iVar9 = FUN_10156610(uVar7,s_mipmapping_10189a40), iVar9 == 0))
        {
          if (iVar8 != 0) {
            return '\0';
          }
          cVar5 = '\x01';
          if (uVar6 == 1) {
            (*pcVar2)();
            uVar7 = (*extraout_w11_07)(param_3,param_4,uVar12,0);
            iVar8 = FUN_10156610(uVar7,s_appdriven_10189480);
            if (iVar8 != 0) {
              iVar8 = FUN_10156610(uVar7,s_disabled_10189910);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10113150;
              }
              iVar8 = FUN_10156610(uVar7,s_autogen_point_10189a50);
              if (iVar8 == 0) {
                iVar8 = 0x7c;
                goto LAB_10113170;
              }
              iVar8 = FUN_10156610(uVar7,s_autogen_bilinear_10189a60);
              if ((((iVar8 == 0) ||
                   (iVar8 = FUN_10156610(uVar7,s_autogen_bicubic_10189a78), iVar8 == 0)) ||
                  (iVar8 = FUN_10156610(uVar7,s_autogen_lanczos_2_10189a88), iVar8 == 0)) ||
                 (iVar8 = FUN_10156610(uVar7,s_autogen_lanczos_3_10189aa0), iVar8 == 0)) {
                iVar8 = 0x7c;
                goto LAB_101131cc;
              }
              goto LAB_10113484;
            }
            puVar11 = (undefined4 *)(param_2 + 0x7c);
            goto LAB_10113130;
          }
          goto LAB_101131dc;
        }
        uVar10 = FUN_10156610(uVar7,s_keepfilterifpointsampled_10189ab8);
        if (local_48c < 0x276 || (int)uVar10 != 0) {
          if ((local_48c < 0x282) &&
             (uVar10 = FUN_10156610(uVar7,s_disablemipmapping_101897c8), (int)uVar10 == 0)) {
            if (iVar8 != 0) goto LAB_1011347c;
            cVar5 = '\x01';
            if (uVar6 != 0) {
              local_490[0] = '\0';
              cVar5 = FUN_10111720(uVar10,param_3,param_4,uVar12,local_490,uVar6);
              *(uint *)(param_2 + 0x7c) = (uint)(local_490[0] != '\0');
            }
          }
          else {
            uVar10 = FUN_10156610(uVar7,s_resolution_101897e0);
            if ((int)uVar10 == 0) {
              local_4b0 = local_48c;
              local_4c0 = uVar6;
              cVar5 = FUN_10111958(uVar10,param_3,param_4,uVar12,iStack_464,local_468,iStack_46c,
                                   local_470);
            }
            else {
              uVar10 = FUN_10156610(uVar7,s_antialiasing_101897f0);
              if ((int)uVar10 == 0) {
                if (iVar8 != 0) goto LAB_1011347c;
                cVar5 = '\x01';
                if (uVar6 != 0) {
                  cVar5 = FUN_10111bf0(uVar10,param_3,param_4,uVar12,local_460,uVar6);
                }
              }
              else {
                uVar10 = FUN_10156610(uVar7,s_appcontrolledscreenmode_10189ad8);
                iVar9 = local_45c;
                if (((int)uVar10 != 0) &&
                   (uVar10 = FUN_10156610(uVar7,s_disablealtentertotogglescreenmod_10189af0),
                   iVar9 = local_458, (int)uVar10 != 0)) {
                  if (local_48c < 0x27a) {
                    pcVar1 = s_bilinearblitstretch_10189b18;
LAB_10113358:
                    uVar10 = FUN_10156610(uVar7,pcVar1);
                    iVar9 = local_480;
                    if ((int)uVar10 == 0) goto joined_r0x101133a0;
                  }
                  else if (0x27f < local_48c) {
                    pcVar1 = s_bilinear2doperations_10189b30;
                    goto LAB_10113358;
                  }
                  uVar10 = FUN_10156610(uVar7,s_phongshadingwhenpossible_10189b48);
                  iVar9 = local_454;
                  if ((((((int)uVar10 != 0) &&
                        (uVar10 = FUN_10156610(uVar7,s_forceverticalsync_10189818),
                        iVar9 = local_450, (int)uVar10 != 0)) &&
                       (uVar10 = FUN_10156610(uVar7,s_dgvoodoowatermark_10189b68), iVar9 = local_44c
                       , (int)uVar10 != 0)) &&
                      (uVar10 = FUN_10156610(uVar7,s_fastvideomemoryaccess_10189b80),
                      iVar9 = local_448, (int)uVar10 != 0)) &&
                     ((local_48c < 0x286 ||
                      (uVar10 = FUN_10156610(uVar7,s_disabled3dtnldevice_10189b98),
                      iVar9 = local_444, (int)uVar10 != 0)))) {
                    return '\0';
                  }
                }
joined_r0x101133a0:
                if (iVar8 != 0) goto LAB_1011347c;
                cVar5 = '\x01';
                if (uVar6 != 0) goto LAB_1011345c;
              }
            }
          }
        }
        else {
          iVar9 = local_474;
          if (iVar8 == 0) goto joined_r0x10112cdc;
LAB_1011347c:
          cVar5 = '\0';
        }
      }
    }
LAB_10113484:
    uVar12 = uVar12 + 1;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

