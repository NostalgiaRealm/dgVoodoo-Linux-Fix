/*
 * FUN_180005ca8 at 180005ca8
 * int __fastcall FUN_180005ca8(longlong * param_1, uint * param_2)
 * Address ranges: 180005ca8-1800061dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180005ca8(longlong *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  int local_res18 [2];
  uint local_res20 [2];
  uint local_888;
  int local_884 [3];
  ushort local_878 [16];
  ushort auStack_858 [24];
  char local_828 [5];
  byte local_823 [6];
  byte local_81d [1013];
  char local_428 [1024];
  
  local_res20[0] = 0;
  local_888 = 0;
  local_res18[0] = 0;
  uVar3 = FUN_180005b64(param_1,local_828,local_428,local_res20,&local_888,local_res18);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  iVar10 = 5;
  pcVar4 = "3df v";
  pcVar8 = local_828;
  iVar14 = 1;
  iVar11 = 1;
  do {
    if (*pcVar8 != *pcVar4) {
      return 0;
    }
    if (*pcVar8 == '\0') break;
    pcVar4 = pcVar4 + 1;
    pcVar8 = pcVar8 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  uVar6 = 0;
  pbVar5 = local_823;
  if (local_823[0] < 0x30) {
    return 0;
  }
  do {
    if (0x39 < *pbVar5) break;
    pbVar5 = pbVar5 + 1;
    uVar6 = (ulonglong)((int)uVar6 + 1);
  } while (0x2f < *pbVar5);
  if ((int)uVar6 == 0) {
    return 0;
  }
  if (local_823[uVar6] != 0x2e) {
    return 0;
  }
  uVar7 = 0;
  pbVar5 = local_823 + uVar6 + 1;
  if (*pbVar5 < 0x30) {
    return 0;
  }
  do {
    if (0x39 < *pbVar5) break;
    pbVar5 = pbVar5 + 1;
    uVar7 = uVar7 + 1;
  } while (0x2f < *pbVar5);
  if (uVar7 == 0) {
    return 0;
  }
  if (local_823[uVar7 + uVar6 + 1] != 0) {
    return 0;
  }
  uVar3 = FUN_180005b64(param_1,local_828,local_428,local_res20,&local_888,local_res18);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  uVar6 = 0;
  do {
    pcVar4 = (&PTR_DAT_18005f910)[uVar6];
    iVar10 = -1;
    for (pcVar8 = local_828; *pcVar8 == *pcVar4; pcVar8 = pcVar8 + 1) {
      if ((*pcVar8 == '\0') || (iVar10 = iVar10 + -1, iVar10 == 0)) {
        param_2[5] = (&DAT_18005f8b0)[uVar6];
        uVar3 = FUN_180005b64(param_1,local_828,local_428,local_res20,&local_888,local_res18);
        if ((char)uVar3 == '\0') {
          return 0;
        }
        iVar10 = 0xb;
        pcVar4 = "lod range: ";
        pcVar8 = local_828;
        goto LAB_180005e94;
      }
      pcVar4 = pcVar4 + 1;
    }
    uVar7 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar7;
    if (0xc < uVar7) {
      return 0;
    }
  } while( true );
  while( true ) {
    pcVar4 = pcVar4 + 1;
    pcVar8 = pcVar8 + 1;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) break;
LAB_180005e94:
    if (*pcVar8 != *pcVar4) {
      return 0;
    }
    if (*pcVar8 == '\0') break;
  }
  uVar6 = 0;
  pbVar5 = local_81d;
  uVar7 = 0;
  if (0x2f < local_81d[0]) {
    do {
      if (0x39 < *pbVar5) break;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar6 = (ulonglong)((int)uVar6 + 1);
      uVar7 = (uint)bVar1 + (uVar7 * 5 + -0x18) * 2;
    } while (0x2f < *pbVar5);
    if ((int)uVar6 != 0) {
      uVar12 = uVar7 & 1;
      while (uVar12 == 0) {
        iVar11 = iVar11 + 1;
        uVar12 = uVar7 & 2;
        uVar7 = uVar7 >> 1;
      }
      if (uVar7 != 1) {
        iVar11 = 0;
      }
      if ((iVar11 != 0) &&
         (bVar1 = local_81d[uVar6],
         param_2[2] = *(uint *)(&DAT_18005f888 + (ulonglong)(iVar11 - 1) * 4), bVar1 == 0x20)) {
        uVar12 = 0;
        pbVar5 = local_81d + uVar6 + 1;
        uVar7 = 0;
        if (0x2f < *pbVar5) {
          do {
            if (0x39 < *pbVar5) break;
            bVar1 = *pbVar5;
            pbVar5 = pbVar5 + 1;
            uVar12 = uVar12 + 1;
            uVar7 = (uint)bVar1 + (uVar7 * 5 + -0x18) * 2;
          } while (0x2f < *pbVar5);
          if ((uVar12 != 0) && (local_81d[uVar12 + uVar6 + 1] == 0)) {
            uVar12 = uVar7 & 1;
            while (uVar12 == 0) {
              iVar14 = iVar14 + 1;
              uVar12 = uVar7 & 2;
              uVar7 = uVar7 >> 1;
            }
            if (uVar7 != 1) {
              iVar14 = 0;
            }
            if (iVar14 != 0) {
              param_2[3] = *(uint *)(&DAT_18005f888 + (ulonglong)(iVar14 - 1) * 4);
              uVar3 = FUN_180005b64(param_1,local_828,local_428,local_res20,&local_888,local_res18);
              if ((char)uVar3 != '\0') {
                iVar11 = 0xe;
                pcVar4 = "aspect ratio: ";
                pcVar8 = local_828;
                do {
                  if (*pcVar8 != *pcVar4) {
                    return 0;
                  }
                  if (*pcVar8 == '\0') break;
                  pcVar4 = pcVar4 + 1;
                  pcVar8 = pcVar8 + 1;
                  iVar11 = iVar11 + -1;
                } while (iVar11 != 0);
                uVar6 = 0;
                do {
                  pbVar9 = (&PTR_DAT_18005f850)[uVar6];
                  iVar11 = -1;
                  for (pbVar5 = local_81d + 3; *pbVar5 == *pbVar9; pbVar5 = pbVar5 + 1) {
                    if ((*pbVar5 == 0) || (iVar11 = iVar11 + -1, iVar11 == 0)) {
                      uVar7 = (&DAT_18005f8e8)[uVar6];
                      param_2[4] = uVar7;
                      uVar2 = FUN_180017188(param_2[3],uVar7);
                      uVar12 = param_2[5];
                      *param_2 = uVar2 >> 0x10;
                      param_2[1] = uVar2 & 0xffff;
                      iVar14 = FUN_1800171d8(3,param_2[2],param_2[3],uVar7,uVar12);
                      uVar7 = local_res20[0];
                      iVar11 = local_res18[0];
                      local_884[0] = 0;
                      param_2[0x108] = iVar14 + 7U & 0xfffffff8;
                      if (uVar12 == 1) {
LAB_18000614e:
                        (**(code **)*param_1)(param_1,local_res18[0] + -0x400 + local_res20[0],0,0);
                        iVar14 = (**(code **)(*param_1 + 8))(param_1,0x50,local_878,local_884);
                        if (iVar14 != 0) {
                          return 0;
                        }
                        if (local_884[0] != 0x50) {
                          return 0;
                        }
                        lVar13 = 0;
                        do {
                          *(char *)((longlong)param_2 + lVar13 + 0x18) =
                               (char)(local_878[lVar13] >> 8);
                          lVar13 = lVar13 + 1;
                        } while (lVar13 != 0x10);
                        uVar6 = 0;
                        do {
                          *(ushort *)((longlong)param_2 + uVar6 * 2 + 0x28) =
                               local_878[(int)uVar6 + 0x10] << 8 | local_878[(int)uVar6 + 0x10] >> 8
                          ;
                          uVar12 = (int)uVar6 + 1;
                          uVar6 = (ulonglong)uVar12;
                        } while (uVar12 < 0x18);
                        local_res18[0] = iVar11 + 0x50;
                      }
                      else {
                        if (uVar12 != 5) {
                          if (uVar12 == 9) goto LAB_18000614e;
                          if (uVar12 != 0xe) goto LAB_1800061d0;
                        }
                        (**(code **)*param_1)(param_1,local_res18[0] + -0x400 + local_res20[0],0,0);
                        iVar14 = (**(code **)(*param_1 + 8))(param_1,0x400,param_2 + 6);
                        if (iVar14 != 0) {
                          return 0;
                        }
                        if (local_884[0] != 0x400) {
                          return 0;
                        }
                        lVar13 = 0;
                        do {
                          param_2[lVar13 + 6] =
                               ((param_2[lVar13 + 6] << 8 |
                                (uint)*(byte *)((longlong)param_2 + lVar13 * 4 + 0x19)) << 8 |
                               (uint)*(byte *)((longlong)param_2 + lVar13 * 4 + 0x1a)) << 8 |
                               param_2[lVar13 + 6] >> 0x18;
                          lVar13 = lVar13 + 1;
                        } while (lVar13 != 0x100);
                        local_res18[0] = iVar11 + 0x400;
                      }
LAB_1800061d0:
                      return (uVar7 - 0x400) + local_res18[0];
                    }
                    pbVar9 = pbVar9 + 1;
                  }
                  uVar7 = (int)uVar6 + 1;
                  uVar6 = (ulonglong)uVar7;
                } while (uVar7 < 7);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

