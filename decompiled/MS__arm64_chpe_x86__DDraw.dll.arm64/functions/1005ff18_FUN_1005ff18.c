/*
 * FUN_1005ff18 at 1005ff18
 * undefined FUN_1005ff18(void)
 * Address ranges: 1005ff18-100605ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_1005ff18(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar10;
  char local_a0 [4];
  code *local_9c;
  uint local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  local_48 = param_2 + 0x57;
  local_4c = param_2 + 0x51;
  local_94 = (int *)(param_2 + 0x2b);
  local_8c = (int *)(param_2 + 0x2f);
  local_9c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_84 = param_2 + 0x33;
  local_7c = param_2 + 0x4f;
  local_78 = param_2 + 0x47;
  local_74 = param_2 + 0x43;
  local_70 = param_2 + 0x3b;
  local_6c = param_2 + 0x37;
  local_68 = param_2 + 0x3f;
  local_64 = param_2 + 0x50;
  local_60 = param_2 + 0x52;
  local_5c = param_2 + 0x53;
  local_58 = param_2 + 0x54;
  local_54 = param_2 + 0x55;
  local_50 = param_2 + 0x56;
  cVar2 = '\x01';
  uVar10 = 0;
  local_98 = param_5;
  local_90 = local_94;
  local_88 = local_8c;
LAB_1005ffc4:
  do {
    pcVar1 = local_9c;
    (*local_9c)();
    uVar3 = (*extraout_w11)(param_3,param_4);
    if (uVar3 <= uVar10) {
      return cVar2;
    }
    (*pcVar1)();
    uVar4 = (*extraout_w11_00)(param_3,param_4,uVar10);
    local_80 = uVar4;
    (*pcVar1)();
    uVar3 = (*extraout_w11_01)(param_3,param_4,uVar10);
    (*pcVar1)();
    iVar5 = (*extraout_w11_02)(param_3,param_4,uVar10);
    iVar6 = FUN_1009f0d0(uVar4,s_videocard_100c2538);
    if (iVar6 == 0) {
      if (iVar5 != 0) {
        return '\0';
      }
      if (uVar3 == 1) {
        (*local_9c)();
        uVar4 = (*extraout_w11_03)(param_3,param_4,uVar10,0);
        iVar5 = FUN_1009f0d0(uVar4,s_voodoo_graphics_100c2548);
        if (iVar5 == 0) {
          iVar5 = 0x27;
LAB_1006031c:
          *(undefined4 *)(param_2 + iVar5) = 0;
        }
        else {
          iVar5 = FUN_1009f0d0(uVar4,s_voodoo_rush_100c2558);
          if (iVar5 == 0) {
            puVar9 = (undefined4 *)(param_2 + 0x27);
            uVar4 = 1;
          }
          else {
            iVar5 = FUN_1009f0d0(uVar4,0x100c2568);
            if (iVar5 == 0) {
              puVar9 = (undefined4 *)(param_2 + 0x27);
              uVar4 = 2;
            }
            else {
              iVar5 = FUN_1009f0d0(uVar4,s_voodoo_banshee_100c2578);
              if (iVar5 == 0) {
                puVar9 = (undefined4 *)(param_2 + 0x27);
                uVar4 = 3;
              }
              else {
                iVar5 = FUN_1009f0d0(uVar4,s_other_greater_100c2588);
                if (iVar5 != 0) goto LAB_1006036c;
                puVar9 = (undefined4 *)(param_2 + 0x27);
                uVar4 = 4;
              }
            }
          }
LAB_1006035c:
          *puVar9 = uVar4;
        }
        cVar2 = '\x01';
        uVar10 = uVar10 + 1;
        goto LAB_1005ffc4;
      }
LAB_10060368:
      cVar2 = '\x01';
      if (1 < uVar3) {
LAB_1006036c:
        cVar2 = '\0';
      }
    }
    else {
      uVar7 = FUN_1009f0d0(uVar4,s_onboardram_100c2598);
      if ((int)uVar7 == 0) {
        if (iVar5 == 0) {
          cVar2 = '\x01';
          if (uVar3 != 0) {
            cVar2 = FUN_1005f288(uVar7,param_3,param_4,uVar10,local_94,uVar3);
            iVar5 = *local_90 << 0x14;
            piVar8 = local_90;
LAB_100601c0:
            *piVar8 = iVar5;
          }
        }
        else {
LAB_10060544:
          cVar2 = '\0';
        }
      }
      else {
        uVar7 = FUN_1009f0d0(uVar4,s_memorysizeoftmu_100c25a8);
        if ((int)uVar7 == 0) {
          if (iVar5 != 0) goto LAB_10060544;
          cVar2 = '\x01';
          if (uVar3 != 0) {
            cVar2 = FUN_1005f288(uVar7,param_3,param_4,uVar10,local_8c,uVar3);
            iVar5 = *local_88 << 10;
            piVar8 = local_88;
            goto LAB_100601c0;
          }
        }
        else {
          uVar7 = FUN_1009f0d0(uVar4,s_numberoftmus_100c25b8);
          if ((int)uVar7 == 0) {
            if (iVar5 != 0) goto LAB_10060544;
            cVar2 = '\x01';
            if (uVar3 != 0) {
              cVar2 = FUN_1005f288(uVar7,param_3,param_4,uVar10,local_84,uVar3);
            }
          }
          else {
            if (local_98 < 0x263) {
              uVar7 = FUN_1009f0d0(uVar4,s_forcebilinearfilter_100c25c8);
              if ((int)uVar7 == 0) {
                if (iVar5 != 0) goto LAB_10060544;
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  local_a0[0] = '\0';
                  cVar2 = FUN_1005f170(uVar7,param_3,param_4,uVar10,local_a0,uVar3);
                  uVar4 = 0x200;
                  if (local_a0[0] == '\0') {
                    uVar4 = 0;
                  }
                  *(undefined4 *)(param_2 + 0x4b) = uVar4;
                }
                goto LAB_10060578;
              }
            }
            else {
              iVar6 = FUN_1009f0d0(uVar4,s_tmufiltering_100c25e0);
              if (iVar6 == 0) {
                if (iVar5 != 0) {
                  return '\0';
                }
                cVar2 = '\x01';
                if (uVar3 == 1) {
                  (*local_9c)();
                  uVar4 = (*extraout_w11_04)(param_3,param_4,uVar10,0);
                  iVar5 = FUN_1009f0d0(uVar4,s_appdriven_100c22c0);
                  if (iVar5 == 0) {
                    iVar5 = 0x4b;
                    goto LAB_1006031c;
                  }
                  iVar5 = FUN_1009f0d0(uVar4,s_pointsampled_100c25f0);
                  if (iVar5 == 0) {
                    uVar4 = 0x100;
                  }
                  else {
                    iVar5 = FUN_1009f0d0(uVar4,s_bilinear_100c2600);
                    if (iVar5 != 0) goto LAB_10060578;
                    uVar4 = 0x200;
                  }
                  puVar9 = (undefined4 *)(param_2 + 0x4b);
                  goto LAB_1006035c;
                }
                goto LAB_10060368;
              }
            }
            uVar4 = local_80;
            uVar7 = FUN_1009f0d0(local_80,s_disablemipmapping_100c2610);
            iVar6 = local_7c;
            if ((int)uVar7 == 0) {
joined_r0x10060540:
              if (iVar5 != 0) goto LAB_10060544;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                cVar2 = FUN_1005f170(uVar7,param_3,param_4,uVar10,iVar6,uVar3);
              }
            }
            else {
              uVar7 = FUN_1009f0d0(uVar4,s_resolution_100c2628);
              if ((int)uVar7 == 0) {
                cVar2 = FUN_1005f3a8(uVar7,param_3,param_4,uVar10,local_6c,local_70,local_74,
                                     local_78,uVar3);
              }
              else {
                uVar7 = FUN_1009f0d0(uVar4,s_antialiasing_100c2638);
                if ((int)uVar7 != 0) {
                  uVar7 = FUN_1009f0d0(uVar4,s_enableglidegammaramp_100c2648);
                  iVar6 = local_64;
                  if ((((((int)uVar7 != 0) &&
                        (uVar7 = FUN_1009f0d0(uVar4,s_forceverticalsync_100c2660), iVar6 = local_60,
                        (int)uVar7 != 0)) &&
                       (uVar7 = FUN_1009f0d0(uVar4,s_forceemulatingtruepciaccess_100c2678),
                       iVar6 = local_5c, (int)uVar7 != 0)) &&
                      ((uVar7 = FUN_1009f0d0(uVar4,s_16bitdepthbuffer_100c2698), iVar6 = local_58,
                       (int)uVar7 != 0 &&
                       (uVar7 = FUN_1009f0d0(uVar4,s_3dfxwatermark_100c26b0), iVar6 = local_54,
                       (int)uVar7 != 0)))) &&
                     ((uVar7 = FUN_1009f0d0(uVar4,s_3dfxsplashscreen_100c26c0), iVar6 = local_50,
                      (int)uVar7 != 0 &&
                      ((uVar7 = FUN_1009f0d0(uVar4,s_pointcastpalette_100c26d8), iVar6 = local_4c,
                       (int)uVar7 != 0 &&
                       (uVar7 = FUN_1009f0d0(uVar4,s_enableinactiveappstate_100c26f0),
                       iVar6 = local_48, (int)uVar7 != 0)))))) {
                    return '\0';
                  }
                  goto joined_r0x10060540;
                }
                if (uVar3 != 0) {
                  cVar2 = FUN_1005f640(uVar7,param_3,param_4,uVar10,local_68,uVar3);
                }
              }
            }
          }
        }
      }
    }
LAB_10060578:
    uVar10 = uVar10 + 1;
    if (cVar2 == '\0') {
      return '\0';
    }
  } while( true );
}

