/*
 * FUN_180008250 at 180008250
 * int __cdecl FUN_180008250(longlong * param_1, uint * param_2)
 * Address ranges: 180008250-18000873f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180008250(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  char *pcVar11;
  byte *pbVar12;
  ulonglong uVar13;
  char *pcVar14;
  ulonglong extraout_x11;
  uint extraout_w15;
  byte *pbVar15;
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
  uVar6 = FUN_180008068(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  iVar8 = 5;
  pcVar11 = acStack_820;
  pcVar14 = "3df v";
  do {
    if (*pcVar11 != *pcVar14) {
      return 0;
    }
  } while ((*pcVar11 != '\0') &&
          (iVar8 = iVar8 + -1, pcVar11 = pcVar11 + 1, pcVar14 = pcVar14 + 1, iVar8 != 0));
  uVar4 = FUN_180008200(abStack_81b,(int *)&local_880);
  if (uVar4 == 0) {
    return 0;
  }
  if (abStack_81b[uVar4] != 0x2e) {
    return 0;
  }
  uVar4 = FUN_180008200(abStack_81b + (ulonglong)uVar4 + 1,(int *)&local_880);
  if (uVar4 == 0) {
    return 0;
  }
  if (abStack_81b[(ulonglong)uVar4 + (extraout_x11 & 0xffffffff) + 1] != 0) {
    return 0;
  }
  uVar6 = FUN_180008068(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  local_880 = 0;
  uVar6 = 0;
  uVar13 = 0;
  do {
    iVar8 = -1;
    pcVar11 = acStack_820;
    pcVar14 = (&PTR_DAT_180061870)[uVar6];
    while( true ) {
      if (*pcVar11 != *pcVar14) break;
      if ((*pcVar11 == '\0') ||
         (iVar8 = iVar8 + -1, pcVar11 = pcVar11 + 1, pcVar14 = pcVar14 + 1, iVar8 == 0)) {
        param_2[5] = (&DAT_180061810)[uVar13];
        if (0xc < local_880) {
          return 0;
        }
        uVar6 = FUN_180008068(param_1,acStack_820,acStack_420,local_878,local_878 + 1,&local_87c);
        if ((uVar6 & 1) != 0) {
          iVar8 = 0xb;
          pcVar11 = acStack_820;
          pcVar14 = "lod range: ";
          do {
            if (*pcVar11 != *pcVar14) {
              return 0;
            }
          } while ((*pcVar11 != '\0') &&
                  (iVar8 = iVar8 + -1, pcVar11 = pcVar11 + 1, pcVar14 = pcVar14 + 1, iVar8 != 0));
          uVar4 = FUN_180008200(abStack_815,(int *)&local_880);
          uVar6 = (ulonglong)uVar4;
          if (uVar4 != 0) {
            iVar8 = 1;
            for (uVar9 = local_880; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1) {
              iVar8 = iVar8 + 1;
            }
            iVar5 = 0;
            if (uVar9 == 1) {
              iVar5 = iVar8;
            }
            if (iVar5 != 0) {
              puVar7 = &DAT_1800617e8;
              param_2[2] = (&DAT_1800617e8)[iVar5 - 1];
              if (abStack_815[uVar4] == 0x20) {
                uVar4 = FUN_180008200(abStack_815 + uVar6 + 1,(int *)&local_880);
                if ((uVar4 != 0) && (abStack_815[(ulonglong)uVar4 + (uVar6 & 0xffffffff) + 1] == 0))
                {
                  iVar8 = 1;
                  for (uVar4 = local_880; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
                    iVar8 = iVar8 + 1;
                  }
                  iVar5 = 0;
                  if (uVar4 == 1) {
                    iVar5 = iVar8;
                  }
                  if (iVar5 != 0) {
                    param_2[3] = puVar7[iVar5 - 1];
                    uVar6 = FUN_180008068(param_1,acStack_820,acStack_420,local_878,local_878 + 1,
                                          &local_87c);
                    if ((uVar6 & 1) != 0) {
                      iVar8 = 0xe;
                      pcVar11 = acStack_820;
                      pcVar14 = "aspect ratio: ";
                      do {
                        if (*pcVar11 != *pcVar14) {
                          return 0;
                        }
                      } while ((*pcVar11 != '\0') &&
                              (iVar8 = iVar8 + -1, pcVar11 = pcVar11 + 1, pcVar14 = pcVar14 + 1,
                              iVar8 != 0));
                      uVar4 = 0;
                      uVar6 = 0;
                      uVar13 = 0;
                      do {
                        iVar8 = -1;
                        pbVar12 = abStack_815 + 3;
                        pbVar15 = (&PTR_DAT_1800617b0)[uVar6];
                        while( true ) {
                          if (*pbVar12 != *pbVar15) break;
                          if ((*pbVar12 == 0) ||
                             (iVar8 = iVar8 + -1, pbVar12 = pbVar12 + 1, pbVar15 = pbVar15 + 1,
                             iVar8 == 0)) {
                            uVar9 = (&DAT_180061848)[uVar13];
                            param_2[4] = uVar9;
                            if (6 < uVar4) {
                              return 0;
                            }
                            uVar3 = *(uint *)(&DAT_180063b28 + (longlong)(int)param_2[3] * 4);
                            uVar4 = uVar3 >> (ulonglong)((byte)(&DAT_180063b1c)[(int)uVar9] & 0x1f);
                            if (uVar4 == 0) {
                              uVar4 = 1;
                            }
                            uVar2 = uVar3;
                            if (uVar9 - 4 < 3) {
                              uVar2 = uVar4;
                              uVar4 = uVar3;
                            }
                            *param_2 = (uVar4 | uVar2 << 0x10) >> 0x10;
                            param_2[1] = uVar4 & 0xffff;
                            uVar6 = FUN_180018a90(3,(ulonglong)param_2[2],param_2[3],uVar9,
                                                  (ulonglong)param_2[5]);
                            uVar4 = local_878[0];
                            iVar8 = local_87c;
                            local_880 = 0;
                            param_2[0x108] = (int)uVar6 + 7U & 0xfffffff8;
                            if ((extraout_w15 - 1 & 0xfffffff7) == 0) {
                              (**(code **)*param_1)(param_1,local_87c + local_878[0] + -0x400,0,0);
                              iVar5 = (**(code **)(*param_1 + 8))(param_1,0x50,local_870,&local_880)
                              ;
                              if (local_880 != 0x50 || iVar5 != 0) {
                                return 0;
                              }
                              lVar10 = 0;
                              do {
                                *(char *)((longlong)param_2 + lVar10 + 0x18) =
                                     (char)(local_870[lVar10] >> 8);
                                lVar10 = lVar10 + 1;
                              } while (lVar10 != 0x10);
                              uVar9 = 0;
                              do {
                                *(ushort *)((longlong)param_2 + (ulonglong)uVar9 * 2 + 0x28) =
                                     local_870[uVar9 + 0x10] >> 8 | local_870[uVar9 + 0x10] << 8;
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < 0x18);
                              local_87c = iVar8 + 0x50;
                            }
                            else if ((extraout_w15 < 0xf) &&
                                    ((0x4020U >> (ulonglong)(extraout_w15 & 0x1f) & 1) != 0)) {
                              (**(code **)*param_1)(param_1,local_87c + local_878[0] + -0x400,0,0);
                              iVar5 = (**(code **)(*param_1 + 8))
                                                (param_1,0x400,param_2 + 6,&local_880);
                              if (local_880 != 0x400 || iVar5 != 0) {
                                return 0;
                              }
                              lVar10 = 0;
                              do {
                                lVar1 = lVar10 + 1;
                                param_2[lVar10 + 6] =
                                     (uint)(CONCAT44((uint)*(byte *)((longlong)param_2 +
                                                                    lVar10 * 4 + 0x1a) |
                                                     ((uint)*(byte *)((longlong)param_2 +
                                                                     lVar10 * 4 + 0x19) |
                                                     (param_2[lVar10 + 6] & 0xffff) << 8) << 8,
                                                     param_2[lVar10 + 6]) >> 0x18);
                                lVar10 = lVar1;
                              } while (lVar1 != 0x100);
                              local_87c = iVar8 + 0x400;
                            }
                            return local_87c + uVar4 + -0x400;
                          }
                        }
                        uVar4 = uVar4 + 1;
                        if (6 < uVar4) {
                          return 0;
                        }
                        uVar6 = (ulonglong)uVar4;
                        uVar13 = (ulonglong)uVar4;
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
    uVar13 = (ulonglong)local_880;
  } while( true );
}

