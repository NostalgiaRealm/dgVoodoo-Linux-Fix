/*
 * FUN_180035ae0 at 180035ae0
 * int __cdecl FUN_180035ae0(longlong * param_1, uint * param_2)
 * Address ranges: 180035ae0-180035fc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180035ae0(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  char *pcVar12;
  byte *pbVar13;
  ulonglong uVar14;
  char *pcVar15;
  ulonglong extraout_x11;
  byte *pbVar16;
  uint local_880;
  int local_87c;
  uint local_878 [2];
  ushort local_870 [16];
  ushort auStack_850 [24];
  char acStack_820 [5];
  byte abStack_81b [6];
  byte abStack_815 [1013];
  char acStack_420 [1024];
  
  local_878[0] = 0;
  local_878[1] = 0;
  local_880 = 0;
  local_87c = 0;
  uVar6 = FUN_1800358f8(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  iVar9 = 5;
  pcVar12 = acStack_820;
  pcVar15 = "3df v";
  do {
    if (*pcVar12 != *pcVar15) {
      return 0;
    }
  } while ((*pcVar12 != '\0') &&
          (iVar9 = iVar9 + -1, pcVar12 = pcVar12 + 1, pcVar15 = pcVar15 + 1, iVar9 != 0));
  uVar4 = FUN_180035a90(abStack_81b,(int *)&local_880);
  if (uVar4 == 0) {
    return 0;
  }
  if (abStack_81b[uVar4] != 0x2e) {
    return 0;
  }
  uVar4 = FUN_180035a90(abStack_81b + (ulonglong)uVar4 + 1,(int *)&local_880);
  if (uVar4 == 0) {
    return 0;
  }
  if (abStack_81b[(ulonglong)uVar4 + (extraout_x11 & 0xffffffff) + 1] != 0) {
    return 0;
  }
  uVar6 = FUN_1800358f8(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  local_880 = 0;
  uVar6 = 0;
  uVar14 = 0;
  do {
    iVar9 = -1;
    pcVar12 = acStack_820;
    pcVar15 = (&PTR_DAT_180066aa0)[uVar6];
    while( true ) {
      if (*pcVar12 != *pcVar15) break;
      if ((*pcVar12 == '\0') ||
         (iVar9 = iVar9 + -1, pcVar12 = pcVar12 + 1, pcVar15 = pcVar15 + 1, iVar9 == 0)) {
        param_2[5] = (&DAT_180066a48)[uVar14];
        if (0xc < local_880) {
          return 0;
        }
        uVar6 = FUN_1800358f8(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
        if ((uVar6 & 1) != 0) {
          iVar9 = 0xb;
          pcVar12 = acStack_820;
          pcVar15 = "lod range: ";
          do {
            if (*pcVar12 != *pcVar15) {
              return 0;
            }
          } while ((*pcVar12 != '\0') &&
                  (iVar9 = iVar9 + -1, pcVar12 = pcVar12 + 1, pcVar15 = pcVar15 + 1, iVar9 != 0));
          uVar4 = FUN_180035a90(abStack_815,(int *)&local_880);
          uVar6 = (ulonglong)uVar4;
          if (uVar4 != 0) {
            iVar9 = 1;
            for (uVar10 = local_880; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1) {
              iVar9 = iVar9 + 1;
            }
            iVar5 = 0;
            if (uVar10 == 1) {
              iVar5 = iVar9;
            }
            if (iVar5 != 0) {
              puVar7 = &DAT_1800647e0;
              param_2[2] = (&DAT_1800647e0)[iVar5 - 1];
              if (abStack_815[uVar4] == 0x20) {
                uVar4 = FUN_180035a90(abStack_815 + uVar6 + 1,(int *)&local_880);
                if ((uVar4 != 0) && (abStack_815[(ulonglong)uVar4 + (uVar6 & 0xffffffff) + 1] == 0))
                {
                  iVar9 = 1;
                  for (uVar4 = local_880; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
                    iVar9 = iVar9 + 1;
                  }
                  iVar5 = 0;
                  if (uVar4 == 1) {
                    iVar5 = iVar9;
                  }
                  if (iVar5 != 0) {
                    param_2[3] = puVar7[iVar5 - 1];
                    uVar6 = FUN_1800358f8(param_1,acStack_820,acStack_420,local_878,local_878 + 1,
                                          &local_87c);
                    if ((uVar6 & 1) != 0) {
                      iVar9 = 0xe;
                      pcVar12 = acStack_820;
                      pcVar15 = "aspect ratio: ";
                      do {
                        if (*pcVar12 != *pcVar15) {
                          return 0;
                        }
                      } while ((*pcVar12 != '\0') &&
                              (iVar9 = iVar9 + -1, pcVar12 = pcVar12 + 1, pcVar15 = pcVar15 + 1,
                              iVar9 != 0));
                      uVar4 = 0;
                      uVar6 = 0;
                      uVar14 = 0;
                      do {
                        iVar9 = -1;
                        pbVar13 = abStack_815 + 3;
                        pbVar16 = (&PTR_DAT_180066a10)[uVar6];
                        while( true ) {
                          if (*pbVar13 != *pbVar16) break;
                          if ((*pbVar13 == 0) ||
                             (iVar9 = iVar9 + -1, pbVar13 = pbVar13 + 1, pbVar16 = pbVar16 + 1,
                             iVar9 == 0)) {
                            uVar10 = (&DAT_180066a80)[uVar14];
                            param_2[4] = uVar10;
                            if (6 < uVar4) {
                              return 0;
                            }
                            uVar8 = param_2[5];
                            uVar3 = *(uint *)(&DAT_180064858 + (longlong)(int)param_2[3] * 4);
                            uVar4 = uVar3 >> (ulonglong)((byte)(&DAT_180064853)[(int)uVar10] & 0x1f)
                            ;
                            if (uVar4 == 0) {
                              uVar4 = 1;
                            }
                            uVar2 = uVar3;
                            if ((int)uVar10 < 0) {
                              uVar2 = uVar4;
                              uVar4 = uVar3;
                            }
                            *param_2 = (uVar4 | uVar2 << 0x10) >> 0x10;
                            param_2[1] = uVar4 & 0xffff;
                            iVar5 = FUN_180008408(3,param_2[2],param_2[3],uVar10,uVar8);
                            uVar4 = local_878[0];
                            iVar9 = local_87c;
                            local_880 = 0;
                            param_2[0x108] = iVar5 + 7U & 0xfffffff8;
                            if ((uVar8 - 1 & 0xfffffff7) == 0) {
                              (**(code **)*param_1)(param_1,local_87c + local_878[0] + -0x400,0,0);
                              iVar5 = (**(code **)(*param_1 + 8))(param_1,0x50,local_870,&local_880)
                              ;
                              if (local_880 != 0x50 || iVar5 != 0) {
                                return 0;
                              }
                              lVar11 = 0;
                              do {
                                *(char *)((longlong)param_2 + lVar11 + 0x18) =
                                     (char)(local_870[lVar11] >> 8);
                                lVar11 = lVar11 + 1;
                              } while (lVar11 != 0x10);
                              uVar10 = 0;
                              do {
                                *(ushort *)((longlong)param_2 + (ulonglong)uVar10 * 2 + 0x28) =
                                     local_870[uVar10 + 0x10] >> 8 | local_870[uVar10 + 0x10] << 8;
                                uVar10 = uVar10 + 1;
                              } while (uVar10 < 0x18);
                              local_87c = iVar9 + 0x50;
                            }
                            else if ((uVar8 < 0xf) &&
                                    ((0x4020U >> (ulonglong)(uVar8 & 0x1f) & 1) != 0)) {
                              (**(code **)*param_1)(param_1,local_87c + local_878[0] + -0x400,0,0);
                              iVar5 = (**(code **)(*param_1 + 8))
                                                (param_1,0x400,param_2 + 6,&local_880);
                              if (local_880 != 0x400 || iVar5 != 0) {
                                return 0;
                              }
                              lVar11 = 0;
                              do {
                                lVar1 = lVar11 + 1;
                                param_2[lVar11 + 6] =
                                     (uint)(CONCAT44((uint)*(byte *)((longlong)param_2 +
                                                                    lVar11 * 4 + 0x1a) |
                                                     ((uint)*(byte *)((longlong)param_2 +
                                                                     lVar11 * 4 + 0x19) |
                                                     (param_2[lVar11 + 6] & 0xffff) << 8) << 8,
                                                     param_2[lVar11 + 6]) >> 0x18);
                                lVar11 = lVar1;
                              } while (lVar1 != 0x100);
                              local_87c = iVar9 + 0x400;
                            }
                            return local_87c + uVar4 + -0x400;
                          }
                        }
                        uVar4 = uVar4 + 1;
                        if (6 < uVar4) {
                          return 0;
                        }
                        uVar6 = (ulonglong)uVar4;
                        uVar14 = (ulonglong)uVar4;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
          return 0;
        }
        return 0;
      }
    }
    local_880 = local_880 + 1;
    if (0xc < local_880) {
      return 0;
    }
    uVar6 = (ulonglong)local_880;
    uVar14 = (ulonglong)local_880;
  } while( true );
}

