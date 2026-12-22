/*
 * FUN_10034bf0 at 10034bf0
 * undefined1 __fastcall FUN_10034bf0(void * param_1)
 * Address ranges: 10034bf0-10035d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10034bf0(void *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte extraout_AL;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined3 uVar13;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint *puVar12;
  byte bVar18;
  short sVar14;
  int *piVar15;
  uint uVar16;
  void *pvVar17;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  void *pvVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  uint local_1bc [3];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_190;
  int local_18f [6];
  int local_174 [65];
  int local_70;
  int *local_6c;
  LPCRITICAL_SECTION local_68;
  uint local_64;
  uint *local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  undefined8 uStack_44;
  undefined1 auStack_3c [4];
  undefined8 local_38;
  int *local_28;
  void *local_24;
  undefined8 local_20;
  uint local_18;
  void *local_14;
  uint local_10;
  int local_c;
  undefined2 local_6;
  
  local_18 = 0;
  if (*(uint *)((int)param_1 + 0x638) != 0) {
    for (; (*(uint *)((int)param_1 + 0x638) >> local_18 & 1) == 0; local_18 = local_18 + 1) {
    }
  }
  local_24 = param_1;
  FUN_100326e0((int)param_1);
  iVar11 = *(int *)((int)param_1 + 0xd9b8);
  local_c = iVar11;
  if (0xfff < *(uint *)(iVar11 + 0x1698)) {
    local_20 = CONCAT44(local_20._4_4_,0x20);
    piVar8 = (int *)(iVar11 + 0x168c);
    do {
      if (DAT_100c108c == '\0') {
        QueryPerformanceCounter((LARGE_INTEGER *)auStack_3c);
        DAT_100c1088 = (uint)auStack_3c & 0xffff;
        DAT_100c108c = '\x01';
      }
      DAT_100c1088 = DAT_100c1088 * DAT_100c1088 + DAT_100bc16c & 0xffff;
      DAT_100bc16c = (DAT_100c1088 >> 2) + DAT_100bc16c & 0xffff;
      lVar24 = FUN_100aeca0();
      piVar15 = *(int **)(*piVar8 + 0x10 + (int)lVar24 * 0x18);
      local_60 = (uint *)(*piVar8 + ((int)lVar24 * 3 + 1) * 8);
      uVar9 = 0;
      local_20 = local_20 & 0xffffffff;
      uVar16 = 0;
      local_6c = piVar15;
      if (piVar15[1] != 0) {
        do {
          iVar11 = *(int *)(iVar11 + 0x1680);
          local_70 = uVar9 * 0x74;
          uVar16 = *(uint *)(*piVar15 + 0x70 + local_70);
          local_68 = (LPCRITICAL_SECTION)(iVar11 + 0x1c);
          local_64 = uVar16;
          EnterCriticalSection(local_68);
          local_10 = (int)uVar16 >> 0x1f;
          uVar9 = FUN_100a04b3((void *)(iVar11 + 0xc),uVar16,local_10);
          if (uVar9 != *(uint *)(iVar11 + 0x14)) {
            local_14 = *(void **)(iVar11 + 0x10);
            iVar19 = uVar9 * 0x20;
            if (((*(uint *)(iVar19 + (int)local_14) == uVar16) &&
                (*(uint *)(iVar19 + 4 + (int)local_14) == local_10)) &&
               (local_28 = (int *)((int)local_14 + iVar19 + 0x10), local_28 != (int *)0x0)) {
              uVar25 = (**(code **)(**(int **)(*local_28 + 0xc) + 0x20))();
              uVar6 = (uint)((ulonglong)uVar25 >> 0x20);
              uVar9 = *(uint *)(iVar19 + 0x1c + (int)local_14);
              if ((uVar6 <= uVar9) &&
                 ((uVar6 < uVar9 || ((uint)uVar25 < *(uint *)(iVar19 + 0x18 + (int)local_14))))) {
                iVar10 = *(int *)(iVar19 + 0x14 + (int)local_14);
                if ((iVar10 != -1) &&
                   (uVar9 = FUN_100994d2((void *)(iVar10 + 4),'\0'), (char)uVar9 == '\0')) {
                  iVar11 = *(int *)(iVar19 + 0x14 + (int)local_14);
                  if (*(int *)(iVar11 + 0x8e0) != 0) {
                    *(uint *)(iVar11 + 0x7e0 + *(int *)(iVar11 + 0x918) * 8) = local_64;
                    *(undefined4 *)(iVar11 + 0x7e4 + *(int *)(iVar11 + 0x918) * 8) = 0;
                    *(int *)(iVar11 + 0x918) = *(int *)(iVar11 + 0x918) + 1;
                  }
                  goto LAB_10034e57;
                }
                (**(code **)(**(int **)(*local_28 + 0xc) + 0x24))
                          (*(int **)(*local_28 + 0xc),*(undefined4 *)(iVar19 + 0x18 + (int)local_14)
                           ,*(undefined4 *)(iVar19 + 0x1c + (int)local_14));
                WaitForSingleObject(*(HANDLE *)(*local_28 + 0x10),0xffffffff);
              }
              uVar6 = FUN_100a04b3((void *)(iVar11 + 0xc),uVar16,local_10);
              uVar9 = *(uint *)(iVar11 + 0x14);
              if (uVar6 != uVar9) {
                if ((*(uint *)(uVar6 * 0x20 + *(int *)(iVar11 + 0x10)) == uVar16) &&
                   (*(uint *)(uVar6 * 0x20 + 4 + *(int *)(iVar11 + 0x10)) == local_10)) {
                  uVar6 = uVar6 + 1;
                  if (uVar6 < uVar9) {
                    do {
                      iVar19 = *(int *)(iVar11 + 0x10);
                      iVar10 = uVar6 * 0x20;
                      uVar6 = uVar6 + 1;
                      puVar20 = (undefined4 *)(iVar10 + iVar19);
                      uVar7 = puVar20[1];
                      uVar2 = puVar20[2];
                      uVar3 = puVar20[3];
                      puVar21 = (undefined4 *)(iVar10 + -0x20 + iVar19);
                      *puVar21 = *puVar20;
                      puVar21[1] = uVar7;
                      puVar21[2] = uVar2;
                      puVar21[3] = uVar3;
                      puVar20 = (undefined4 *)(iVar10 + 0x10 + iVar19);
                      uVar7 = puVar20[1];
                      uVar2 = puVar20[2];
                      uVar3 = puVar20[3];
                      puVar21 = (undefined4 *)(iVar10 + -0x10 + iVar19);
                      *puVar21 = *puVar20;
                      puVar21[1] = uVar7;
                      puVar21[2] = uVar2;
                      puVar21[3] = uVar3;
                      uVar9 = *(uint *)(iVar11 + 0x14);
                    } while (uVar6 < uVar9);
                  }
                  *(uint *)(iVar11 + 0x14) = uVar9 - 1;
                }
              }
            }
          }
LAB_10034e57:
          LeaveCriticalSection(local_68);
          piVar15 = local_6c;
          (**(code **)(**(int **)(*local_6c + 0x70 + local_70) + 8))();
          uVar16 = piVar15[1];
          uVar9 = local_20._4_4_ + 1;
          local_20 = CONCAT44(uVar9,(int)local_20);
          iVar11 = local_c;
        } while (uVar9 < uVar16);
      }
      *(int *)(iVar11 + 0x1698) = *(int *)(iVar11 + 0x1698) - uVar16;
      piVar8 = (int *)(iVar11 + 0x168c);
      FUN_1009d692(piVar8,local_60);
      iVar19 = (int)local_20 + -1;
      local_20 = CONCAT44(local_20._4_4_,iVar19);
      param_1 = local_24;
    } while (iVar19 != 0);
  }
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
  local_14 = *(void **)(iVar11 + 0x948);
  *(void **)(iVar11 + 0x948) = param_1;
  local_c = CONCAT31(local_c._1_3_,param_1 != local_14);
  piVar8 = (int *)(*(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344) + 0x634);
  *piVar8 = *piVar8 + 1;
  if (param_1 != local_14) {
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
    FUN_1009f9ec(*(void **)(iVar11 + 0x8e4),*(uint *)((int)param_1 + 0xda70),
                 *(int *)(iVar11 + 0x8e0),iVar11,*(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
    local_60 = *(uint **)((int)param_1 + 0xda70);
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
    if (local_60 != *(uint **)(iVar11 + 0x10)) {
      iVar19 = *(int *)(iVar11 + 0x628);
      *(int *)(iVar11 + 0x628) = iVar19 + 1;
      if (((iVar19 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
         (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar11 + 0x958));
      }
      puVar12 = local_60;
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x78))(*(int **)(iVar11 + 0x638));
      *(undefined1 *)(iVar11 + 0x620) = 1;
      *(uint **)(iVar11 + 0x10) = puVar12;
      FUN_100aedcc((int *)(iVar11 + 0x38),0,0x100);
    }
  }
  FUN_10032bd0((int)param_1,local_18,0,(int3)local_c);
  if ((*(byte *)((int)param_1 + 0xd984) & 1) != 0) {
    FUN_100213cb((float *)((int)param_1 + 0x5964),(undefined4 *)((int)param_1 + 0x9964U),'\x01');
    puVar20 = (undefined4 *)((int)param_1 + 0x9964U);
    puVar21 = (undefined4 *)((int)param_1 + 0x4dd0);
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar21 = *puVar20;
      puVar20 = puVar20 + 1;
      puVar21 = puVar21 + 1;
    }
    *(uint *)((int)local_24 + 0xd984U) = *(uint *)((int)local_24 + 0xd984U) & 0xfffffffe;
    param_1 = local_24;
  }
  local_6._1_1_ = FUN_100334a0(param_1,(byte)local_c);
  local_6._1_1_ = extraout_AL & local_6._1_1_;
  bVar18 = local_6._1_1_;
  if (param_1 != local_14) {
    iVar11 = *(int *)((int)param_1 + 0xdae8);
    local_20 = *(ulonglong *)((int)param_1 + 0xdae8);
    iVar19 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
    if ((iVar11 != *(int *)(iVar19 + 0x40)) ||
       (*(int *)((int)param_1 + 0xdaec) != *(int *)(iVar19 + 0x44))) {
      iVar10 = *(int *)(iVar19 + 0x628);
      *(int *)(iVar19 + 0x628) = iVar10 + 1;
      if ((iVar10 == 0) &&
         ((*(int *)(iVar19 + 0x8e0) != 0 && (uVar16 = 0, *(int *)(iVar19 + 0x958) != 0)))) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar19 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar19 + 0x958));
        iVar11 = (int)local_20;
      }
      bVar18 = local_6._1_1_;
      (**(code **)(**(int **)(iVar19 + 0x638) + 0x98))(*(int **)(iVar19 + 0x638),1,iVar11);
      *(int *)(iVar19 + 0x40) = (int)local_20;
      *(int *)(iVar19 + 0x44) = local_20._4_4_;
    }
  }
  uVar7 = FUN_10033670(param_1,(byte)local_c);
  local_6._1_1_ = FUN_10033880(param_1,(byte)local_c);
  local_6._1_1_ = local_6._1_1_ & (byte)uVar7 & bVar18;
  bVar4 = *(byte *)((int)param_1 + 0xde67) | (byte)local_c;
  uVar13 = (undefined3)((uint)extraout_ECX >> 8);
  *(byte *)((int)param_1 + 0xde67) = bVar4;
  bVar18 = 1;
  if (((*(byte *)((int)param_1 + 0xd9a6) != 0) || (bVar4 != 0)) &&
     ((*(byte *)((int)param_1 + 0xde28) & 0x10) != 0)) {
    uVar26 = FUN_10032430(param_1,*(void **)((int)param_1 + 0xda5c),
                          (undefined4 *)((int)param_1 + 0x47d0),0x80,
                          *(byte *)((int)param_1 + 0xd9a6));
    iVar11 = (int)(uVar26 >> 0x20);
    *(ulonglong *)((int)param_1 + 0xdb18) = uVar26;
    uVar13 = (undefined3)((uint)extraout_ECX_00 >> 8);
    local_20 = uVar26;
    if (uVar26 == 0) {
      *(byte *)((int)param_1 + 0xd9a6) = *(byte *)((int)param_1 + 0xd9a6) & 1;
      bVar18 = 0;
      *(byte *)((int)param_1 + 0xde67) = *(byte *)((int)param_1 + 0xde67) & 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xd9a6) = 0;
      *(undefined1 *)((int)param_1 + 0xde67) = 0;
      local_6._0_1_ = 1;
      iVar19 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
      if (((int)uVar26 != *(int *)(iVar19 + 0x68)) ||
         (bVar18 = 1, iVar11 != *(int *)(iVar19 + 0x6c))) {
        iVar10 = *(int *)(iVar19 + 0x628);
        *(int *)(iVar19 + 0x628) = iVar10 + 1;
        if ((iVar10 == 0) && (*(int *)(iVar19 + 0x8e0) != 0)) {
          uVar16 = 0;
          if (*(int *)(iVar19 + 0x958) != 0) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar19 + 0x954) + uVar16 * 4))();
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar19 + 0x958));
            iVar11 = local_20._4_4_;
          }
          uVar26 = CONCAT44(iVar11,(int)local_20);
        }
        (**(code **)(**(int **)(iVar19 + 0x638) + 0x98))(*(int **)(iVar19 + 0x638),6,uVar26);
        uVar13 = (undefined3)((uint)extraout_ECX_01 >> 8);
        *(int *)(iVar19 + 0x68) = (int)uVar26;
        *(int *)(iVar19 + 0x6c) = local_20._4_4_;
        bVar18 = (byte)local_6;
      }
    }
  }
  local_6._1_1_ = local_6._1_1_ & bVar18;
  bVar4 = *(byte *)((int)param_1 + 0xde68) | (byte)local_c;
  *(byte *)((int)param_1 + 0xde68) = bVar4;
  bVar18 = 1;
  if (((*(byte *)((int)param_1 + 0xd9a4) != 0) || (bVar4 != 0)) &&
     (((*(uint *)((int)param_1 + 0xde00) | *(uint *)((int)param_1 + 0xddd8)) & 8) != 0)) {
    uVar26 = FUN_10032430(param_1,*(void **)((int)param_1 + 0xda54),
                          (undefined4 *)((int)param_1 + 0x4730),0xa0,
                          *(byte *)((int)param_1 + 0xd9a4));
    iVar11 = (int)(uVar26 >> 0x20);
    *(ulonglong *)((int)param_1 + 0xdaf8) = uVar26;
    uVar13 = (undefined3)((uint)extraout_ECX_02 >> 8);
    local_20 = uVar26;
    if (uVar26 == 0) {
      *(byte *)((int)param_1 + 0xd9a4) = *(byte *)((int)param_1 + 0xd9a4) & 1;
      bVar18 = 0;
      *(byte *)((int)param_1 + 0xde68) = *(byte *)((int)param_1 + 0xde68) & 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0xd9a4) = 0;
      *(undefined1 *)((int)param_1 + 0xde68) = 0;
      local_6._0_1_ = 1;
      iVar19 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
      if (((int)uVar26 != *(int *)(iVar19 + 0x50)) ||
         (bVar18 = 1, iVar11 != *(int *)(iVar19 + 0x54))) {
        iVar10 = *(int *)(iVar19 + 0x628);
        *(int *)(iVar19 + 0x628) = iVar10 + 1;
        if ((iVar10 == 0) && (*(int *)(iVar19 + 0x8e0) != 0)) {
          uVar16 = 0;
          if (*(int *)(iVar19 + 0x958) != 0) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar19 + 0x954) + uVar16 * 4))();
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar19 + 0x958));
            iVar11 = local_20._4_4_;
          }
          uVar26 = CONCAT44(iVar11,(int)local_20);
        }
        (**(code **)(**(int **)(iVar19 + 0x638) + 0x98))(*(int **)(iVar19 + 0x638),3,uVar26);
        uVar13 = (undefined3)((uint)extraout_ECX_03 >> 8);
        *(int *)(iVar19 + 0x50) = (int)uVar26;
        *(int *)(iVar19 + 0x54) = local_20._4_4_;
        bVar18 = (byte)local_6;
      }
    }
  }
  bVar18 = local_6._1_1_ & bVar18;
  bVar5 = *(byte *)((int)param_1 + 0xde69) | (byte)local_c;
  sVar14 = (short)CONCAT31((uint3)bVar18,1);
  bVar4 = *(byte *)((int)param_1 + 0xd9a5);
  local_6 = CONCAT11(bVar18,(byte)local_6);
  *(byte *)((int)param_1 + 0xde69) = bVar5;
  if (((bVar4 != 0) || (lVar24 = CONCAT44(CONCAT31(uVar13,bVar4),local_10), bVar5 != 0)) &&
     (lVar24 = CONCAT44(CONCAT31(uVar13,bVar4),local_10),
     ((*(uint *)((int)param_1 + 0xde00) | *(uint *)((int)param_1 + 0xddd8)) >> 4 & 1) != 0)) {
    lVar24 = FUN_10032430(param_1,*(void **)((int)param_1 + 0xda58),
                          (undefined4 *)((int)param_1 + 0x730),*(uint *)((int)param_1 + 0x7c),bVar4)
    ;
    local_18 = (uint)((ulonglong)lVar24 >> 0x20);
    *(longlong *)((int)param_1 + 0xdb00) = lVar24;
    if (lVar24 == 0) {
      *(byte *)((int)param_1 + 0xd9a5) = *(byte *)((int)param_1 + 0xd9a5) & 1;
      sVar14 = (ushort)bVar18 << 8;
      *(byte *)((int)param_1 + 0xde69) = *(byte *)((int)param_1 + 0xde69) & 1;
    }
    else {
      sVar14 = (short)CONCAT31((uint3)bVar18,1);
      *(undefined1 *)((int)param_1 + 0xd9a5) = 0;
      *(undefined1 *)((int)param_1 + 0xde69) = 0;
      local_6 = CONCAT11(local_6._1_1_,1);
      if (*(char *)(*(int *)((int)param_1 + 0xd9c4) + 0xec) == '\0') {
        iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
        if (((int)lVar24 != *(int *)(iVar11 + 0x58)) || (local_18 != *(uint *)(iVar11 + 0x5c))) {
          iVar19 = *(int *)(iVar11 + 0x628);
          *(int *)(iVar11 + 0x628) = iVar19 + 1;
          if ((iVar19 == 0) &&
             ((*(int *)(iVar11 + 0x8e0) != 0 && (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)))) {
            do {
              local_18 = (uint)((ulonglong)lVar24 >> 0x20);
              local_10 = (uint)lVar24;
              (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
              lVar24 = CONCAT44(local_18,local_10);
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(iVar11 + 0x958));
          }
          local_18 = (uint)((ulonglong)lVar24 >> 0x20);
          uVar16 = local_18;
          local_10 = (uint)lVar24;
          (**(code **)(**(int **)(iVar11 + 0x638) + 0x98))(*(int **)(iVar11 + 0x638),4,local_10);
          lVar24 = CONCAT44(extraout_ECX_04,local_10);
          *(uint *)(iVar11 + 0x5c) = uVar16;
          *(uint *)(iVar11 + 0x58) = local_10;
          sVar14 = local_6;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0xde5f) = 1;
      }
    }
  }
  iVar11 = local_c;
  local_10 = (uint)lVar24;
  bVar4 = (byte)local_c;
  bVar18 = FUN_10033a40(param_1,(int)((ulonglong)lVar24 >> 0x20),bVar4);
  bVar18 = (byte)((ushort)sVar14 >> 8) & bVar18 & (byte)sVar14;
  local_6 = CONCAT11(bVar18,(byte)local_6);
  uVar7 = extraout_ECX_05;
  if (*(char *)((int)param_1 + 0x5955) == '\0') {
    uVar7 = FUN_10033ce0(param_1,iVar11);
    local_6 = CONCAT11(bVar18 & (byte)uVar7,(byte)local_6);
    uVar7 = extraout_ECX_06;
  }
  FUN_10034040(param_1,uVar7,bVar4);
  pvVar17 = local_14;
  if ((*(char *)((int)param_1 + 0xd97a) != '\0') || (param_1 != local_14)) {
    piVar8 = (int *)((int)param_1 + 0xdbdc);
    if (*piVar8 == 0) {
      piVar8 = (int *)0x0;
    }
    FUN_1009a3de(*(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344),1,(int *)((int)param_1 + 0xdbcc)
                 ,0,piVar8);
    uStack_44._4_4_ = 0;
    auStack_3c = (undefined1  [4])0x0;
    uVar7 = (**(code **)(**(int **)((int)param_1 + 0xdbe4) + 0x20))();
    local_38 = CONCAT44(local_38._4_4_,uVar7);
    uVar7 = (**(code **)(**(int **)((int)param_1 + 0xdbe4) + 0x24))(0);
    local_38 = CONCAT44(uVar7,(undefined4)local_38);
    FUN_1009a56f(*(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344),1,(int)&uStack_44 + 4);
    piVar8 = *(int **)((int)param_1 + 0xdbe4);
    if (piVar8 == (int *)0x0) {
      piVar8 = *(int **)((int)param_1 + 0xdbf4);
    }
    uVar7 = (**(code **)(*piVar8 + 0x28))();
    *(undefined4 *)((int)param_1 + 0xdad0) = uVar7;
    *(undefined4 *)((int)param_1 + 0xdad4) = 0;
    *(undefined1 *)((int)param_1 + 0xd97a) = 0;
    *(undefined1 *)((int)param_1 + 0xd9a9) = 1;
    *(undefined1 *)((int)param_1 + 0xde59) = 1;
  }
  FUN_10034620(param_1,bVar4);
  if (*(char *)((int)param_1 + 0xd97c) == '\0') {
LAB_100355e2:
    if (param_1 != pvVar17) goto LAB_100355e6;
  }
  else {
    local_1bc[0] = 0;
    local_1bc[1] = 0;
    FUN_100aedcc(local_18f,0,0x11b);
    if (*(char *)((int)param_1 + 0x5955) == '\0') {
      iVar11 = 0x4ac;
      if (*(char *)((int)param_1 + 0x5950) != '\x01') {
        iVar11 = 0x4cc;
      }
    }
    else {
      iVar11 = 0x4ec;
    }
    local_1bc[2] = *(undefined4 *)(iVar11 + (int)param_1);
    local_1ac = *(undefined4 *)(iVar11 + 4 + (int)param_1);
    local_1a8 = *(undefined4 *)(iVar11 + 8 + (int)param_1);
    local_1a4 = *(undefined4 *)(iVar11 + 0xc + (int)param_1);
    local_1a0 = *(undefined4 *)(iVar11 + 0x10 + (int)param_1);
    local_19c = *(undefined4 *)(iVar11 + 0x14 + (int)param_1);
    local_198 = *(undefined4 *)(iVar11 + 0x18 + (int)param_1);
    local_190 = *(undefined1 *)(iVar11 + 0x1c + (int)param_1);
    local_1b0 = 0;
    local_194 = 0;
    uVar7 = FUN_10039940((void *)(*(int *)((int)param_1 + 0xd9b8) + 0x1650),local_1bc);
    *(undefined4 *)((int)param_1 + 0xda8c) = uVar7;
    if (*(uint *)((int)param_1 + 0x560) < 2) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = *(undefined4 *)((int)param_1 + 0x55c);
    }
    *(undefined4 *)((int)param_1 + 0xda90) = uVar7;
    *(undefined1 *)((int)param_1 + 0xde59) = 1;
    if (*(char *)((int)param_1 + 0xd97c) == '\0') goto LAB_100355e2;
LAB_100355e6:
    *(undefined1 *)((int)param_1 + 0xd97c) = 0;
  }
  if (*(char *)((int)param_1 + 0xd97d) != '\0') {
    if (*(char *)((int)param_1 + 0x5955) == '\0') {
      iVar11 = 0x534;
      if (*(char *)((int)param_1 + 0x595b) == '\0') {
        iVar11 = 0x50c;
      }
      puVar12 = (uint *)(iVar11 + (int)param_1);
    }
    else {
      puVar12 = &DAT_100b9f70;
    }
    local_5c = *puVar12;
    local_4c = puVar12[4];
    local_58 = puVar12[1];
    local_54 = puVar12[2];
    local_50 = puVar12[3];
    uStack_44._0_4_ = (float)puVar12[6];
    uStack_44._4_4_ = puVar12[8];
    auStack_3c = (undefined1  [4])puVar12[9];
    local_48 = (float)puVar12[5];
    local_38 = 0;
    uVar7 = FUN_100396c0((void *)(*(int *)((int)param_1 + 0xd9b8) + 0x1660),&local_5c);
    *(undefined4 *)((int)param_1 + 0xda94) = uVar7;
    *(undefined1 *)((int)param_1 + 0xde59) = 1;
    *(undefined1 *)((int)param_1 + 0xd97d) = 0;
  }
  if ((*(char *)((int)param_1 + 0xd97e) != '\0') || (param_1 != pvVar17)) {
    if ((*(char *)((int)param_1 + 0x5955) == '\0') &&
       ((*(int *)((int)param_1 + 0x5930) != 0 || ((*(byte *)((int)param_1 + 0x5948) & 1) != 0)))) {
      local_48 = *(float *)((int)param_1 + 0x5a8);
      uStack_44._0_4_ = *(float *)((int)param_1 + 0x5ac);
      uStack_44._4_4_ = *(uint *)((int)param_1 + 0x5b0);
      auStack_3c = *(undefined1 (*) [4])((int)param_1 + 0x5b4);
      local_38 = *(undefined8 *)((int)param_1 + 0x5b8);
LAB_100356f8:
      local_48 = local_48 + *(float *)((int)param_1 + 0x5d8);
      uStack_44._0_4_ = (float)uStack_44 + *(float *)((int)param_1 + 0x5dc);
    }
    else {
      local_48 = *(float *)((int)param_1 + 0x5c0);
      uStack_44._0_4_ = *(float *)((int)param_1 + 0x5c4);
      uStack_44._4_4_ = *(uint *)((int)param_1 + 0x5c8);
      auStack_3c = *(undefined1 (*) [4])((int)param_1 + 0x5cc);
      local_38 = *(undefined8 *)((int)param_1 + 0x5d0);
      if (*(char *)((int)param_1 + 0x5955) == '\0') goto LAB_100356f8;
    }
    if (*(int *)((int)param_1 + 0x5930) == 0) {
      local_38 = 0x3f80000000000000;
    }
    FUN_1009a5fa(*(uint *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344),1,(int)&local_48);
    *(undefined1 *)((int)param_1 + 0xd97e) = 0;
  }
  if (*(char *)((int)param_1 + 0xde59) == '\0') {
LAB_10035778:
    if (param_1 == pvVar17) goto LAB_10035831;
  }
  else {
    iVar11 = FUN_1009d056((void *)(*(int *)((int)param_1 + 0xd9b8) + 0x1680),
                          (uint *)((int)param_1 + 0xda70));
    *(int *)((int)param_1 + 0xdc84) = iVar11;
    if (*(char *)((int)param_1 + 0xde59) == '\0') goto LAB_10035778;
  }
  local_18 = *(uint *)((int)param_1 + 0xdc84);
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
  if (local_18 != *(uint *)(iVar11 + 0x18)) {
    iVar19 = *(int *)(iVar11 + 0x628);
    *(int *)(iVar11 + 0x628) = iVar19 + 1;
    if (((iVar19 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
       (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
      do {
        (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
        uVar16 = uVar16 + 1;
      } while (uVar16 < *(uint *)(iVar11 + 0x958));
    }
    uVar16 = local_18;
    (**(code **)(**(int **)(iVar11 + 0x638) + 100))(*(int **)(iVar11 + 0x638));
    *(undefined1 *)(iVar11 + 0x620) = 1;
    *(uint *)(iVar11 + 0x18) = uVar16;
    *(undefined4 *)(iVar11 + 0x1c) = 0;
  }
  iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
  FUN_1009f9ec(*(void **)(iVar11 + 0x8e4),*(uint *)((int)param_1 + 0xdc84),*(int *)(iVar11 + 0x8e0),
               iVar11,*(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
  *(undefined1 *)((int)param_1 + 0xde59) = 0;
  pvVar17 = local_14;
LAB_10035831:
  if ((*(char *)((int)param_1 + 0xde58) != '\0') || (param_1 != pvVar17)) {
    local_18 = *(uint *)((int)param_1 + 0xdce0);
    iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
    if (local_18 != *(uint *)(iVar11 + 0x20)) {
      iVar19 = *(int *)(iVar11 + 0x628);
      *(int *)(iVar11 + 0x628) = iVar19 + 1;
      if (((iVar19 == 0) && (*(int *)(iVar11 + 0x8e0) != 0)) &&
         (uVar16 = 0, *(int *)(iVar11 + 0x958) != 0)) {
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar11 + 0x954) + uVar16 * 4))();
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar11 + 0x958));
      }
      uVar16 = local_18;
      (**(code **)(**(int **)(iVar11 + 0x638) + 0x50))(*(int **)(iVar11 + 0x638));
      *(uint *)(iVar11 + 0x20) = uVar16;
    }
    *(undefined1 *)((int)param_1 + 0xde58) = 0;
    pvVar17 = local_14;
  }
  FUN_100348d0(param_1,(char)local_c);
  if ((*(char *)((int)param_1 + 0xd97f) == '\0') && (param_1 == pvVar17)) {
    local_14 = *(void **)((int)param_1 + 0xde50);
    uVar16 = 0;
    bVar23 = local_14 == (void *)0x0;
    if (!bVar23) {
      for (; ((uint)local_14 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
      }
    }
    while (!bVar23) {
      pbVar1 = (byte *)((int)&local_14 + ((int)uVar16 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar16 & 7));
      iVar11 = *(int *)((int)param_1 + (uVar16 & 0xff) * 4 + 0xdc98);
      if (iVar11 != 0) {
        uVar7 = *(undefined4 *)((int)param_1 + 0xdcf4);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)param_1 + 0xdcf0);
        *(undefined4 *)(iVar11 + 0x24) = uVar7;
        piVar8 = (int *)(*(int *)((int)param_1 + (uVar16 & 0xff) * 4 + 0xdc98) + 0x30);
        LOCK();
        *piVar8 = *piVar8 + -1;
        UNLOCK();
      }
      uVar16 = 0;
      bVar23 = local_14 == (void *)0x0;
      if (!bVar23) {
        for (; ((uint)local_14 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
        }
      }
    }
  }
  else {
    FUN_100aedcc(local_174,0,0x100);
    local_28 = *(int **)((int)param_1 + 0xde50);
    uVar9 = 0;
    uVar16 = 0;
    bVar23 = local_28 == (int *)0x0;
    if (!bVar23) {
      for (; ((uint)local_28 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
      }
    }
    while (!bVar23) {
      uVar9 = uVar16 & 0xff;
      pbVar1 = (byte *)((int)&local_28 + ((int)uVar16 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar16 & 7));
      piVar8 = *(int **)((int)param_1 + uVar9 * 4 + 0xdc98);
      local_10 = uVar9;
      if (piVar8 != (int *)0x0) {
        lVar24 = (**(code **)(*piVar8 + 4))();
        pvVar17 = local_24;
        local_18 = (uint)lVar24;
        pvVar22 = param_1;
        if (lVar24 != 0) {
          uVar16 = *(uint *)((int)param_1 + uVar9 * 4 + 0x6ec);
          local_174[uVar9 * 4] = (int)(lVar24 + (ulonglong)uVar16);
          uVar6 = local_10;
          local_174[uVar9 * 4 + 1] = (int)(lVar24 + (ulonglong)uVar16 >> 0x20);
          uVar6 = *(uint *)(*(int *)((int)pvVar17 + uVar6 * 4 + 0xdc98) + 0x28);
          iVar11 = 0;
          if (uVar16 <= uVar6) {
            iVar11 = uVar6 - uVar16;
          }
          local_174[uVar9 * 4 + 2] = iVar11;
          local_174[uVar9 * 4 + 3] = *(int *)((int)pvVar17 + local_10 * 4 + 0x6a8);
          uVar9 = local_10;
          pvVar22 = pvVar17;
        }
        (**(code **)(*(int *)(*(int *)((int)pvVar22 + uVar9 * 4 + 0xdc98) + 0x38) + 8))();
        uVar9 = local_10;
        param_1 = local_24;
        iVar11 = *(int *)(*(int *)((int)pvVar22 + 0xd9b8) + 0x1344);
        uVar7 = *(undefined4 *)(iVar11 + 0x938);
        iVar19 = *(int *)((int)local_24 + local_10 * 4 + 0xdc98);
        uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)pvVar22 + 0xd9b8) + 0x1340) + 0xc);
        *(undefined4 *)(iVar19 + 0x1c) = *(undefined4 *)(iVar11 + 0x93c);
        *(undefined4 *)(iVar19 + 0x10) = uVar2;
        *(undefined4 *)(iVar19 + 0x18) = uVar7;
        iVar11 = *(int *)(*(int *)((int)local_24 + 0xd9b8) + 0x1344);
        FUN_1009f9ec(*(void **)(*(int *)((int)local_24 + 0xd9b4) + 0x176c0),
                     *(uint *)((int)local_24 + local_10 * 4 + 0xdc98),
                     *(int *)(*(int *)((int)local_24 + 0xd9b8) + 0x1340),iVar11,
                     *(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
        iVar11 = *(int *)((int)param_1 + uVar9 * 4 + 0xdc98);
        uVar7 = *(undefined4 *)((int)param_1 + 0xdcf4);
        *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)param_1 + 0xdcf0);
        *(undefined4 *)(iVar11 + 0x24) = uVar7;
        piVar8 = (int *)(*(int *)((int)param_1 + uVar9 * 4 + 0xdc98) + 0x30);
        LOCK();
        *piVar8 = *piVar8 + -1;
        UNLOCK();
      }
      uVar9 = uVar9 + 1;
      uVar16 = 0;
      bVar23 = local_28 == (int *)0x0;
      if (!bVar23) {
        for (; ((uint)local_28 >> uVar16 & 1) == 0; uVar16 = uVar16 + 1) {
        }
      }
    }
    FUN_1009a143(*(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344),0,uVar9,(int)local_174);
    *(undefined1 *)((int)param_1 + 0xd97f) = 0;
    pvVar17 = local_14;
  }
  if (*(char *)((int)param_1 + 0xde54) == '\0') {
    *(byte *)((int)param_1 + 0xd980) = *(byte *)((int)param_1 + 0xd980) | (byte)local_c;
  }
  else {
    bVar18 = (*(code *)**(undefined4 **)(*(int *)((int)param_1 + 0xdcd8) + 0x38))();
    pbVar1 = (byte *)((int)param_1 + 0xd980);
    *pbVar1 = *pbVar1 | bVar18;
    if ((*pbVar1 != 0) || (pvVar22 = param_1, param_1 != pvVar17)) {
      uStack_44 = (**(code **)(**(int **)((int)param_1 + 0xdcd8) + 4))();
      auStack_3c = *(undefined1 (*) [4])(*(int *)((int)param_1 + 0xdcd8) + 0x28);
      if (*(int *)((int)param_1 + 0xdcd8) == *(int *)((int)param_1 + 0xd9d0)) {
        iVar11 = 0x2a;
      }
      else {
        iVar11 = *(int *)((int)param_1 + 0xdcdc);
      }
      local_38 = CONCAT44(local_38._4_4_,iVar11);
      iVar19 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
      local_18 = (uint)auStack_3c;
      if ((((*(int *)(iVar19 + 0x438) != (int)uStack_44) ||
           (*(int *)(iVar19 + 0x43c) != (int)((ulonglong)uStack_44 >> 0x20))) ||
          (*(int *)(iVar19 + 0x444) != iVar11)) ||
         ((undefined1  [4])*(uint *)(iVar19 + 0x440) != auStack_3c)) {
        iVar11 = *(int *)(iVar19 + 0x628);
        *(int *)(iVar19 + 0x628) = iVar11 + 1;
        if (((iVar11 == 0) && (*(int *)(iVar19 + 0x8e0) != 0)) &&
           (uVar16 = 0, *(int *)(iVar19 + 0x958) != 0)) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar19 + 0x954) + uVar16 * 4))();
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar19 + 0x958));
        }
        (**(code **)(**(int **)(iVar19 + 0x638) + 0xac))(*(int **)(iVar19 + 0x638));
        *(undefined1 *)(iVar19 + 0x620) = 1;
        *(undefined8 *)(iVar19 + 0x438) = uStack_44;
        *(undefined1 (*) [4])(iVar19 + 0x440) = auStack_3c;
        *(undefined4 *)(iVar19 + 0x444) = (undefined4)local_38;
      }
      pvVar22 = local_24;
      iVar11 = *(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1344);
      iVar19 = *(int *)((int)local_24 + 0xdcd8);
      uVar7 = *(undefined4 *)(iVar11 + 0x938);
      uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0xd9b8) + 0x1340) + 0xc);
      *(undefined4 *)(iVar19 + 0x1c) = *(undefined4 *)(iVar11 + 0x93c);
      *(undefined4 *)(iVar19 + 0x10) = uVar2;
      *(undefined4 *)(iVar19 + 0x18) = uVar7;
      iVar11 = *(int *)(*(int *)((int)local_24 + 0xd9b8) + 0x1344);
      FUN_1009f9ec(*(void **)(*(int *)((int)local_24 + 0xd9b4) + 0x176c0),
                   *(uint *)((int)local_24 + 0xdcd8),
                   *(int *)(*(int *)((int)local_24 + 0xd9b8) + 0x1340),iVar11,
                   *(int *)(iVar11 + 0x938),*(int *)(iVar11 + 0x93c));
      (**(code **)(*(int *)(*(int *)((int)pvVar22 + 0xdcd8) + 0x38) + 4))();
      *(undefined1 *)((int)pvVar22 + 0xd980) = 0;
    }
    iVar11 = *(int *)((int)pvVar22 + 0xdcd8);
    uVar7 = *(undefined4 *)((int)pvVar22 + 0xdcf4);
    *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)pvVar22 + 0xdcf0);
    *(undefined4 *)(iVar11 + 0x24) = uVar7;
    piVar8 = (int *)(*(int *)((int)pvVar22 + 0xdcd8) + 0x30);
    LOCK();
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    param_1 = pvVar22;
  }
  if (*(char *)((int)param_1 + 0xd9a9) != '\0') {
    piVar8 = *(int **)((int)param_1 + 0xdbe4);
    if (piVar8 != (int *)0x0) {
      uStack_44._4_4_ = 0;
      auStack_3c = (undefined1  [4])0x0;
      bVar18 = (byte)*(int *)((int)param_1 + 0xdbf8);
      uVar16 = (uint)piVar8[5] >> (bVar18 & 0x1f);
      if (uVar16 == 0) {
        uVar16 = 1;
      }
      uVar9 = (uint)piVar8[6] >> (bVar18 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      local_38 = CONCAT44(uVar9,uVar16);
      (**(code **)(*piVar8 + 0xc))
                (piVar8[0xb] * *(int *)((int)param_1 + 0xdc08) + *(int *)((int)param_1 + 0xdbf8),
                 (int)&uStack_44 + 4);
    }
    iVar11 = 0x478;
    piVar8 = *(int **)((int)param_1 + 0xdbf4);
    if (*(char *)((int)param_1 + 0x5955) == '\0') {
      iVar11 = 0x410;
    }
    if (((piVar8 != (int *)0x0) && (*(int *)(iVar11 + (int)param_1) != 0)) &&
       (*(int *)(iVar11 + 4 + (int)param_1) != 0)) {
      uStack_44._4_4_ = 0;
      auStack_3c = (undefined1  [4])0x0;
      bVar18 = (byte)*(int *)((int)param_1 + 0xdc18);
      uVar16 = (uint)piVar8[5] >> (bVar18 & 0x1f);
      if (uVar16 == 0) {
        uVar16 = 1;
      }
      uVar9 = (uint)piVar8[6] >> (bVar18 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      local_38 = CONCAT44(uVar9,uVar16);
      (**(code **)(*piVar8 + 0xc))
                (piVar8[0xb] * *(int *)((int)param_1 + 0xdc1c) + *(int *)((int)param_1 + 0xdc18),
                 (int)&uStack_44 + 4);
    }
    *(undefined1 *)((int)param_1 + 0xd9a9) = 0;
  }
  return local_6._1_1_;
}

