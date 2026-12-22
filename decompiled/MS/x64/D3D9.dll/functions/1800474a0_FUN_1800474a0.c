/*
 * FUN_1800474a0 at 1800474a0
 * byte __fastcall FUN_1800474a0(longlong param_1)
 * Address ranges: 1800474a0-180048444
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800474a0(longlong param_1)

{
  int *piVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  bool bVar5;
  byte bVar6;
  bool bVar7;
  byte bVar8;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  ulonglong *puVar20;
  undefined4 *puVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  float fVar30;
  uint local_res8 [2];
  ulonglong *local_res10;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  
  uVar17 = 0;
  if (*(uint *)(param_1 + 0xf70) != 0) {
    for (; (*(uint *)(param_1 + 0xf70) >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
    }
  }
  local_res8[0] = 0;
  FUN_180043db0(param_1,0);
  lVar11 = *(longlong *)(param_1 + 0xf6e0);
  if (0xfff < *(uint *)(lVar11 + 0x1a40)) {
    iVar22 = 0x20;
    do {
      iVar10 = *(int *)(lVar11 + 0x1a3c);
      fVar30 = FUN_1800f8810();
      uVar18 = 0;
      uVar13 = (longlong)(fVar30 * (float)(iVar10 - 1)) & 0xffffffff;
      plVar14 = *(longlong **)(*(longlong *)(lVar11 + 0x1a30) + 0x10 + uVar13 * 0x18);
      local_res10 = (ulonglong *)(*(longlong *)(lVar11 + 0x1a30) + 8 + uVar13 * 0x18);
      uVar16 = 0;
      if ((int)plVar14[1] != 0) {
        do {
          FUN_1800e8274(*(longlong *)(lVar11 + 0x1a18),
                        *(ulonglong *)(*plVar14 + 0xa0 + uVar18 * 0xa8),(undefined *)0x0,'\x01');
          (**(code **)(**(longlong **)(*plVar14 + 0xa0 + uVar18 * 0xa8) + 0x10))();
          uVar16 = *(uint *)(plVar14 + 1);
          uVar15 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar15;
        } while (uVar15 < uVar16);
      }
      *(int *)(lVar11 + 0x1a40) = *(int *)(lVar11 + 0x1a40) - uVar16;
      FUN_1800e5c1c((longlong *)(lVar11 + 0x1a30),local_res10);
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  local_res10 = *(ulonglong **)(lVar11 + 0xb88);
  *(longlong *)(lVar11 + 0xb88) = param_1;
  bVar23 = (ulonglong *)param_1 != local_res10;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0x684);
  *piVar1 = *piVar1 + 1;
  if ((ulonglong *)param_1 != local_res10) {
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    FUN_1800e857c(*(longlong *)(lVar11 + 0xb18),*(ulonglong *)(param_1 + 0xf8e8),
                  *(longlong *)(lVar11 + 0xb10),lVar11,*(undefined8 *)(lVar11 + 0xb78));
    lVar11 = *(longlong *)(param_1 + 0xf8e8);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if (lVar11 != *(longlong *)(lVar3 + 0x20)) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if (((iVar22 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
         (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar16 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar16;
        } while (uVar16 < *(uint *)(lVar3 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0xf0))();
      *(undefined1 *)(lVar3 + 0x674) = 1;
      *(longlong *)(lVar3 + 0x20) = lVar11;
      FUN_1800fa68c((undefined1 *)(lVar3 + 0x68),0,0x100);
    }
  }
  bVar5 = FUN_180044400(param_1,uVar17,0,bVar23);
  if ((*(byte *)(param_1 + 0xf694) & 1) != 0) {
    FUN_18002d368((float *)(param_1 + 0x7670),(undefined8 *)(param_1 + 0xb670),'\x01');
    puVar19 = (undefined8 *)(param_1 + 0xb670);
    puVar21 = (undefined4 *)(param_1 + 0x6a60);
    for (lVar11 = 0x10; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar21 = *(undefined4 *)puVar19;
      puVar19 = (undefined8 *)((longlong)puVar19 + 4);
      puVar21 = puVar21 + 1;
    }
    *(uint *)(param_1 + 0xf694) = *(uint *)(param_1 + 0xf694) & 0xfffffffe;
  }
  bVar6 = bVar23 | *(byte *)(param_1 + 0x10194);
  bVar24 = true;
  *(byte *)(param_1 + 0x10194) = bVar6;
  if (((*(byte *)(param_1 + 0xf691) != 0) || (bVar6 != 0)) &&
     (local_res8[0] =
           *(uint *)(param_1 + 0x10158) | *(uint *)(param_1 + 0x10130) |
           *(uint *)(param_1 + 0x10108), (local_res8[0] & 1) != 0)) {
    lVar11 = FUN_180042f80(param_1,*(longlong *)(param_1 + 0xf728),(undefined8 *)(param_1 + 0x6930),
                           0xc20,*(byte *)(param_1 + 0xf691));
    bVar24 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf988) = lVar11;
    *(byte *)(param_1 + 0xf691) = *(byte *)(param_1 + 0xf691) & lVar11 == 0;
    *(byte *)(param_1 + 0x10194) = *(byte *)(param_1 + 0x10194) & lVar11 == 0;
    if ((lVar11 != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
       lVar11 != *(longlong *)(lVar3 + 0x68))) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if ((iVar22 == 0) &&
         ((*(longlong *)(lVar3 + 0xb10) != 0 && (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)))) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),0,lVar11);
      *(longlong *)(lVar3 + 0x68) = lVar11;
    }
  }
  if ((ulonglong *)param_1 != local_res10) {
    lVar11 = *(longlong *)(param_1 + 0xf990);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if (lVar11 != *(longlong *)(lVar3 + 0x70)) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if (((iVar22 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
         (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),1,lVar11);
      *(longlong *)(lVar3 + 0x70) = lVar11;
    }
  }
  uVar13 = (ulonglong)bVar23;
  bVar7 = FUN_180044990(param_1,bVar23);
  bVar25 = true;
  bVar6 = bVar23 | *(byte *)(param_1 + 0x10195);
  *(byte *)(param_1 + 0x10195) = bVar6;
  if (((*(byte *)(param_1 + 0xf6c3) != 0) || (bVar6 != 0)) &&
     (local_res8[0] = *(uint *)(param_1 + 0x10158), (local_res8[0] >> 3 & 1) != 0)) {
    uVar13 = *(ulonglong *)(param_1 + 0xf740);
    lVar11 = FUN_180042f80(param_1,uVar13,(undefined8 *)(param_1 + 0x6460),0x4d0,
                           *(byte *)(param_1 + 0xf6c3));
    bVar25 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf9b8) = lVar11;
    *(byte *)(param_1 + 0xf6c3) = *(byte *)(param_1 + 0xf6c3) & lVar11 == 0;
    *(byte *)(param_1 + 0x10195) = *(byte *)(param_1 + 0x10195) & lVar11 == 0;
    if ((lVar11 != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
       lVar11 != *(longlong *)(lVar3 + 0x90))) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if ((iVar22 == 0) &&
         ((*(longlong *)(lVar3 + 0xb10) != 0 && (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)))) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      uVar13 = 5;
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),5,lVar11);
      *(longlong *)(lVar3 + 0x90) = lVar11;
    }
  }
  bVar26 = true;
  bVar6 = bVar23 | *(byte *)(param_1 + 0x10197);
  *(byte *)(param_1 + 0x10197) = bVar6;
  if (((*(byte *)(param_1 + 0xf6b6) != 0) || (bVar6 != 0)) &&
     ((*(byte *)(param_1 + 0x10158) & 0x10) != 0)) {
    uVar13 = *(ulonglong *)(param_1 + 0xf7f8);
    lVar11 = FUN_180042f80(param_1,uVar13,(undefined8 *)(param_1 + 0x54a0),0xec0,
                           *(byte *)(param_1 + 0xf6b6));
    bVar26 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf9c0) = lVar11;
    *(byte *)(param_1 + 0xf6b6) = *(byte *)(param_1 + 0xf6b6) & lVar11 == 0;
    *(byte *)(param_1 + 0x10197) = *(byte *)(param_1 + 0x10197) & lVar11 == 0;
    if ((lVar11 != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
       lVar11 != *(longlong *)(lVar3 + 0x98))) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if ((iVar22 == 0) &&
         ((*(longlong *)(lVar3 + 0xb10) != 0 && (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)))) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      uVar13 = 6;
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),6,lVar11);
      *(longlong *)(lVar3 + 0x98) = lVar11;
    }
  }
  bVar27 = true;
  bVar6 = bVar23 | *(byte *)(param_1 + 0x10198);
  *(byte *)(param_1 + 0x10198) = bVar6;
  if (((*(byte *)(param_1 + 0xf6b4) != 0) || (bVar6 != 0)) &&
     (((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) & 8) != 0)) {
    uVar13 = *(ulonglong *)(param_1 + 0xf7e8);
    lVar11 = FUN_180042f80(param_1,uVar13,(undefined8 *)(param_1 + 0x51b0),0x2f0,
                           *(byte *)(param_1 + 0xf6b4));
    bVar27 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf9a0) = lVar11;
    *(byte *)(param_1 + 0xf6b4) = *(byte *)(param_1 + 0xf6b4) & lVar11 == 0;
    *(byte *)(param_1 + 0x10198) = *(byte *)(param_1 + 0x10198) & lVar11 == 0;
    if ((lVar11 != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
       lVar11 != *(longlong *)(lVar3 + 0x80))) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if ((iVar22 == 0) &&
         ((*(longlong *)(lVar3 + 0xb10) != 0 && (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)))) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      uVar13 = 3;
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),3,lVar11);
      *(longlong *)(lVar3 + 0x80) = lVar11;
    }
  }
  bVar28 = true;
  bVar6 = bVar23 | *(byte *)(param_1 + 0x10199);
  *(byte *)(param_1 + 0x10199) = bVar6;
  if (((*(byte *)(param_1 + 0xf6b5) != 0) || (bVar6 != 0)) &&
     (((*(uint *)(param_1 + 0x10130) | *(uint *)(param_1 + 0x10108)) & 0x10) != 0)) {
    uVar13 = *(ulonglong *)(param_1 + 0xf7f0);
    lVar11 = FUN_180042f80(param_1,uVar13,(undefined8 *)(param_1 + 0x1070),*(uint *)(param_1 + 0xa4)
                           ,*(byte *)(param_1 + 0xf6b5));
    bVar28 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf9a8) = lVar11;
    *(byte *)(param_1 + 0xf6b5) = *(byte *)(param_1 + 0xf6b5) & lVar11 == 0;
    *(byte *)(param_1 + 0x10199) = *(byte *)(param_1 + 0x10199) & lVar11 == 0;
    if (lVar11 != 0) {
      if (*(char *)(*(longlong *)(param_1 + 0xf6f8) + 0x1c8) == '\0') {
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        if (lVar11 != *(longlong *)(lVar3 + 0x88)) {
          iVar22 = *(int *)(lVar3 + 0x67c);
          *(int *)(lVar3 + 0x67c) = iVar22 + 1;
          if (((iVar22 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
             (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)) {
            do {
              (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
              uVar17 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar17;
            } while (uVar17 < *(uint *)(lVar3 + 0xba8));
          }
          uVar13 = 4;
          (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))
                    (*(longlong **)(lVar3 + 0x688),4,lVar11);
          *(longlong *)(lVar3 + 0x88) = lVar11;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1018f) = 1;
      }
    }
  }
  bVar29 = true;
  bVar6 = bVar23 | *(byte *)(param_1 + 0x1019a);
  *(byte *)(param_1 + 0x1019a) = bVar6;
  if (((*(byte *)(param_1 + 0xf6b7) != 0) || (bVar6 != 0)) &&
     ((*(byte *)(param_1 + 0x10158) & 0x20) != 0)) {
    uVar13 = *(ulonglong *)(param_1 + 0xf800);
    lVar11 = FUN_180042f80(param_1,uVar13,(undefined8 *)(param_1 + 0x6360),0x100,
                           *(byte *)(param_1 + 0xf6b7));
    bVar29 = lVar11 != 0;
    *(longlong *)(param_1 + 0xf9c8) = lVar11;
    *(byte *)(param_1 + 0xf6b7) = *(byte *)(param_1 + 0xf6b7) & lVar11 == 0;
    *(byte *)(param_1 + 0x1019a) = *(byte *)(param_1 + 0x1019a) & lVar11 == 0;
    if ((lVar11 != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),
       lVar11 != *(longlong *)(lVar3 + 0xa0))) {
      iVar22 = *(int *)(lVar3 + 0x67c);
      *(int *)(lVar3 + 0x67c) = iVar22 + 1;
      if ((iVar22 == 0) &&
         ((*(longlong *)(lVar3 + 0xb10) != 0 && (uVar13 = 0, *(int *)(lVar3 + 0xba8) != 0)))) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar13 * 8))();
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar3 + 0xba8));
      }
      uVar13 = 7;
      (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x130))(*(longlong **)(lVar3 + 0x688),7,lVar11);
      *(longlong *)(lVar3 + 0xa0) = lVar11;
    }
  }
  bVar6 = FUN_180044b30(param_1,(char)uVar13,bVar23);
  bVar6 = bVar5 & bVar24 & bVar7 & bVar25 & bVar26 & bVar27 & bVar28 & bVar6 & bVar29;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    uVar13 = (ulonglong)bVar23;
    uVar9 = FUN_180044ec0(param_1,bVar23);
    bVar6 = bVar6 & (byte)uVar9;
  }
  FUN_180045540(param_1,uVar13,bVar23);
  FUN_180045db0(param_1,bVar23);
  FUN_1800461b0(param_1,bVar23);
  FUN_180046520(param_1,bVar23);
  uVar13 = 0;
  iVar22 = 0;
  if (*(char *)(param_1 + 0xf68d) != '\0') {
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (*(longlong *)(param_1 + 0xfce0) != 0) {
      if (*(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xfce0) + 0x2c) * 4
                  ) != 0x20) {
        iVar22 = (int)((float)((1 << ((byte)*(int *)(&DAT_1800fca90 +
                                                    (ulonglong)
                                                    *(uint *)(*(longlong *)(param_1 + 0xfce0) + 0x2c
                                                             ) * 4) & 0x1f)) + -1) *
                      *(float *)(param_1 + 0xe90));
      }
      *(int *)(param_1 + 0xe3c) = iVar22;
      *(int *)(param_1 + 0xe14) = iVar22;
    }
    if (*(char *)(param_1 + 0x7662) == '\0') {
      lVar11 = 0xe30;
      if (*(char *)(param_1 + 0x7668) == '\0') {
        lVar11 = 0xe08;
      }
      plVar14 = (longlong *)(lVar11 + param_1);
    }
    else {
      plVar14 = (longlong *)&DAT_18010d408;
    }
    iVar22 = *(int *)((longlong)plVar14 + 0x1c);
    iVar10 = *(int *)(param_1 + 0xfca8);
    local_58 = plVar14[2];
    local_68 = *plVar14;
    uStack_60 = plVar14[1];
    local_50 = (undefined4)plVar14[3];
    local_4c = (undefined4)plVar14[4];
    local_48 = *(undefined4 *)((longlong)plVar14 + 0x24);
    *(int *)(param_1 + 0xfca8) = iVar22;
    *(byte *)(param_1 + 0xf6c1) = *(byte *)(param_1 + 0xf6c1) | iVar10 != iVar22;
    local_44 = 0;
    uVar9 = FUN_18004b870((longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x19e8),(uint *)&local_68);
    *(undefined8 *)(param_1 + 0xf930) = uVar9;
    *(undefined1 *)(param_1 + 0x10189) = 1;
    *(undefined1 *)(param_1 + 0xf68d) = 0;
  }
  puVar20 = local_res10;
  if ((*(char *)(param_1 + 0xf68e) != '\0') || ((ulonglong *)param_1 != local_res10)) {
    if ((*(char *)(param_1 + 0x7662) == '\0') &&
       ((*(int *)(param_1 + 0x763c) != 0 || ((*(byte *)(param_1 + 0x7654) & 1) != 0)))) {
      local_68 = *(longlong *)(param_1 + 0xee0);
      uStack_60 = *(longlong *)(param_1 + 0xee8);
      local_58 = *(longlong *)(param_1 + 0xef0);
LAB_180047fac:
      local_68 = CONCAT44(local_68._4_4_ + *(float *)(param_1 + 0xf14),
                          (float)local_68 + *(float *)(param_1 + 0xf10));
    }
    else {
      local_58 = *(longlong *)(param_1 + 0xf08);
      local_68 = *(longlong *)(param_1 + 0xef8);
      uStack_60 = *(longlong *)(param_1 + 0xf00);
      if (*(char *)(param_1 + 0x7662) == '\0') goto LAB_180047fac;
    }
    if (*(int *)(param_1 + 0x763c) == 0) {
      local_58 = 0x3f80000000000000;
    }
    FUN_1800e2064(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),1,(longlong)&local_68);
    *(undefined1 *)(param_1 + 0xf68e) = 0;
  }
  FUN_18004d41c(param_1,bVar23);
  if (*(char *)(param_1 + 0x10189) == '\0') {
LAB_18004805d:
    if ((ulonglong *)param_1 == puVar20) goto LAB_180048130;
  }
  else {
    lVar11 = 0xfca4;
    if (*(char *)(param_1 + 0x765d) == '\0') {
      lVar11 = 0xfca0;
    }
    *(undefined4 *)(param_1 + 0xf954) = *(undefined4 *)(lVar11 + param_1);
    lVar11 = FUN_1800e54bc(*(longlong *)(param_1 + 0xf6e0) + 0x1a18,(byte *)(param_1 + 0xf8e8));
    *(longlong *)(param_1 + 0xff10) = lVar11;
    if (*(char *)(param_1 + 0x10189) == '\0') goto LAB_18004805d;
  }
  lVar11 = *(longlong *)(param_1 + 0xff10);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  if (lVar11 != *(longlong *)(lVar3 + 0x30)) {
    iVar22 = *(int *)(lVar3 + 0x67c);
    *(int *)(lVar3 + 0x67c) = iVar22 + 1;
    if (((iVar22 == 0) && (*(longlong *)(lVar3 + 0xb10) != 0)) &&
       (uVar18 = uVar13, *(int *)(lVar3 + 0xba8) != 0)) {
      do {
        (**(code **)**(undefined8 **)(*(longlong *)(lVar3 + 0xba0) + uVar18 * 8))();
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar17;
      } while (uVar17 < *(uint *)(lVar3 + 0xba8));
    }
    (**(code **)(**(longlong **)(lVar3 + 0x688) + 200))(*(longlong **)(lVar3 + 0x688),lVar11);
    *(undefined1 *)(lVar3 + 0x674) = 1;
    *(longlong *)(lVar3 + 0x30) = lVar11;
    *(undefined8 *)(lVar3 + 0x38) = 0;
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  FUN_1800e857c(*(longlong *)(lVar11 + 0xb18),*(ulonglong *)(param_1 + 0xff10),
                *(longlong *)(lVar11 + 0xb10),lVar11,*(undefined8 *)(lVar11 + 0xb78));
  *(undefined1 *)(param_1 + 0x10189) = 0;
  puVar20 = local_res10;
LAB_180048130:
  if ((*(char *)(param_1 + 0x10188) != '\0') || ((ulonglong *)param_1 != puVar20)) {
    iVar22 = *(int *)(param_1 + 0xffc4);
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if (iVar22 != *(int *)(lVar11 + 0x40)) {
      iVar10 = *(int *)(lVar11 + 0x67c);
      *(int *)(lVar11 + 0x67c) = iVar10 + 1;
      if (((iVar10 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
         (uVar18 = uVar13, *(int *)(lVar11 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar18 * 8))();
          uVar17 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar17;
        } while (uVar17 < *(uint *)(lVar11 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar11 + 0x688) + 0xa0))(*(longlong **)(lVar11 + 0x688),iVar22);
      *(int *)(lVar11 + 0x40) = iVar22;
    }
    *(undefined1 *)(param_1 + 0x10188) = 0;
    puVar20 = local_res10;
  }
  uVar12 = bVar23;
  FUN_1800469e0(param_1,bVar23);
  if ((*(char *)(param_1 + 0xf68f) == '\0') && ((ulonglong *)param_1 == puVar20)) {
    local_res8[0] = *(uint *)(param_1 + 0x10180);
    uVar17 = 0;
    if (local_res8[0] != 0) {
      for (; (local_res8[0] >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
      }
    }
    if (local_res8[0] != 0) {
      pbVar4 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar17 >> 3));
      *pbVar4 = *pbVar4 & ~('\x01' << (uVar17 & 7));
      while( true ) {
        lVar11 = *(longlong *)(param_1 + 0xff38 + (ulonglong)(uVar17 & 0xff) * 8);
        if (lVar11 != 0) {
          *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
          LOCK();
          piVar1 = (int *)(*(longlong *)(param_1 + 0xff38 + (ulonglong)(uVar17 & 0xff) * 8) + 0x38);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
        }
        uVar17 = 0;
        if (local_res8[0] != 0) {
          for (; (local_res8[0] >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
          }
        }
        if (local_res8[0] == 0) break;
        pbVar4 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar17 >> 3));
        *pbVar4 = *pbVar4 & ~('\x01' << (uVar17 & 7));
      }
    }
  }
  else {
    FUN_1800472e0(param_1,uVar12);
  }
  bVar2 = *(byte *)(param_1 + 0xf690);
  if (*(char *)(param_1 + 0x10184) == '\0') {
    *(byte *)(param_1 + 0xf690) = bVar2 | bVar23;
  }
  else {
    bVar8 = (*(code *)**(undefined8 **)(*(longlong *)(param_1 + 0xffb8) + 0x40))();
    bVar8 = bVar8 | bVar2;
    *(byte *)(param_1 + 0xf690) = bVar8;
    if ((bVar8 != 0) || ((ulonglong *)param_1 != puVar20)) {
      local_68 = (**(code **)(**(longlong **)(param_1 + 0xffb8) + 8))();
      iVar22 = *(int *)(*(longlong *)(param_1 + 0xffb8) + 0x30);
      if (*(longlong *)(param_1 + 0xffb8) == *(longlong *)(param_1 + 0xf710)) {
        iVar10 = 0x2a;
      }
      else {
        iVar10 = *(int *)(param_1 + 0xffc0);
      }
      uStack_60 = CONCAT44(iVar10,iVar22);
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if (((*(longlong *)(lVar11 + 0x468) != local_68) || (*(int *)(lVar11 + 0x474) != iVar10)) ||
         (*(int *)(lVar11 + 0x470) != iVar22)) {
        iVar22 = *(int *)(lVar11 + 0x67c);
        *(int *)(lVar11 + 0x67c) = iVar22 + 1;
        if (((iVar22 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
           (*(int *)(lVar11 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar13 * 8))();
            uVar17 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar17;
          } while (uVar17 < *(uint *)(lVar11 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar11 + 0x688) + 0x158))
                  (*(longlong **)(lVar11 + 0x688),&local_68);
        *(undefined1 *)(lVar11 + 0x674) = 1;
        *(longlong *)(lVar11 + 0x468) = local_68;
        *(longlong *)(lVar11 + 0x470) = uStack_60;
      }
      lVar11 = *(longlong *)(param_1 + 0xffb8);
      uVar9 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
      *(undefined8 *)(lVar11 + 0x18) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
      *(undefined8 *)(lVar11 + 0x20) = uVar9;
      lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      FUN_1800e857c(*(longlong *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                    *(ulonglong *)(param_1 + 0xffb8),
                    *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar11,
                    *(undefined8 *)(lVar11 + 0xb78));
      (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0xffb8) + 0x40) + 8))();
      *(undefined1 *)(param_1 + 0xf690) = 0;
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0xffb8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0xffb8) + 0x38);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (*(char *)(param_1 + 0xf6c4) != '\0') {
    FUN_1800467e0(param_1);
  }
  return bVar6;
}

