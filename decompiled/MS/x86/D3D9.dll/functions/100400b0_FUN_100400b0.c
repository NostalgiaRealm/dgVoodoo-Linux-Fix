/*
 * FUN_100400b0 at 100400b0
 * byte __fastcall FUN_100400b0(void * param_1)
 * Address ranges: 100400b0-10041295
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_100400b0(void *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte extraout_AL;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined3 uVar12;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  void *pvVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  void *pvVar21;
  bool bVar22;
  longlong lVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  char cVar26;
  int local_16c [64];
  int local_6c;
  int *local_68;
  LPCRITICAL_SECTION local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  undefined8 uStack_44;
  undefined1 auStack_3c [4];
  undefined8 local_38;
  uint *local_2c;
  int *local_28;
  void *local_24;
  uint local_20;
  undefined8 local_1c;
  void *local_14;
  uint local_10;
  uint local_c;
  byte local_6;
  byte local_5;
  
  local_20 = 0;
  if (*(uint *)((int)param_1 + 0xf50) != 0) {
    for (; (*(uint *)((int)param_1 + 0xf50) >> local_20 & 1) == 0; local_20 = local_20 + 1) {
    }
  }
  local_24 = param_1;
  FUN_1003ce70(param_1);
  uVar16 = *(int *)((int)param_1 + 0xf6b8);
  local_c = uVar16;
  if (0xfff < *(uint *)(uVar16 + 0x1698)) {
    local_1c = CONCAT44(local_1c._4_4_,0x20);
    piVar13 = (int *)(uVar16 + 0x168c);
    do {
      if (DAT_100e5ab4 == '\0') {
        QueryPerformanceCounter((LARGE_INTEGER *)auStack_3c);
        DAT_100e5ab0 = (uint)auStack_3c & 0xffff;
        DAT_100e5ab4 = '\x01';
      }
      DAT_100e5ab0 = DAT_100e5ab0 * DAT_100e5ab0 + DAT_100e0a3c & 0xffff;
      DAT_100e0a3c = (DAT_100e5ab0 >> 2) + DAT_100e0a3c & 0xffff;
      lVar23 = FUN_100d13e0();
      piVar15 = *(int **)(*piVar13 + 0x10 + (int)lVar23 * 0x18);
      local_2c = (uint *)(*piVar13 + ((int)lVar23 * 3 + 1) * 8);
      uVar9 = 0;
      local_1c = local_1c & 0xffffffff;
      uVar7 = 0;
      local_68 = piVar15;
      if (piVar15[1] != 0) {
        do {
          iVar11 = *(int *)(uVar16 + 0x1680);
          local_6c = uVar9 * 0x74;
          uVar16 = *(uint *)(*piVar15 + 0x70 + local_6c);
          local_64 = (LPCRITICAL_SECTION)(iVar11 + 0x1c);
          local_60 = uVar16;
          EnterCriticalSection(local_64);
          local_10 = (int)uVar16 >> 0x1f;
          uVar7 = FUN_1000feb7((void *)(iVar11 + 0xc),uVar16,local_10);
          if (uVar7 != *(uint *)(iVar11 + 0x14)) {
            local_14 = *(void **)(iVar11 + 0x10);
            iVar18 = uVar7 * 0x20;
            if (((*(uint *)(iVar18 + (int)local_14) == uVar16) &&
                (*(uint *)(iVar18 + 4 + (int)local_14) == local_10)) &&
               (local_28 = (int *)((int)local_14 + iVar18 + 0x10), local_28 != (int *)0x0)) {
              uVar24 = (**(code **)(**(int **)(*local_28 + 0xc) + 0x20))();
              uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
              uVar7 = *(uint *)(iVar18 + 0x1c + (int)local_14);
              if ((uVar9 <= uVar7) &&
                 ((uVar9 < uVar7 || ((uint)uVar24 < *(uint *)(iVar18 + 0x18 + (int)local_14))))) {
                iVar10 = *(int *)(iVar18 + 0x14 + (int)local_14);
                if ((iVar10 != -1) &&
                   (uVar7 = FUN_100bb91a((void *)(iVar10 + 4),'\0'), (char)uVar7 == '\0')) {
                  iVar11 = *(int *)(iVar18 + 0x14 + (int)local_14);
                  if (*(int *)(iVar11 + 0x8e0) != 0) {
                    *(uint *)(iVar11 + 0x7e0 + *(int *)(iVar11 + 0x918) * 8) = local_60;
                    *(undefined4 *)(iVar11 + 0x7e4 + *(int *)(iVar11 + 0x918) * 8) = 0;
                    *(int *)(iVar11 + 0x918) = *(int *)(iVar11 + 0x918) + 1;
                  }
                  goto LAB_10040317;
                }
                (**(code **)(**(int **)(*local_28 + 0xc) + 0x24))
                          (*(int **)(*local_28 + 0xc),*(undefined4 *)(iVar18 + 0x18 + (int)local_14)
                           ,*(undefined4 *)(iVar18 + 0x1c + (int)local_14));
                WaitForSingleObject(*(HANDLE *)(*local_28 + 0x10),0xffffffff);
              }
              uVar9 = FUN_1000feb7((void *)(iVar11 + 0xc),uVar16,local_10);
              uVar7 = *(uint *)(iVar11 + 0x14);
              if (uVar9 != uVar7) {
                if ((*(uint *)(uVar9 * 0x20 + *(int *)(iVar11 + 0x10)) == uVar16) &&
                   (*(uint *)(uVar9 * 0x20 + 4 + *(int *)(iVar11 + 0x10)) == local_10)) {
                  uVar9 = uVar9 + 1;
                  if (uVar9 < uVar7) {
                    do {
                      iVar18 = *(int *)(iVar11 + 0x10);
                      iVar10 = uVar9 * 0x20;
                      uVar9 = uVar9 + 1;
                      puVar19 = (undefined4 *)(iVar18 + iVar10);
                      uVar8 = puVar19[1];
                      uVar2 = puVar19[2];
                      uVar3 = puVar19[3];
                      puVar20 = (undefined4 *)(iVar18 + -0x20 + iVar10);
                      *puVar20 = *puVar19;
                      puVar20[1] = uVar8;
                      puVar20[2] = uVar2;
                      puVar20[3] = uVar3;
                      puVar19 = (undefined4 *)(iVar18 + 0x10 + iVar10);
                      uVar8 = puVar19[1];
                      uVar2 = puVar19[2];
                      uVar3 = puVar19[3];
                      puVar20 = (undefined4 *)(iVar18 + -0x10 + iVar10);
                      *puVar20 = *puVar19;
                      puVar20[1] = uVar8;
                      puVar20[2] = uVar2;
                      puVar20[3] = uVar3;
                      uVar7 = *(uint *)(iVar11 + 0x14);
                    } while (uVar9 < uVar7);
                  }
                  *(uint *)(iVar11 + 0x14) = uVar7 - 1;
                }
              }
            }
          }
LAB_10040317:
          LeaveCriticalSection(local_64);
          piVar15 = local_68;
          (**(code **)(**(int **)(*local_68 + 0x70 + local_6c) + 8))();
          uVar7 = piVar15[1];
          uVar9 = local_1c._4_4_ + 1;
          local_1c = CONCAT44(uVar9,(int)local_1c);
          uVar16 = local_c;
        } while (uVar9 < uVar7);
      }
      *(int *)(uVar16 + 0x1698) = *(int *)(uVar16 + 0x1698) - uVar7;
      piVar13 = (int *)(uVar16 + 0x168c);
      FUN_100bfada(piVar13,local_2c);
      iVar11 = (int)local_1c + -1;
      local_1c = CONCAT44(local_1c._4_4_,iVar11);
      param_1 = local_24;
    } while (iVar11 != 0);
  }
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
  local_14 = *(void **)(iVar11 + 0x948);
  *(void **)(iVar11 + 0x948) = param_1;
  local_c = CONCAT31(local_c._1_3_,param_1 != local_14);
  piVar13 = (int *)(*(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344) + 0x634);
  *piVar13 = *piVar13 + 1;
  if (param_1 != local_14) {
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
    FUN_100c1e2b(*(void **)(iVar11 + 0x8e4),*(uint *)((int)param_1 + 0xf808),
                 *(int *)(iVar11 + 0x8e0),iVar11,*(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
    local_2c = *(uint **)((int)param_1 + 0xf808);
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
    if (local_2c != *(uint **)(iVar11 + 0x10)) {
      iVar18 = *(int *)(iVar11 + 0x628);
      *(int *)(iVar11 + 0x628) = iVar18 + 1;
      if (((iVar18 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
         (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar11 + 0x958));
      }
      puVar14 = local_2c;
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x78))(*(int **)(iVar11 + 0x638));
      *(undefined1 *)(iVar11 + 0x620) = 1;
      *(uint **)(iVar11 + 0x10) = puVar14;
      FUN_100d150c((int *)(iVar11 + 0x38),0,0x100);
    }
  }
  FUN_1003d7b0((int)param_1,local_20,0,local_c);
  if ((*(byte *)((int)param_1 + 0xf674) & 1) != 0) {
    FUN_10028c4c((float *)((int)param_1 + 0x7650),(undefined4 *)((int)param_1 + 0xb650U),'\x01');
    puVar19 = (undefined4 *)((int)param_1 + 0xb650U);
    puVar20 = (undefined4 *)((int)param_1 + 0x6a40);
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar20 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar20 = puVar20 + 1;
    }
    *(uint *)((int)local_24 + 0xf674U) = *(uint *)((int)local_24 + 0xf674U) & 0xfffffffe;
    param_1 = local_24;
  }
  local_5 = FUN_1003e110(param_1,(byte)local_c);
  local_5 = extraout_AL & local_5;
  bVar6 = local_5;
  if (param_1 != local_14) {
    iVar11 = *(int *)((int)param_1 + 0xf880);
    local_1c = *(ulonglong *)((int)param_1 + 0xf880);
    iVar18 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
    if ((iVar11 != *(int *)(iVar18 + 0x40)) ||
       (*(int *)((int)param_1 + 0xf884) != *(int *)(iVar18 + 0x44))) {
      iVar10 = *(int *)(iVar18 + 0x628);
      *(int *)(iVar18 + 0x628) = iVar10 + 1;
      if ((iVar10 == 0) &&
         ((*(int *)(iVar18 + 0x8e0) != 0 && (uVar16 = 0, *(int *)(iVar18 + 0x958) != 0)))) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar18 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar18 + 0x958));
        iVar11 = (int)local_1c;
      }
      bVar6 = local_5;
      (**(code **)(**(int **)(iVar18 + 0x638) + 0x98))(*(int **)(iVar18 + 0x638),1,iVar11);
      *(int *)(iVar18 + 0x40) = (int)local_1c;
      *(int *)(iVar18 + 0x44) = local_1c._4_4_;
    }
  }
  uVar8 = FUN_1003e2e0(param_1,(byte)local_c);
  local_6 = FUN_1003e4f0(param_1,(byte)local_c);
  local_6 = local_6 & (byte)uVar8 & bVar6;
  uVar12 = (undefined3)((uint)extraout_ECX >> 8);
  bVar4 = *(byte *)((int)param_1 + 0xfda7) | (byte)local_c;
  *(byte *)((int)param_1 + 0xfda7) = bVar4;
  bVar6 = 1;
  if (((*(byte *)((int)param_1 + 0xf696) != 0) || (bVar4 != 0)) &&
     ((*(byte *)((int)param_1 + 0xfd68) & 0x10) != 0)) {
    uVar25 = FUN_1003ca50(param_1,*(void **)((int)param_1 + 0xf75c),
                          (undefined4 *)((int)param_1 + 0x5480),0xec0,
                          *(byte *)((int)param_1 + 0xf696));
    iVar11 = (int)(uVar25 >> 0x20);
    *(ulonglong *)((int)param_1 + 0xf8b0) = uVar25;
    uVar12 = (undefined3)((uint)extraout_ECX_00 >> 8);
    local_1c = uVar25;
    if (uVar25 == 0) {
      *(byte *)((int)param_1 + 0xf696) = *(byte *)((int)param_1 + 0xf696) & 1;
      bVar6 = 0;
      *(byte *)((int)param_1 + 0xfda7) = *(byte *)((int)param_1 + 0xfda7) & 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xf696) = 0;
      *(undefined1 *)((int)param_1 + 0xfda7) = 0;
      local_5 = 1;
      iVar18 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
      if (((int)uVar25 != *(int *)(iVar18 + 0x68)) || (bVar6 = 1, iVar11 != *(int *)(iVar18 + 0x6c))
         ) {
        iVar10 = *(int *)(iVar18 + 0x628);
        *(int *)(iVar18 + 0x628) = iVar10 + 1;
        if ((iVar10 == 0) && (*(int *)(iVar18 + 0x8e0) != 0)) {
          uVar16 = 0;
          if (*(int *)(iVar18 + 0x958) != 0) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar18 + 0x954) + uVar16 * 4))();
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar18 + 0x958));
            iVar11 = local_1c._4_4_;
          }
          uVar25 = CONCAT44(iVar11,(int)local_1c);
        }
        (**(code **)(**(int **)(iVar18 + 0x638) + 0x98))(*(int **)(iVar18 + 0x638),6,uVar25);
        uVar12 = (undefined3)((uint)extraout_ECX_01 >> 8);
        *(int *)(iVar18 + 0x68) = (int)uVar25;
        *(int *)(iVar18 + 0x6c) = local_1c._4_4_;
        bVar6 = local_5;
      }
    }
  }
  local_6 = local_6 & bVar6;
  bVar4 = *(byte *)((int)param_1 + 0xfda8) | (byte)local_c;
  *(byte *)((int)param_1 + 0xfda8) = bVar4;
  bVar6 = 1;
  if (((*(byte *)((int)param_1 + 0xf694) != 0) || (bVar4 != 0)) &&
     (((*(uint *)((int)param_1 + 0xfd40) | *(uint *)((int)param_1 + 0xfd18)) & 8) != 0)) {
    uVar25 = FUN_1003ca50(param_1,*(void **)((int)param_1 + 0xf754),
                          (undefined4 *)((int)param_1 + 0x5190),0x2f0,
                          *(byte *)((int)param_1 + 0xf694));
    iVar11 = (int)(uVar25 >> 0x20);
    *(ulonglong *)((int)param_1 + 0xf890) = uVar25;
    uVar12 = (undefined3)((uint)extraout_ECX_02 >> 8);
    local_1c = uVar25;
    if (uVar25 == 0) {
      *(byte *)((int)param_1 + 0xf694) = *(byte *)((int)param_1 + 0xf694) & 1;
      bVar6 = 0;
      *(byte *)((int)param_1 + 0xfda8) = *(byte *)((int)param_1 + 0xfda8) & 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xf694) = 0;
      *(undefined1 *)((int)param_1 + 0xfda8) = 0;
      local_5 = 1;
      iVar18 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
      if (((int)uVar25 != *(int *)(iVar18 + 0x50)) || (bVar6 = 1, iVar11 != *(int *)(iVar18 + 0x54))
         ) {
        iVar10 = *(int *)(iVar18 + 0x628);
        *(int *)(iVar18 + 0x628) = iVar10 + 1;
        if ((iVar10 == 0) && (*(int *)(iVar18 + 0x8e0) != 0)) {
          uVar16 = 0;
          if (*(int *)(iVar18 + 0x958) != 0) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar18 + 0x954) + uVar16 * 4))();
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar18 + 0x958));
            iVar11 = local_1c._4_4_;
          }
          uVar25 = CONCAT44(iVar11,(int)local_1c);
        }
        (**(code **)(**(int **)(iVar18 + 0x638) + 0x98))(*(int **)(iVar18 + 0x638),3,uVar25);
        uVar12 = (undefined3)((uint)extraout_ECX_03 >> 8);
        *(int *)(iVar18 + 0x50) = (int)uVar25;
        *(int *)(iVar18 + 0x54) = local_1c._4_4_;
        bVar6 = local_5;
      }
    }
  }
  local_6 = local_6 & bVar6;
  bVar4 = *(byte *)((int)param_1 + 0xfda9) | (byte)local_c;
  *(byte *)((int)param_1 + 0xfda9) = bVar4;
  bVar6 = 1;
  if (((*(byte *)((int)param_1 + 0xf695) != 0) || (bVar4 != 0)) &&
     (((*(uint *)((int)param_1 + 0xfd40) | *(uint *)((int)param_1 + 0xfd18)) >> 4 & 1) != 0)) {
    uVar25 = FUN_1003ca50(param_1,*(void **)((int)param_1 + 0xf758),
                          (undefined4 *)((int)param_1 + 0x1050),*(uint *)((int)param_1 + 0x7c),
                          *(byte *)((int)param_1 + 0xf695));
    iVar11 = (int)(uVar25 >> 0x20);
    *(ulonglong *)((int)param_1 + 0xf898) = uVar25;
    uVar12 = (undefined3)((uint)extraout_ECX_04 >> 8);
    local_1c = uVar25;
    if (uVar25 == 0) {
      *(byte *)((int)param_1 + 0xf695) = *(byte *)((int)param_1 + 0xf695) & 1;
      bVar6 = 0;
      *(byte *)((int)param_1 + 0xfda9) = *(byte *)((int)param_1 + 0xfda9) & 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xf695) = 0;
      *(undefined1 *)((int)param_1 + 0xfda9) = 0;
      local_5 = 1;
      bVar6 = 1;
      if (*(char *)(*(int *)((int)param_1 + 0xf6c4) + 0xec) == '\0') {
        iVar18 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
        if (((int)uVar25 != *(int *)(iVar18 + 0x58)) || (iVar11 != *(int *)(iVar18 + 0x5c))) {
          iVar10 = *(int *)(iVar18 + 0x628);
          *(int *)(iVar18 + 0x628) = iVar10 + 1;
          if ((iVar10 == 0) && (*(int *)(iVar18 + 0x8e0) != 0)) {
            uVar16 = 0;
            if (*(int *)(iVar18 + 0x958) != 0) {
              do {
                (**(code **)**(undefined4 **)(*(int *)(iVar18 + 0x954) + uVar16 * 4))();
                uVar16 = uVar16 + 1;
              } while (uVar16 < *(uint *)(iVar18 + 0x958));
              iVar11 = local_1c._4_4_;
            }
            uVar25 = CONCAT44(iVar11,(int)local_1c);
          }
          (**(code **)(**(int **)(iVar18 + 0x638) + 0x98))(*(int **)(iVar18 + 0x638),4,uVar25);
          uVar12 = (undefined3)((uint)extraout_ECX_05 >> 8);
          *(int *)(iVar18 + 0x58) = (int)uVar25;
          *(int *)(iVar18 + 0x5c) = local_1c._4_4_;
          bVar6 = local_5;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0xfd9f) = 1;
      }
    }
  }
  local_6 = local_6 & bVar6;
  bVar4 = 1;
  bVar5 = *(byte *)((int)param_1 + 0xfdaa) | (byte)local_c;
  bVar6 = *(byte *)((int)param_1 + 0xf697);
  *(byte *)((int)param_1 + 0xfdaa) = bVar5;
  if (((bVar6 != 0) || (lVar23 = CONCAT44(CONCAT31(uVar12,bVar6),local_10), bVar5 != 0)) &&
     (lVar23 = CONCAT44(CONCAT31(uVar12,bVar6),local_10),
     (*(byte *)((int)param_1 + 0xfd68) & 0x20) != 0)) {
    lVar23 = FUN_1003ca50(param_1,*(void **)((int)param_1 + 0xf760),
                          (undefined4 *)((int)param_1 + 0x6340),0x100,bVar6);
    local_20 = (uint)((ulonglong)lVar23 >> 0x20);
    *(longlong *)((int)param_1 + 0xf8b8) = lVar23;
    if (lVar23 == 0) {
      *(byte *)((int)param_1 + 0xf697) = *(byte *)((int)param_1 + 0xf697) & 1;
      *(byte *)((int)param_1 + 0xfdaa) = *(byte *)((int)param_1 + 0xfdaa) & 1;
      local_5 = 0;
      bVar4 = 0;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xf697) = 0;
      *(undefined1 *)((int)param_1 + 0xfdaa) = 0;
      local_5 = 1;
      iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
      if (((int)lVar23 != *(int *)(iVar11 + 0x70)) || (local_20 != *(uint *)(iVar11 + 0x74))) {
        iVar18 = *(int *)(iVar11 + 0x628);
        *(int *)(iVar11 + 0x628) = iVar18 + 1;
        if ((iVar18 == 0) &&
           ((*(int *)(iVar11 + 0x8e0) != 0 && (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)))) {
          do {
            local_20 = (uint)((ulonglong)lVar23 >> 0x20);
            local_10 = (uint)lVar23;
            (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
            lVar23 = CONCAT44(local_20,local_10);
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar11 + 0x958));
        }
        local_20 = (uint)((ulonglong)lVar23 >> 0x20);
        uVar16 = local_20;
        local_10 = (uint)lVar23;
        (**(code **)(**(int **)(iVar11 + 0x638) + 0x98))(*(int **)(iVar11 + 0x638),7,local_10);
        lVar23 = CONCAT44(extraout_ECX_06,local_10);
        *(uint *)(iVar11 + 0x70) = local_10;
        *(uint *)(iVar11 + 0x74) = uVar16;
        bVar4 = local_5;
      }
    }
  }
  uVar16 = local_c;
  local_10 = (uint)lVar23;
  bVar5 = (byte)local_c;
  bVar6 = FUN_1003e6b0(param_1,(int)((ulonglong)lVar23 >> 0x20),bVar5);
  bVar6 = local_6 & bVar6 & bVar4;
  uVar8 = extraout_ECX_07;
  local_6 = bVar6;
  if (*(char *)((int)param_1 + 0x7642) == '\0') {
    uVar8 = FUN_1003e9e0(param_1,uVar16);
    local_6 = bVar6 & (byte)uVar8;
    uVar8 = extraout_ECX_08;
  }
  FUN_1003ef60(param_1,uVar8,bVar5);
  pvVar17 = local_14;
  if ((*(char *)((int)param_1 + 0xf66a) != '\0') || (param_1 != local_14)) {
    bVar6 = *(byte *)((int)param_1 + 0xfd95);
    piVar13 = (int *)((int)param_1 + 0xfa78);
    iVar11 = 0x1f;
    if (bVar6 != 0) {
      for (; bVar6 >> iVar11 == 0; iVar11 = iVar11 + -1) {
      }
    }
    uVar16 = iVar11 + 1;
    if (bVar6 == 0) {
      uVar16 = 0;
    }
    if (*piVar13 == 0) {
      piVar13 = (int *)0x0;
    }
    iVar11 = 0xfa5c;
    if (*(char *)((int)param_1 + 0x763d) == '\0') {
      iVar11 = 0xf9e4;
    }
    FUN_100bc826(*(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344),uVar16,
                 (int *)(iVar11 + (int)param_1),0,piVar13);
    piVar13 = *(int **)((int)param_1 + 0xfa80);
    *(uint *)((int)param_1 + 0xf840) = uVar16;
    if (piVar13 == (int *)0x0) {
      piVar13 = *(int **)((int)param_1 + 0xfa90);
    }
    uVar8 = (**(code **)(*piVar13 + 0x28))();
    *(undefined4 *)((int)param_1 + 0xf868) = uVar8;
    *(undefined4 *)((int)param_1 + 0xf86c) = 0;
    *(undefined1 *)((int)param_1 + 0xf66a) = 0;
    *(undefined1 *)((int)param_1 + 0xf6a4) = 1;
    *(undefined1 *)((int)param_1 + 0xfd99) = 1;
    uVar16 = local_c;
  }
  cVar26 = (char)uVar16;
  FUN_1003f830(param_1,cVar26);
  FUN_1003fb20(param_1,cVar26);
  local_2c = (uint *)0x1;
  if (*(char *)((int)param_1 + 0xf66d) != '\0') {
    *(undefined4 *)((int)param_1 + 0xe1c) = 0;
    *(undefined4 *)((int)param_1 + 0xdf4) = 0;
    if (*(int *)((int)param_1 + 0xfa90) != 0) {
      if (*(int *)(&DAT_100d3250 + *(int *)(*(int *)((int)param_1 + 0xfa90) + 0x1c) * 4) == 0x20) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)((float)((1 << ((byte)*(int *)(&DAT_100d3250 +
                                                    *(int *)(*(int *)((int)param_1 + 0xfa90) + 0x1c)
                                                    * 4) & 0x1f)) + -1) *
                      *(float *)((int)param_1 + 0xe70));
      }
      *(int *)((int)param_1 + 0xe1c) = iVar11;
      *(int *)((int)param_1 + 0xdf4) = iVar11;
    }
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      iVar11 = 0xe10;
      if (*(char *)((int)param_1 + 0x7648) == '\0') {
        iVar11 = 0xde8;
      }
      puVar14 = (uint *)(iVar11 + (int)param_1);
    }
    else {
      puVar14 = &DAT_100de298;
    }
    local_5c = *puVar14;
    uVar16 = puVar14[7];
    local_4c = puVar14[4];
    local_58 = puVar14[1];
    local_54 = puVar14[2];
    local_50 = puVar14[3];
    uStack_44._0_4_ = (float)puVar14[6];
    uStack_44._4_4_ = puVar14[8];
    auStack_3c = (undefined1  [4])puVar14[9];
    local_48 = (float)puVar14[5];
    *(byte *)((int)param_1 + 0xf6a1) =
         *(byte *)((int)param_1 + 0xf6a1) | *(uint *)((int)param_1 + 0xfa74) != uVar16;
    *(uint *)((int)param_1 + 0xfa74) = uVar16;
    local_38 = 0;
    uVar8 = FUN_10044a20((void *)(*(int *)((int)param_1 + 0xf6b8) + 0x1660),&local_5c);
    *(undefined4 *)((int)param_1 + 0xf82c) = uVar8;
    *(undefined1 *)((int)param_1 + 0xfd99) = 1;
    *(undefined1 *)((int)param_1 + 0xf66d) = 0;
  }
  if ((*(char *)((int)param_1 + 0xf66e) != '\0') || (param_1 != pvVar17)) {
    if ((*(char *)((int)param_1 + 0x7642) == '\0') &&
       ((*(int *)((int)param_1 + 0x761c) != 0 || ((*(byte *)((int)param_1 + 0x7634) & 1) != 0)))) {
      local_48 = *(float *)((int)param_1 + 0xec0);
      uStack_44._0_4_ = *(float *)((int)param_1 + 0xec4);
      uStack_44._4_4_ = *(uint *)((int)param_1 + 0xec8);
      auStack_3c = *(undefined1 (*) [4])((int)param_1 + 0xecc);
      local_38 = *(undefined8 *)((int)param_1 + 0xed0);
LAB_10040c25:
      local_48 = local_48 + *(float *)((int)param_1 + 0xef0);
      uStack_44._0_4_ = (float)uStack_44 + *(float *)((int)param_1 + 0xef4);
    }
    else {
      local_48 = *(float *)((int)param_1 + 0xed8);
      uStack_44._0_4_ = *(float *)((int)param_1 + 0xedc);
      uStack_44._4_4_ = *(uint *)((int)param_1 + 0xee0);
      auStack_3c = *(undefined1 (*) [4])((int)param_1 + 0xee4);
      local_38 = *(undefined8 *)((int)param_1 + 0xee8);
      if (*(char *)((int)param_1 + 0x7642) == '\0') goto LAB_10040c25;
    }
    if (*(int *)((int)param_1 + 0x761c) == 0) {
      local_38 = 0x3f80000000000000;
    }
    FUN_100bca42(*(uint *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344),1,(int)&local_48);
    *(undefined1 *)((int)param_1 + 0xf66e) = 0;
  }
  FUN_10046474(param_1,cVar26);
  if (*(char *)((int)param_1 + 0xfd99) == '\0') {
LAB_10040cc8:
    if (param_1 == pvVar17) goto LAB_10040d81;
  }
  else {
    *(undefined4 *)((int)param_1 + 0xf844) =
         *(undefined4 *)
          ((int)param_1 + (uint)(*(char *)((int)param_1 + 0x763d) != '\0') * 4 + 0xfa6c);
    iVar11 = FUN_100bf49e((void *)(*(int *)((int)param_1 + 0xf6b8) + 0x1680),
                          (uint *)((int)param_1 + 0xf808));
    *(int *)((int)param_1 + 0xfbbc) = iVar11;
    if (*(char *)((int)param_1 + 0xfd99) == '\0') goto LAB_10040cc8;
  }
  local_20 = *(uint *)((int)param_1 + 0xfbbc);
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
  if (local_20 != *(uint *)(iVar11 + 0x18)) {
    iVar18 = *(int *)(iVar11 + 0x628);
    *(int *)(iVar11 + 0x628) = iVar18 + 1;
    if (((iVar18 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
       (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
      do {
        (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(iVar11 + 0x958));
    }
    uVar16 = local_20;
    (**(code **)(**(int **)(iVar11 + 0x638) + 100))(*(int **)(iVar11 + 0x638));
    *(undefined1 *)(iVar11 + 0x620) = 1;
    *(uint *)(iVar11 + 0x18) = uVar16;
    *(undefined4 *)(iVar11 + 0x1c) = 0;
  }
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
  FUN_100c1e2b(*(void **)(iVar11 + 0x8e4),*(uint *)((int)param_1 + 0xfbbc),*(int *)(iVar11 + 0x8e0),
               iVar11,*(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
  *(undefined1 *)((int)param_1 + 0xfd99) = 0;
  pvVar17 = local_14;
LAB_10040d81:
  if ((*(char *)((int)param_1 + 0xfd98) != '\0') || (param_1 != pvVar17)) {
    local_20 = *(uint *)((int)param_1 + 0xfc18);
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
    if (local_20 != *(uint *)(iVar11 + 0x20)) {
      iVar18 = *(int *)(iVar11 + 0x628);
      *(int *)(iVar11 + 0x628) = iVar18 + 1;
      if (((iVar18 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
         (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar11 + 0x958));
      }
      uVar16 = local_20;
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x50))(*(int **)(iVar11 + 0x638));
      *(uint *)(iVar11 + 0x20) = uVar16;
    }
    *(undefined1 *)((int)param_1 + 0xfd98) = 0;
    pvVar17 = local_14;
  }
  FUN_1003fd70(param_1,(char)local_c);
  if ((*(char *)((int)param_1 + 0xf66f) == '\0') && (param_1 == pvVar17)) {
    local_14 = *(void **)((int)param_1 + 0xfd90);
    uVar16 = 0;
    bVar22 = local_14 == (void *)0x0;
    if (!bVar22) {
      for (; ((uint)local_14 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
      }
    }
    while (!bVar22) {
      pbVar1 = (byte *)((int)&local_14 + ((int)uVar16 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar16 & 7));
      iVar11 = *(int *)((int)param_1 + (uVar16 & 0xff) * 4 + 0xfbd0);
      if (iVar11 != 0) {
        uVar8 = *(undefined4 *)((int)param_1 + 0xfc34);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)param_1 + 0xfc30);
        *(undefined4 *)(iVar11 + 0x24) = uVar8;
        piVar13 = (int *)(*(int *)((int)param_1 + (uVar16 & 0xff) * 4 + 0xfbd0) + 0x30);
        LOCK();
        *piVar13 = *piVar13 + -1;
        UNLOCK();
      }
      uVar16 = 0;
      bVar22 = local_14 == (void *)0x0;
      if (!bVar22) {
        for (; ((uint)local_14 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
        }
      }
    }
  }
  else {
    FUN_100d150c(local_16c,0,0x100);
    local_28 = *(int **)((int)param_1 + 0xfd90);
    uVar7 = 0;
    uVar16 = 0;
    bVar22 = local_28 == (int *)0x0;
    if (!bVar22) {
      for (; ((uint)local_28 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
      }
    }
    while (!bVar22) {
      uVar7 = uVar16 & 0xff;
      pbVar1 = (byte *)((int)&local_28 + ((int)uVar16 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar16 & 7));
      piVar13 = *(int **)((int)param_1 + uVar7 * 4 + 0xfbd0);
      local_10 = uVar7;
      if (piVar13 != (int *)0x0) {
        lVar23 = (**(code **)(*piVar13 + 4))();
        pvVar17 = local_24;
        local_20 = (uint)lVar23;
        pvVar21 = param_1;
        if (lVar23 != 0) {
          uVar16 = *(uint *)((int)param_1 + uVar7 * 4 + 0x100c);
          local_16c[uVar7 * 4] = (int)(lVar23 + (ulonglong)uVar16);
          uVar9 = local_10;
          local_16c[uVar7 * 4 + 1] = (int)(lVar23 + (ulonglong)uVar16 >> 0x20);
          uVar9 = *(uint *)(*(int *)((int)pvVar17 + uVar9 * 4 + 0xfbd0) + 0x28);
          iVar11 = 0;
          if (uVar16 <= uVar9) {
            iVar11 = uVar9 - uVar16;
          }
          local_16c[uVar7 * 4 + 2] = iVar11;
          local_16c[uVar7 * 4 + 3] = *(int *)((int)pvVar17 + local_10 * 4 + 0xfc8);
          uVar7 = local_10;
          pvVar21 = pvVar17;
        }
        (**(code **)(*(int *)(*(int *)((int)pvVar21 + uVar7 * 4 + 0xfbd0) + 0x38) + 8))();
        uVar7 = local_10;
        param_1 = local_24;
        iVar11 = *(int *)(*(int *)((int)pvVar21 + 0xf6b8) + 0x1344);
        uVar8 = *(undefined4 *)(iVar11 + 0x938);
        iVar18 = *(int *)((int)local_24 + local_10 * 4 + 0xfbd0);
        uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)pvVar21 + 0xf6b8) + 0x1340) + 0xc);
        *(undefined4 *)(iVar18 + 0x1c) = *(undefined4 *)(iVar11 + 0x93c);
        *(undefined4 *)(iVar18 + 0x10) = uVar2;
        *(undefined4 *)(iVar18 + 0x18) = uVar8;
        iVar11 = *(int *)(*(int *)((int)local_24 + 0xf6b8) + 0x1344);
        FUN_100c1e2b(*(void **)(*(int *)((int)local_24 + 0xf6b4) + 0x176c0),
                     *(uint *)((int)local_24 + local_10 * 4 + 0xfbd0),
                     *(int *)(*(int *)((int)local_24 + 0xf6b8) + 0x1340),iVar11,
                     *(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
        iVar11 = *(int *)((int)param_1 + uVar7 * 4 + 0xfbd0);
        uVar8 = *(undefined4 *)((int)param_1 + 0xfc34);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)param_1 + 0xfc30);
        *(undefined4 *)(iVar11 + 0x24) = uVar8;
        piVar13 = (int *)(*(int *)((int)param_1 + uVar7 * 4 + 0xfbd0) + 0x30);
        LOCK();
        *piVar13 = *piVar13 + -1;
        UNLOCK();
      }
      uVar7 = uVar7 + 1;
      uVar16 = 0;
      bVar22 = local_28 == (int *)0x0;
      if (!bVar22) {
        for (; ((uint)local_28 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
        }
      }
    }
    FUN_100bc58b(*(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344),0,uVar7,(int)local_16c);
    *(undefined1 *)((int)param_1 + 0xf66f) = 0;
    pvVar17 = local_14;
  }
  if (*(char *)((int)param_1 + 0xfd94) == '\0') {
    *(byte *)((int)param_1 + 0xf670) = *(byte *)((int)param_1 + 0xf670) | (byte)local_c;
  }
  else {
    bVar6 = (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 0xfc10) + 0x38))();
    pbVar1 = (byte *)((int)param_1 + 0xf670);
    *pbVar1 = *pbVar1 | bVar6;
    if ((*pbVar1 != 0) || (pvVar21 = param_1, param_1 != pvVar17)) {
      uStack_44 = (**(code **)(**(int **)((int)param_1 + 0xfc10) + 4))();
      auStack_3c = *(undefined1 (*) [4])(*(int *)((int)param_1 + 0xfc10) + 0x28);
      if (*(int *)((int)param_1 + 0xfc10) == *(int *)((int)param_1 + 0xf6d0)) {
        iVar11 = 0x2a;
      }
      else {
        iVar11 = *(int *)((int)param_1 + 0xfc14);
      }
      local_38 = CONCAT44(local_38._4_4_,iVar11);
      iVar18 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
      local_20 = (uint)auStack_3c;
      if ((((*(int *)(iVar18 + 0x438) != (int)uStack_44) ||
           (*(int *)(iVar18 + 0x43c) != (int)((ulonglong)uStack_44 >> 0x20))) ||
          (*(int *)(iVar18 + 0x444) != iVar11)) ||
         ((undefined1  [4])*(uint *)(iVar18 + 0x440) != auStack_3c)) {
        iVar11 = *(int *)(iVar18 + 0x628);
        *(int *)(iVar18 + 0x628) = iVar11 + 1;
        if (((iVar11 == 0) && (*(int *)(iVar18 + 0x8e0) != 0)) &&
           (uVar16 = 0, *(int *)(iVar18 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar18 + 0x954) + uVar16 * 4))();
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar18 + 0x958));
        }
        (**(code **)(**(int **)(iVar18 + 0x638) + 0xac))(*(int **)(iVar18 + 0x638));
        *(undefined1 *)(iVar18 + 0x620) = 1;
        *(undefined8 *)(iVar18 + 0x438) = uStack_44;
        *(undefined1 (*) [4])(iVar18 + 0x440) = auStack_3c;
        *(undefined4 *)(iVar18 + 0x444) = (undefined4)local_38;
      }
      pvVar21 = local_24;
      iVar11 = *(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1344);
      iVar18 = *(int *)((int)local_24 + 0xfc10);
      uVar8 = *(undefined4 *)(iVar11 + 0x938);
      uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0xf6b8) + 0x1340) + 0xc);
      *(undefined4 *)(iVar18 + 0x1c) = *(undefined4 *)(iVar11 + 0x93c);
      *(undefined4 *)(iVar18 + 0x10) = uVar2;
      *(undefined4 *)(iVar18 + 0x18) = uVar8;
      iVar11 = *(int *)(*(int *)((int)local_24 + 0xf6b8) + 0x1344);
      FUN_100c1e2b(*(void **)(*(int *)((int)local_24 + 0xf6b4) + 0x176c0),
                   *(uint *)((int)local_24 + 0xfc10),
                   *(int *)(*(int *)((int)local_24 + 0xf6b8) + 0x1340),iVar11,
                   *(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
      (**(code **)(*(int *)(*(int *)((int)pvVar21 + 0xfc10) + 0x38) + 4))();
      *(undefined1 *)((int)pvVar21 + 0xf670) = 0;
    }
    iVar11 = *(int *)((int)pvVar21 + 0xfc10);
    uVar8 = *(undefined4 *)((int)pvVar21 + 0xfc34);
    *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)pvVar21 + 0xfc30);
    *(undefined4 *)(iVar11 + 0x24) = uVar8;
    piVar13 = (int *)(*(int *)((int)pvVar21 + 0xfc10) + 0x30);
    LOCK();
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    param_1 = pvVar21;
  }
  if (*(char *)((int)param_1 + 0xf6a4) != '\0') {
    uVar16 = 0;
    do {
      piVar13 = *(int **)((int)param_1 + uVar16 * 4 + 0xfa80);
      if (piVar13 != (int *)0x0) {
        iVar11 = *(int *)((int)param_1 + uVar16 * 4 + 0xfa94);
        uStack_44._4_4_ = 0;
        auStack_3c = (undefined1  [4])0x0;
        bVar6 = (byte)iVar11;
        puVar14 = (uint *)((uint)piVar13[5] >> (bVar6 & 0x1f));
        if (puVar14 == (uint *)0x0) {
          puVar14 = local_2c;
        }
        uVar7 = (uint)piVar13[6] >> (bVar6 & 0x1f);
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        local_38 = CONCAT44(uVar7,puVar14);
        (**(code **)(*piVar13 + 0xc))
                  (piVar13[0xb] * *(int *)((int)param_1 + uVar16 * 4 + 0xfaa4) + iVar11,
                   (int)&uStack_44 + 4);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 4);
    iVar11 = 0xb94;
    piVar13 = *(int **)((int)param_1 + 0xfa90);
    if (*(char *)((int)param_1 + 0x7642) == '\0') {
      iVar11 = 0x790;
    }
    if (((piVar13 != (int *)0x0) && (*(int *)(iVar11 + (int)param_1) != 0)) &&
       (*(int *)(iVar11 + 4 + (int)param_1) != 0)) {
      uStack_44._4_4_ = 0;
      auStack_3c = (undefined1  [4])0x0;
      bVar6 = (byte)*(int *)((int)param_1 + 0xfab4);
      uVar16 = (uint)piVar13[5] >> (bVar6 & 0x1f);
      if (uVar16 == 0) {
        uVar16 = 1;
      }
      uVar7 = (uint)piVar13[6] >> (bVar6 & 0x1f);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      local_38 = CONCAT44(uVar7,uVar16);
      (**(code **)(*piVar13 + 0xc))
                (piVar13[0xb] * *(int *)((int)param_1 + 0xfab8) + *(int *)((int)param_1 + 0xfab4),
                 (int)&uStack_44 + 4);
    }
    *(undefined1 *)((int)param_1 + 0xf6a4) = 0;
  }
  return local_6;
}

