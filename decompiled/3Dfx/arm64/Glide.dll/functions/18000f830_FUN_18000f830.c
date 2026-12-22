/*
 * FUN_18000f830 at 18000f830
 * uint __cdecl FUN_18000f830(longlong * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, int * param_6, longlong param_7, undefined4 * param_8)
 * Address ranges: 18000f830-18000ff1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000f830(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,int *param_6,longlong param_7,undefined4 *param_8)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  uint local_60 [2];
  undefined8 local_58;
  
  local_60[0] = 0;
  uVar4 = 1;
  uVar12 = 0;
  local_58 = param_3;
LAB_18000f864:
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  if (uVar3 <= uVar12) {
    return uVar4;
  }
  pbVar9 = (byte *)(**(code **)(*param_2 + 0x30))(param_2,uVar12);
  if (pbVar9 == (byte *)0x0) {
    uVar8 = 1;
    uVar7 = 0;
    for (uVar3 = 0; uVar4 = (**(code **)(*param_2 + 0x38))(param_2,uVar12), uVar3 < uVar4;
        uVar3 = uVar3 + 1) {
      pbVar9 = (byte *)(**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
      iVar5 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
      iVar6 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
      uVar4 = FUN_1800605e8(pbVar9,(byte *)"version");
      if (uVar4 != 0) goto LAB_18000fbfc;
      if (iVar6 == 0 && iVar5 != 0) {
        if ((iVar5 == 1) &&
           (cVar1 = (**(code **)(*param_2 + 0x58))(param_2,uVar12,uVar3,0,local_60), cVar1 != '\0'))
        {
          uVar8 = 1;
          uVar7 = uVar8;
        }
        else {
          uVar8 = 0;
          uVar7 = uVar8;
        }
      }
      uVar4 = uVar8;
      if (uVar8 == 0) goto LAB_18000fc00;
    }
    uVar4 = uVar8;
    if (uVar7 == 0) {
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
                   ((local_60[0] != 0x260 && (uVar4 = 0, local_60[0] == 0x255)))))) {
      uVar4 = uVar8;
    }
  }
  else {
    uVar4 = FUN_1800605e8(pbVar9,(byte *)"general");
    if (uVar4 == 0) {
      bVar2 = FUN_18000cb78(local_58,(undefined4 *)param_1,param_2,uVar12,local_60[0]);
      uVar4 = (uint)bVar2;
    }
    else {
      uVar4 = FUN_1800605e8(pbVar9,(byte *)"glide");
      if (uVar4 == 0) {
        bVar2 = FUN_18000d1e8(local_58,(longlong)param_1,param_2,uVar12,local_60[0]);
        uVar4 = (uint)bVar2;
      }
      else {
        uVar4 = FUN_1800605e8(pbVar9,(byte *)"directx");
        if (uVar4 == 0) {
          uVar4 = FUN_18000d7c0(local_58,(longlong)param_1,param_2,uVar12,
                                (int *)(ulonglong)local_60[0],param_6,param_7,param_8);
        }
        else {
          uVar4 = FUN_1800605e8(pbVar9,(byte *)"glideext");
          if (uVar4 == 0) {
            uVar4 = 1;
            uVar3 = 0;
LAB_18000faec:
            uVar7 = (**(code **)(*param_2 + 0x38))(param_2,uVar12);
            if (uVar7 <= uVar3) goto LAB_18000fc00;
            pbVar9 = (byte *)(**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
            iVar5 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
            uVar8 = FUN_1800605e8(pbVar9,(byte *)"ditheringeffect");
            if (uVar8 == 0) {
              if (iVar5 != 0) goto LAB_18000fbfc;
              if (uVar7 != 1) {
LAB_18000fbf0:
                uVar4 = 1;
                if (1 < uVar7) goto LAB_18000fbfc;
LAB_18000fcf4:
                if (uVar4 == 0) goto LAB_18000fc00;
                goto LAB_18000fcf8;
              }
              pbVar9 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,uVar12,uVar3,0);
              uVar4 = FUN_1800605e8(pbVar9,(byte *)"pure32bit");
              if (uVar4 == 0) {
                *(undefined4 *)((longlong)param_1 + 0xe7) = 0;
              }
              else {
                uVar4 = FUN_1800605e8(pbVar9,(byte *)"dither2x2");
                if (uVar4 == 0) {
                  *(undefined4 *)((longlong)param_1 + 0xe7) = 1;
                  goto LAB_18000fbb0;
                }
                uVar4 = FUN_1800605e8(pbVar9,(byte *)"dither4x4");
                if (uVar4 != 0) goto LAB_18000fbfc;
                *(undefined4 *)((longlong)param_1 + 0xe7) = 2;
              }
            }
            else {
              uVar8 = FUN_1800605e8(pbVar9,(byte *)"dithering");
              if (uVar8 != 0) {
                uVar8 = FUN_1800605e8(pbVar9,(byte *)"ditherorderedmatrixsizescale");
                if (uVar8 != 0) goto LAB_18000fcf4;
                if (iVar5 != 0) goto LAB_18000fbfc;
                uVar4 = 1;
                if ((uVar7 != 0) &&
                   ((uVar7 != 1 ||
                    (cVar1 = (**(code **)(*param_2 + 0x58))
                                       (param_2,uVar12,uVar3,0,(longlong)param_1 + 0xef),
                    cVar1 == '\0')))) {
                  uVar4 = 0;
                }
                goto LAB_18000fcf4;
              }
              if (iVar5 != 0) goto LAB_18000fbfc;
              if (uVar7 != 1) goto LAB_18000fbf0;
              pbVar9 = (byte *)(**(code **)(*param_2 + 0x50))(param_2,uVar12,uVar3,0);
              uVar4 = FUN_1800605e8(pbVar9,(byte *)"disabled");
              if (uVar4 == 0) {
                *(undefined4 *)((longlong)param_1 + 0xeb) = 0;
              }
              else {
                uVar4 = FUN_1800605e8(pbVar9,(byte *)"appdriven");
                if (uVar4 == 0) {
                  *(undefined4 *)((longlong)param_1 + 0xeb) = 1;
                }
                else {
                  uVar4 = FUN_1800605e8(pbVar9,(byte *)"forcealways");
                  if (uVar4 != 0) goto LAB_18000fbfc;
                  *(undefined4 *)((longlong)param_1 + 0xeb) = 2;
                }
              }
            }
LAB_18000fbb0:
            uVar4 = 1;
LAB_18000fcf8:
            uVar3 = uVar3 + 1;
            goto LAB_18000faec;
          }
          uVar4 = FUN_1800605e8(pbVar9,(byte *)"directxext");
          if (uVar4 == 0) {
            uVar4 = FUN_18000df70(local_58,param_1,param_2,uVar12,(uint *)(ulonglong)local_60[0],
                                  (ulonglong)param_6,param_7,param_8);
          }
          else {
            uVar4 = FUN_1800605e8(pbVar9,(byte *)"generalext");
            if (uVar4 != 0) {
              uVar4 = FUN_1800605e8(pbVar9,(byte *)"debug");
              if (uVar4 != 0) {
                return 0;
              }
              uVar4 = 1;
              for (uVar3 = 0; uVar7 = (**(code **)(*param_2 + 0x38))(param_2,uVar12), uVar3 < uVar7;
                  uVar3 = uVar3 + 1) {
                pbVar9 = (byte *)(**(code **)(*param_2 + 0x40))(param_2,uVar12,uVar3);
                uVar7 = (**(code **)(*param_2 + 0x48))(param_2,uVar12,uVar3);
                piVar13 = (int *)(ulonglong)uVar7;
                iVar5 = (**(code **)(*param_2 + 0x60))(param_2,uVar12,uVar3);
                uVar8 = FUN_1800605e8(pbVar9,&DAT_180063b14);
                if (uVar8 == 0) {
                  if ((iVar5 == 0) && (uVar7 != 0)) {
                    puVar11 = (undefined4 *)((longlong)param_1 + 0x1fb);
LAB_18000fe10:
                    uVar10 = FUN_18000f790(0,param_2,uVar12,uVar3,puVar11,uVar7);
                    uVar4 = (uint)uVar10;
                    goto LAB_18000fee8;
                  }
                }
                else {
                  uVar8 = FUN_1800605e8(pbVar9,(byte *)"warning");
                  if (uVar8 == 0) {
                    if ((iVar5 == 0) && (uVar7 != 0)) {
                      puVar11 = (undefined4 *)((longlong)param_1 + 0x1ff);
                      goto LAB_18000fe10;
                    }
                  }
                  else {
                    uVar8 = FUN_1800605e8(pbVar9,(byte *)"error");
                    if (uVar8 == 0) {
                      if ((iVar5 == 0) && (uVar7 != 0)) {
                        puVar11 = (undefined4 *)((longlong)param_1 + 0x203);
                        goto LAB_18000fe10;
                      }
                    }
                    else {
                      uVar8 = FUN_1800605e8(pbVar9,(byte *)"maxtracelevel");
                      if (uVar8 == 0) {
                        if ((iVar5 == 0) && (uVar7 == 1)) {
                          uVar4 = (**(code **)(*param_2 + 0x58))
                                            (param_2,uVar12,uVar3,0,(longlong)param_1 + 0x207);
                          piVar13 = param_6;
LAB_18000fee8:
                          uVar4 = uVar4 & 0xff;
                          param_6 = piVar13;
                        }
                      }
                      else {
                        uVar8 = FUN_1800605e8(pbVar9,(byte *)"logtofile");
                        if (uVar8 != 0) goto LAB_18000fbfc;
                        if ((iVar5 == 0) && (uVar7 != 0)) {
                          uVar10 = FUN_18000c6e8(0,param_2,uVar12,uVar3,
                                                 (undefined1 *)((longlong)param_1 + 0x20b),uVar7);
                          uVar4 = (uint)uVar10;
                          goto LAB_18000fee8;
                        }
                      }
                    }
                  }
                }
                if (uVar4 == 0) break;
              }
              goto LAB_18000fc00;
            }
            uVar4 = FUN_18000ec88(local_58,(longlong)param_1,param_2,uVar12,
                                  (char *)(ulonglong)local_60[0],(ulonglong)param_6,param_7,param_8)
            ;
          }
        }
      }
    }
    uVar4 = uVar4 & 0xff;
  }
  goto LAB_18000fc00;
LAB_18000fbfc:
  uVar4 = 0;
LAB_18000fc00:
  if (uVar4 == 0) {
    return 0;
  }
  uVar12 = uVar12 + 1;
  goto LAB_18000f864;
}

