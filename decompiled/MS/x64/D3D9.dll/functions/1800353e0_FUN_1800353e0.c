/*
 * FUN_1800353e0 at 1800353e0
 * undefined1 __fastcall FUN_1800353e0(longlong param_1, undefined8 param_2, float * * * * param_3)
 * Address ranges: 1800353e0-180038559
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800353e0(longlong param_1,undefined8 param_2,float ****param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  float *******pppppppfVar15;
  longlong lVar16;
  longlong *plVar17;
  int *piVar18;
  byte bVar19;
  undefined8 *puVar20;
  uint *puVar21;
  int *piVar22;
  byte bVar23;
  int iVar24;
  float *******pppppppfVar25;
  undefined4 *puVar26;
  uint uVar27;
  ulonglong uVar28;
  undefined1 uVar29;
  longlong lVar30;
  undefined8 *puVar31;
  uint uVar32;
  float *******pppppppfVar33;
  int iVar34;
  longlong *plVar35;
  uint uVar36;
  char cVar37;
  bool bVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  uint local_res18 [2];
  ulonglong in_stack_ffffffffffffff48;
  undefined8 **in_stack_ffffffffffffff50;
  ulonglong in_stack_ffffffffffffff58;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  float ******local_80;
  longlong lStack_78;
  undefined1 local_70 [16];
  
  local_res18[0] = 0;
  if (*(uint *)(param_1 + 0xf70) != 0) {
    for (; (*(uint *)(param_1 + 0xf70) >> local_res18[0] & 1) == 0;
        local_res18[0] = local_res18[0] + 1) {
    }
  }
  pppppppfVar33 = (float *******)0x0;
  local_res8[0] = 0;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (*(char *)(param_1 + 0xf6c2) != '\0') {
      lVar14 = *(longlong *)(param_1 + 0xf7a8);
      param_3 = (float ****)pppppppfVar33;
      pppppppfVar15 = pppppppfVar33;
      if (lVar14 != 0) {
        param_3 = (float ****)*(float ********)(lVar14 + 8);
        pppppppfVar15 = (float *******)(ulonglong)*(uint *)(lVar14 + 0x58);
      }
      pppppppfVar25 = (float *******)(*(longlong *)(param_1 + 0xf7d0) + 0x30);
      if (*(longlong *)(param_1 + 0xf7d0) == 0) {
        pppppppfVar25 = pppppppfVar33;
      }
      FUN_1800633c8(param_1,(longlong)pppppppfVar25,(longlong)param_3,(uint)pppppppfVar15);
      *(undefined1 *)(param_1 + 0xf6c2) = 0;
    }
    local_res8[0] = *(uint *)(param_1 + 0xf6b8);
    uVar36 = 0;
    if (local_res8[0] != 0) {
      for (; (local_res8[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
      }
    }
    if (local_res8[0] != 0) {
      pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar36 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
      while( true ) {
        uVar28 = (ulonglong)(uVar36 & 0xff);
        lVar14 = *(longlong *)(param_1 + 0xf6e0);
        uVar10 = *(undefined8 *)(lVar14 + 0x238);
        uVar11 = *(undefined8 *)(lVar14 + 0x240);
        lVar14 = *(longlong *)(lVar14 + 0x248);
        local_res10[0] = *(undefined4 *)(param_1 + 0xe98);
        plVar35 = *(longlong **)(param_1 + 0xfc18 + uVar28 * 8);
        if (plVar35 == (longlong *)0x0) {
          lVar30 = *(longlong *)(param_1 + 0xfc40 + uVar28 * 8);
          if (lVar30 != 0) {
            lVar14 = FUN_1800930ac(lVar30,(*(byte *)((longlong)local_res10 +
                                                    ((longlong)(int)(uVar36 & 0xff) >> 3)) >>
                                           (uVar36 & 7) & 1) != 0);
          }
        }
        else if (((((plVar35 != *(longlong **)(param_1 + 0xf9b0)) &&
                   (plVar35 != *(longlong **)(param_1 + 0xf9b8))) &&
                  (plVar35 != *(longlong **)(param_1 + 0xf9c0))) &&
                 ((plVar35 != *(longlong **)(param_1 + 0xf9c8) &&
                  (plVar35 != *(longlong **)(param_1 + 0xf9d0))))) ||
                (cVar5 = (**(code **)(*plVar35 + 0x100))(), cVar5 != '\0')) {
          plVar35 = *(longlong **)(param_1 + 0xfc18 + uVar28 * 8);
          if ((*(int *)((longlong)plVar35 + 0x44) == 2) || (*(int *)((longlong)plVar35 + 0x44) == 5)
             ) {
            uVar11 = (**(code **)(*plVar35 + 0xc0))();
          }
          else {
            uVar10 = (**(code **)(*plVar35 + 0xc0))();
          }
        }
        uVar36 = 0;
        if (local_res8[0] != 0) {
          for (; (local_res8[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
          }
        }
        *(undefined8 *)(param_1 + 0xfba0 + uVar28 * 8) = uVar10;
        *(undefined8 *)(param_1 + 0xfbc8 + uVar28 * 8) = uVar11;
        *(longlong *)(param_1 + 0xfbf0 + uVar28 * 8) = lVar14;
        if (local_res8[0] == 0) break;
        pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar36 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
      }
    }
    local_res8[0] = *(uint *)(param_1 + 0xf680);
    uVar36 = 0;
    if (local_res8[0] != 0) {
      for (; (local_res8[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
      }
    }
    *(undefined4 *)(param_1 + 0xf6b8) = 0;
    if (local_res8[0] != 0) {
      pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar36 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
      while( true ) {
        uVar27 = uVar36 & 0xff;
        uVar28 = (ulonglong)uVar27;
        lVar14 = *(longlong *)(param_1 + 0xf6e0);
        plVar35 = *(longlong **)(param_1 + 64000 + uVar28 * 8);
        uVar10 = *(undefined8 *)(lVar14 + 0x238);
        uVar11 = *(undefined8 *)(lVar14 + 0x240);
        lVar14 = *(longlong *)(lVar14 + 0x248);
        local_res10[0] = *(undefined4 *)(param_1 + 0xe94);
        if (plVar35 == (longlong *)0x0) {
          lVar30 = *(longlong *)(param_1 + 0xfa80 + uVar28 * 8);
          if (lVar30 != 0) {
            lVar14 = FUN_1800930ac(lVar30,(*(byte *)((longlong)local_res10 +
                                                    ((longlong)(int)uVar27 >> 3)) >> (uVar36 & 7) &
                                          1) != 0);
          }
        }
        else if (((((plVar35 != *(longlong **)(param_1 + 0xf9b0)) &&
                   (plVar35 != *(longlong **)(param_1 + 0xf9b8))) &&
                  (plVar35 != *(longlong **)(param_1 + 0xf9c0))) &&
                 ((plVar35 != *(longlong **)(param_1 + 0xf9c8) &&
                  (plVar35 != *(longlong **)(param_1 + 0xf9d0))))) ||
                (cVar5 = (**(code **)(*plVar35 + 0x100))(), cVar5 != '\0')) {
          plVar35 = *(longlong **)(param_1 + 64000 + uVar28 * 8);
          if ((*(int *)((longlong)plVar35 + 0x44) == 2) || (*(int *)((longlong)plVar35 + 0x44) == 5)
             ) {
            uVar11 = (**(code **)(*plVar35 + 0xc0))();
          }
          else {
            uVar10 = (**(code **)(*plVar35 + 0xc0))();
          }
        }
        if (uVar27 < 8) {
          *(undefined8 *)(param_1 + 0xf7e8 + uVar28 * 8) = 0;
        }
        uVar36 = 0;
        if (local_res8[0] != 0) {
          for (; (local_res8[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
          }
        }
        *(undefined8 *)(param_1 + 0xf828 + uVar28 * 8) = uVar10;
        *(undefined8 *)(param_1 + 0xf8a8 + uVar28 * 8) = uVar11;
        *(longlong *)(param_1 + 0xf928 + uVar28 * 8) = lVar14;
        if (local_res8[0] == 0) break;
        pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar36 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
      }
    }
    *(undefined4 *)(param_1 + 0xf680) = 0;
  }
  uVar36 = local_res18[0];
  uVar28 = 0;
  lVar14 = *(longlong *)(param_1 + 0xf6d0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar14 + 0x620));
  if (param_1 == 0) {
    bVar38 = false;
  }
  else {
    bVar38 = *(longlong *)(lVar14 + 0x618) != param_1;
    *(longlong *)(lVar14 + 0x618) = param_1;
  }
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,bVar38);
  uVar27 = 0;
  if (*(char *)(param_1 + 0xf688) == '\0') {
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
    if (bVar38 != false) goto LAB_180035725;
  }
  else {
LAB_180035725:
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
    if (*(char *)(param_1 + 0x7662) == '\0') {
      lVar14 = *(longlong *)(param_1 + 0xf7a8);
      if (lVar14 == 0) {
        if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0xfd84) != 0)) {
          bVar39 = false;
        }
        else {
          bVar39 = true;
        }
        uVar32 = (1 << ((byte)uVar36 & 0x1f)) - 1;
        uVar13 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(param_1 + 0x7590) & uVar32) == 0) {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x3d ^ *(ulonglong *)(param_1 + 0xfe0)) & 0xdfffffffffffffff ^
                 uVar13 << 0x3d;
        uVar13 = uVar12 >> 0x3e;
        if ((*(uint *)(param_1 + 0x7594) & uVar32) == 0) {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x3e ^ uVar12) & 0xbfffffffffffffff ^ uVar13 << 0x3e;
        uVar13 = uVar12 >> 0x34;
        if (*(char *)(param_1 + 0x765e) == '\0') {
          uVar13 = 7;
        }
        uVar12 = (uVar13 << 0x34 ^ uVar12) & 0xff8fffffffffffff ^ uVar13 << 0x34;
        uVar13 = uVar12 >> 0x38;
        if (!bVar39) {
          uVar13 = uVar28;
        }
        uVar13 = (uVar13 << 0x38 ^ uVar12) & 0xfeffffffffffffff ^ uVar13 << 0x38;
        uVar12 = uVar13 & 0xfe00000000000000;
        uVar12 = (uVar12 ^ uVar13) & 0xfdffffffffffffff ^ uVar12;
        uVar13 = uVar12 >> 0x3c;
        if (*(char *)(param_1 + 0x766f) == '\0') {
          uVar13 = uVar28;
        }
        pppppppfVar33 =
             (float *******)((uVar13 << 0x3c ^ uVar12) & 0xefffffffffffffff ^ uVar13 << 0x3c);
        param_3 = (float ****)((ulonglong)pppppppfVar33 & 0xf3ffffffffffffff);
        if (((byte)((ulonglong)pppppppfVar33 >> 0x39) & 1) != 0) {
          param_3 = (float ****)pppppppfVar33;
        }
        if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 400)
            ) || (*(longlong *)(param_1 + 0xfcc0) ==
                  *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1d0))) {
          uVar29 = 1;
        }
        else {
          uVar29 = 0;
        }
        in_stack_ffffffffffffff50 =
             (undefined8 **)
             CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff50 >> 8),
                      *(undefined1 *)(param_1 + 0xab));
        in_stack_ffffffffffffff48 = CONCAT71((int7)(in_stack_ffffffffffffff48 >> 8),uVar29);
        lVar14 = FUN_18003d728((longlong *)(param_1 + 0xf728),(uint *)(param_1 + 0xf18),
                               (ulonglong)param_3,uVar36,(uint)in_stack_ffffffffffffff48,
                               *(undefined1 *)(param_1 + 0xab));
        if (lVar14 == 0) {
          if (*(char *)(param_1 + 0x7662) != '\0') goto LAB_180035ab0;
          lVar14 = *(longlong *)(param_1 + 0xf6e0);
          uVar32 = 4;
          if (uVar36 < 5) {
            uVar32 = uVar36;
          }
          if ((*(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar14 + 400)) ||
             (iVar7 = 0, *(longlong *)(param_1 + 0xfcc0) == *(longlong *)(lVar14 + 0x1d0))) {
            iVar7 = 10;
          }
          iVar24 = 5;
          if (*(char *)(param_1 + 0x7660) == '\0') {
            iVar24 = iVar7;
          }
          lVar14 = *(longlong *)
                    (lVar14 + 0xd8 +
                    (ulonglong)(uint)(*(int *)(&DAT_1800ffbe0 + (ulonglong)uVar32 * 4) + iVar24) * 8
                    );
        }
      }
      else {
        if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0xfd84) != 0)) {
          bVar39 = false;
        }
        else {
          bVar39 = true;
        }
        uVar36 = *(uint *)(*(longlong *)(lVar14 + 8) + 0x1214);
        uVar13 = *(ulonglong *)(param_1 + 0xfe0) >> 0x3d;
        if ((*(uint *)(param_1 + 0x7590) & uVar36) == 0) {
          uVar13 = uVar28;
        }
        uVar12 = (*(ulonglong *)(param_1 + 0xfe0) ^ uVar13 << 0x3d) & 0xdfffffffffffffff ^
                 uVar13 << 0x3d;
        uVar13 = uVar12 >> 0x3e;
        if ((*(uint *)(param_1 + 0x7594) & uVar36) == 0) {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x3e ^ uVar12) & 0xbfffffffffffffff ^ uVar13 << 0x3e;
        uVar13 = uVar12 >> 0x34;
        if (*(char *)(param_1 + 0x765e) == '\0') {
          uVar13 = 7;
        }
        uVar12 = (uVar13 << 0x34 ^ uVar12) & 0xff8fffffffffffff ^ uVar13 << 0x34;
        uVar13 = uVar12 >> 0x38;
        if (!bVar39) {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x38 ^ uVar12) & 0xfeffffffffffffff ^ uVar13 << 0x38;
        uVar13 = uVar12 >> 0x39;
        if (*(char *)(*(longlong *)(lVar14 + 8) + 0x126d) == '\x03') {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x39 ^ uVar12) & 0xfdffffffffffffff ^ uVar13 << 0x39;
        uVar13 = uVar12 >> 0x3c;
        if (*(char *)(param_1 + 0x766f) == '\0') {
          uVar13 = uVar28;
        }
        uVar12 = (uVar13 << 0x3c ^ uVar12) & 0xefffffffffffffff ^ uVar13 << 0x3c;
        param_3 = *(float *****)(param_1 + 0xea0);
        uVar13 = uVar12 & 0xf3ffffffffffffff;
        if (((byte)(uVar12 >> 0x39) & 1) != 0) {
          uVar13 = uVar12;
        }
        lVar14 = FUN_18003d52c((undefined8 *)(lVar14 + 0x10),uVar13,(ulonglong)param_3);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,lVar14 != 0);
      }
    }
    else {
LAB_180035ab0:
      if (((*(longlong *)(param_1 + 0xf9b8) == 0) && (*(longlong *)(param_1 + 0xf9c0) == 0)) &&
         (*(longlong *)(param_1 + 0xf9c8) == 0)) {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x150);
      }
      else {
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x160);
      }
    }
    *(undefined1 *)(param_1 + 0xf688) = 0;
    if (*(longlong *)(param_1 + 0xfcc8) != lVar14) {
      *(longlong *)(param_1 + 0xfcc8) = lVar14;
      *(undefined1 *)(param_1 + 0x10588) = 1;
    }
  }
  if ((*(byte *)(param_1 + 0xf694) & 1) != 0) {
    param_3 = (float ****)0x1;
    FUN_18002d368((float *)(param_1 + 0x7670),(undefined8 *)(param_1 + 0xb670),'\x01');
    puVar31 = (undefined8 *)(param_1 + 0xb670);
    puVar26 = (undefined4 *)(param_1 + 0x6a60);
    for (lVar14 = 0x10; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar26 = *(undefined4 *)puVar31;
      puVar31 = (undefined8 *)((longlong)puVar31 + 4);
      puVar26 = puVar26 + 1;
    }
    *(uint *)(param_1 + 0xf694) = *(uint *)(param_1 + 0xf694) & 0xfffffffe;
  }
  if (*(char *)(param_1 + 0xf691) != '\0') {
    in_stack_ffffffffffffff50 = &local_98;
    param_3 = (float ****)0x0;
    in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf6f8),0,4,in_stack_ffffffffffffff48,
                       in_stack_ffffffffffffff50);
    if (-1 < iVar7) {
      FUN_1800fa6b0(local_98,(undefined8 *)(param_1 + 0x6930),0xc20);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf691) = 0;
  }
  if (((*(uint *)(param_1 + 0x6940) & 0xf800) != 0) && (*(char *)(param_1 + 0xf692) != '\0')) {
    uVar13 = 0;
    do {
      puVar21 = (uint *)(param_1 + 0xf694 + uVar13 * 4);
      uVar36 = 0;
      bVar39 = *puVar21 != 0;
      if (bVar39) {
        for (; (*puVar21 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
        }
      }
      if (bVar39) {
        pbVar2 = (byte *)(param_1 + 0xf694 + uVar13 * 4 + ((longlong)(int)uVar36 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
        while (iVar7 = (uVar36 & 0xff) + (int)uVar13 * 0x20, iVar7 < 0x100) {
          lVar14 = (longlong)iVar7 * 0x40;
          FUN_18002d368((float *)(param_1 + 0x7670 + lVar14),
                        (undefined8 *)(param_1 + 0xb670 + lVar14),'\x01');
          puVar21 = (uint *)(param_1 + 0xf694 + uVar13 * 4);
          uVar36 = 0;
          bVar39 = *puVar21 == 0;
          if (!bVar39) {
            for (; (*puVar21 >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
            }
          }
          if (bVar39) break;
          pbVar2 = (byte *)(param_1 + 0xf694 + uVar13 * 4 + ((longlong)(int)uVar36 >> 3));
          *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
        }
      }
      uVar36 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar36;
    } while (uVar36 < 8);
    param_3 = (float ****)0x0;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    in_stack_ffffffffffffff48 = param_1 + 0x7670;
    (**(code **)(*plVar35 + 0x180))
              (plVar35,*(undefined8 *)(param_1 + 0xf708),0,0,in_stack_ffffffffffffff48,
               (ulonglong)in_stack_ffffffffffffff50 & 0xffffffff00000000,
               in_stack_ffffffffffffff58 & 0xffffffff00000000);
    *(undefined1 *)(param_1 + 0xf692) = 0;
  }
  if (*(char *)(param_1 + 0xf6c3) != '\0') {
    param_3 = (float ****)0x0;
    in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf7d8),0,4,in_stack_ffffffffffffff48,
                       &local_98);
    if (-1 < iVar7) {
      FUN_1800fa6b0(local_98,(undefined8 *)(param_1 + 0x6460),0x4d0);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf6c3) = 0;
  }
  if (*(char *)(param_1 + 0xf6b6) != '\0') {
    param_3 = (float ****)0x0;
    in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf7c0),0,4,in_stack_ffffffffffffff48,
                       &local_98);
    if (-1 < iVar7) {
      FUN_1800fa6b0(local_98,(undefined8 *)(param_1 + 0x54a0),0xec0);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf6b6) = 0;
  }
  if (*(char *)(param_1 + 0xf6b4) != '\0') {
    param_3 = (float ****)0x0;
    in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf7b0),0,4,in_stack_ffffffffffffff48,
                       &local_98);
    if (-1 < iVar7) {
      FUN_1800fa6b0(local_98,(undefined8 *)(param_1 + 0x51b0),0x2f0);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf6b4) = 0;
  }
  if (*(char *)(param_1 + 0xf6b5) != '\0') {
    uVar36 = *(uint *)(param_1 + 0xa4);
    param_3 = (float ****)0x0;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf7b8),0,4,in_stack_ffffffffffffff48,
                       &local_98);
    if (-1 < iVar7) {
      FUN_1800fa6b0(local_98,(undefined8 *)(param_1 + 0x1070),(ulonglong)uVar36);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf6b5) = 0;
  }
  if (bVar38 != false) {
    local_98 = *(undefined8 **)(param_1 + 0xf7b0);
    local_90 = *(undefined8 *)(param_1 + 0xf7b8);
    local_80 = *(float *******)(param_1 + 0xf7d8);
    lStack_78 = *(longlong *)(param_1 + 0xf7c0);
    local_70._0_8_ = *(undefined8 *)(param_1 + 0xf7c8);
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    (**(code **)(*plVar35 + 0x38))(plVar35,3,2,&local_98);
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    (**(code **)(*plVar35 + 0x80))(plVar35,3,3,&local_80);
    param_3 = (float ****)0x2;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    (**(code **)(*plVar35 + 0xb0))(plVar35,3,2,&local_98);
  }
  if (*(char *)(param_1 + 0xf6b7) != '\0') {
    param_3 = (float ****)0x0;
    plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
    iVar7 = (**(code **)(*plVar35 + 0x70))
                      (plVar35,*(undefined8 *)(param_1 + 0xf7c8),0,4,
                       in_stack_ffffffffffffff48 & 0xffffffff00000000,&local_98);
    if (-1 < iVar7) {
      lVar14 = 2;
      puVar31 = local_98;
      puVar20 = (undefined8 *)(param_1 + 0x6360);
      do {
        uVar10 = puVar20[1];
        *puVar31 = *puVar20;
        puVar31[1] = uVar10;
        uVar10 = puVar20[3];
        puVar31[2] = puVar20[2];
        puVar31[3] = uVar10;
        uVar10 = puVar20[5];
        puVar31[4] = puVar20[4];
        puVar31[5] = uVar10;
        uVar10 = puVar20[7];
        puVar31[6] = puVar20[6];
        puVar31[7] = uVar10;
        uVar10 = puVar20[9];
        puVar31[8] = puVar20[8];
        puVar31[9] = uVar10;
        uVar10 = puVar20[0xb];
        puVar31[10] = puVar20[10];
        puVar31[0xb] = uVar10;
        uVar10 = puVar20[0xd];
        puVar31[0xc] = puVar20[0xc];
        puVar31[0xd] = uVar10;
        *(undefined1 (*) [16])(puVar31 + 0xe) = *(undefined1 (*) [16])(puVar20 + 0xe);
        lVar14 = lVar14 + -1;
        puVar31 = puVar31 + 0x10;
        puVar20 = puVar20 + 0x10;
      } while (lVar14 != 0);
      param_3 = (float ****)0x0;
      (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8) + 0x78))();
    }
    *(undefined1 *)(param_1 + 0xf6b7) = 0;
  }
  if ((*(char *)(param_1 + 0xf6c1) != '\0') || (bVar38 != false)) {
    plVar35 = *(longlong **)(param_1 + 0xf9b0);
    if ((plVar35 == (longlong *)0x0) &&
       (plVar35 = *(longlong **)(param_1 + 0xf9d0), plVar35 == (longlong *)0x0)) {
      fVar42 = 1.0;
      fVar41 = 1.0;
    }
    else {
      uVar36 = *(uint *)((longlong)plVar35 + 0x24);
      uVar8 = (**(code **)(*plVar35 + 0x40))(plVar35,0);
      uVar32 = *(uint *)(plVar35 + 5);
      fVar42 = (float)uVar8 / (float)uVar36;
      uVar36 = (**(code **)(*plVar35 + 0x48))(plVar35,0);
      fVar41 = (float)uVar36 / (float)uVar32;
    }
    iVar7 = (int)((float)*(int *)(param_1 + 0xe60) * fVar42);
    iVar24 = (int)((float)*(int *)(param_1 + 0xe64) * fVar41);
    *(int *)(param_1 + 0xe70) = iVar7;
    *(int *)(param_1 + 0xe74) = iVar24;
    uVar36 = (uint)((float)*(int *)(param_1 + 0xe68) * fVar42);
    param_3 = (float ****)(ulonglong)uVar36;
    iVar34 = (int)((float)*(int *)(param_1 + 0xe6c) * fVar41);
    *(uint *)(param_1 + 0xe78) = uVar36;
    *(int *)(param_1 + 0xe7c) = iVar34;
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    lVar30 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    if ((((iVar7 != *(int *)(lVar30 + 0xbe8 + lVar14)) ||
         (iVar24 != *(int *)(lVar30 + 0xbec + lVar14))) ||
        (uVar36 != *(uint *)(lVar30 + 0xbf0 + lVar14))) ||
       (iVar34 != *(int *)(lVar30 + 0xbf4 + lVar14))) {
      param_3 = (float ****)(param_1 + 0xe70);
      (**(code **)(**(longlong **)(lVar30 + 0x6b8 + lVar14) + 0x168))();
      uVar10 = *(undefined8 *)(param_1 + 0xe78);
      puVar31 = (undefined8 *)(lVar30 + 0xbe8 + lVar14);
      *puVar31 = *(undefined8 *)(param_1 + 0xe70);
      puVar31[1] = uVar10;
    }
    *(undefined1 *)(param_1 + 0xf6c1) = 0;
    if (bVar38 != false) {
      local_98 = *(undefined8 **)(param_1 + 0xf6f8);
      local_90 = *(undefined8 *)(param_1 + 0xf700);
      local_88 = *(undefined8 *)(param_1 + 0xf708);
      plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      (**(code **)(*plVar35 + 0x38))(plVar35,0,3,&local_98);
      plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      (**(code **)(*plVar35 + 0x80))(plVar35,0,2,&local_98);
      param_3 = (float ****)0x3;
      plVar35 = *(longlong **)(*(longlong *)(param_1 + 0xf6d8) + 8);
      (**(code **)(*plVar35 + 0xb0))(plVar35,0,3,&local_98);
    }
  }
  if ((*(char *)(param_1 + 0xf68a) != '\0') || (bVar38 != false)) {
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    local_70 = ZEXT816(0);
    lVar30 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    local_80 = (float ******)0x0;
    lStack_78 = 0;
    cVar5 = *(longlong *)(lVar30 + 0xbc0 + lVar14) != 0;
    if ((bool)cVar5) {
      *(undefined8 *)(lVar30 + 0xbc0 + lVar14) = 0;
    }
    if (*(longlong *)(lVar30 + 0xbc8 + lVar14) != 0) {
      *(undefined8 *)(lVar30 + 0xbc8 + lVar14) = 0;
      cVar5 = cVar5 + '\x01';
    }
    if (*(longlong *)(lVar30 + 0xbd0 + lVar14) != 0) {
      *(undefined8 *)(lVar30 + 0xbd0 + lVar14) = 0;
      cVar5 = cVar5 + '\x01';
    }
    if (*(longlong *)(lVar30 + 0xbd8 + lVar14) != 0) {
      *(undefined8 *)(lVar30 + 0xbd8 + lVar14) = 0;
      cVar5 = cVar5 + '\x01';
    }
    if ((cVar5 != '\0') || (*(longlong *)(lVar30 + 0xbe0 + lVar14) != 0)) {
      plVar35 = *(longlong **)(lVar30 + 0x6b8 + lVar14);
      param_3 = (float ****)&local_80;
      (**(code **)(*plVar35 + 0x108))(plVar35,4,param_3,0);
      *(undefined8 *)(lVar30 + 0xbe0 + lVar14) = 0;
    }
  }
  if ((*(char *)(param_1 + 0xf689) != '\0') || (bVar38 != false)) {
    lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if (*(longlong *)(lVar14 + 0x9f0) != *(longlong *)(param_1 + 0xf7e8)) {
        *(longlong *)(lVar14 + 0x9f0) = *(longlong *)(param_1 + 0xf7e8);
        (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x40))(*(longlong **)(lVar14 + 0x6b8),0x30,1)
        ;
      }
      lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
      bVar39 = *(longlong *)(lVar14 + 0x870) != *(longlong *)(param_1 + 0xf828);
      if (bVar39) {
        *(longlong *)(lVar14 + 0x870) = *(longlong *)(param_1 + 0xf828);
      }
      uVar36 = (uint)bVar39;
      if (*(longlong *)(lVar14 + 0x878) == *(longlong *)(param_1 + 0xf830)) {
LAB_180036320:
        uVar27 = 3;
        uVar13 = uVar28;
      }
      else {
        *(longlong *)(lVar14 + 0x878) = *(longlong *)(param_1 + 0xf830);
        if (bVar39) {
          uVar36 = 2;
          goto LAB_180036320;
        }
        uVar36 = 1;
        uVar27 = 2;
        uVar13 = 1;
      }
      uVar32 = uVar36;
      if ((*(longlong *)(lVar14 + 0x880) != *(longlong *)(param_1 + 0xf838)) &&
         (*(longlong *)(lVar14 + 0x880) = *(longlong *)(param_1 + 0xf838), uVar32 = uVar27,
         uVar36 == 0)) {
        uVar13 = 2;
        uVar32 = 1;
      }
      if (*(longlong *)(lVar14 + 0x888) != *(longlong *)(param_1 + 0xf840)) {
        *(longlong *)(lVar14 + 0x888) = *(longlong *)(param_1 + 0xf840);
        if (uVar32 == 0) {
          uVar13 = 3;
          uVar32 = 1;
        }
        else {
          uVar32 = 4 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x890) != *(longlong *)(param_1 + 0xf848)) {
        *(longlong *)(lVar14 + 0x890) = *(longlong *)(param_1 + 0xf848);
        if (uVar32 == 0) {
          uVar13 = 4;
          uVar32 = 1;
        }
        else {
          uVar32 = 5 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x898) != *(longlong *)(param_1 + 0xf850)) {
        *(longlong *)(lVar14 + 0x898) = *(longlong *)(param_1 + 0xf850);
        if (uVar32 == 0) {
          uVar13 = 5;
          uVar32 = 1;
        }
        else {
          uVar32 = 6 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8a0) != *(longlong *)(param_1 + 0xf858)) {
        *(longlong *)(lVar14 + 0x8a0) = *(longlong *)(param_1 + 0xf858);
        if (uVar32 == 0) {
          uVar13 = 6;
          uVar32 = 1;
        }
        else {
          uVar32 = 7 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8a8) != *(longlong *)(param_1 + 0xf860)) {
        *(longlong *)(lVar14 + 0x8a8) = *(longlong *)(param_1 + 0xf860);
        if (uVar32 == 0) {
          uVar13 = 7;
          uVar32 = 1;
        }
        else {
          uVar32 = 8 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8b0) != *(longlong *)(param_1 + 0xf868)) {
        *(longlong *)(lVar14 + 0x8b0) = *(longlong *)(param_1 + 0xf868);
        if (uVar32 == 0) {
          uVar13 = 8;
          uVar32 = 1;
        }
        else {
          uVar32 = 9 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8b8) != *(longlong *)(param_1 + 0xf870)) {
        *(longlong *)(lVar14 + 0x8b8) = *(longlong *)(param_1 + 0xf870);
        if (uVar32 == 0) {
          uVar13 = 9;
          uVar32 = 1;
        }
        else {
          uVar32 = 10 - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8c0) != *(longlong *)(param_1 + 0xf878)) {
        *(longlong *)(lVar14 + 0x8c0) = *(longlong *)(param_1 + 0xf878);
        if (uVar32 == 0) {
          uVar13 = 10;
          uVar32 = 1;
        }
        else {
          uVar32 = 0xb - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8c8) != *(longlong *)(param_1 + 0xf880)) {
        *(longlong *)(lVar14 + 0x8c8) = *(longlong *)(param_1 + 0xf880);
        if (uVar32 == 0) {
          uVar13 = 0xb;
          uVar32 = 1;
        }
        else {
          uVar32 = 0xc - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8d0) != *(longlong *)(param_1 + 0xf888)) {
        *(longlong *)(lVar14 + 0x8d0) = *(longlong *)(param_1 + 0xf888);
        if (uVar32 == 0) {
          uVar13 = 0xc;
          uVar32 = 1;
        }
        else {
          uVar32 = 0xd - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8d8) != *(longlong *)(param_1 + 0xf890)) {
        *(longlong *)(lVar14 + 0x8d8) = *(longlong *)(param_1 + 0xf890);
        if (uVar32 == 0) {
          uVar13 = 0xd;
          uVar32 = 1;
        }
        else {
          uVar32 = 0xe - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8e0) != *(longlong *)(param_1 + 0xf898)) {
        *(longlong *)(lVar14 + 0x8e0) = *(longlong *)(param_1 + 0xf898);
        if (uVar32 == 0) {
          uVar13 = 0xe;
          uVar32 = 1;
        }
        else {
          uVar32 = 0xf - (int)uVar13;
        }
      }
      if (*(longlong *)(lVar14 + 0x8e8) == *(longlong *)(param_1 + 0xf8a0)) {
LAB_1800365b4:
        if (uVar32 != 0) goto LAB_1800365b9;
      }
      else {
        *(longlong *)(lVar14 + 0x8e8) = *(longlong *)(param_1 + 0xf8a0);
        if (uVar32 != 0) {
          uVar32 = 0x10 - (int)uVar13;
          goto LAB_1800365b4;
        }
        uVar13 = 0xf;
        uVar32 = 1;
LAB_1800365b9:
        (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar14 + 0x6b8),uVar13,uVar32,lVar14 + (uVar13 + 0x10e) * 8);
      }
      lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
      bVar39 = *(longlong *)(lVar14 + 0x8f0) != *(longlong *)(param_1 + 0xf8a8);
      if (bVar39) {
        *(longlong *)(lVar14 + 0x8f0) = *(longlong *)(param_1 + 0xf8a8);
      }
      uVar36 = (uint)bVar39;
      if (*(longlong *)(lVar14 + 0x8f8) == *(longlong *)(param_1 + 0xf8b0)) {
LAB_180036633:
        uVar27 = 3;
        lVar30 = 0x10;
      }
      else {
        *(longlong *)(lVar14 + 0x8f8) = *(longlong *)(param_1 + 0xf8b0);
        if (bVar39) {
          uVar36 = 2;
          goto LAB_180036633;
        }
        lVar30 = 0x11;
        uVar36 = 1;
        uVar27 = 2;
      }
      uVar32 = uVar36;
      if ((*(longlong *)(lVar14 + 0x900) != *(longlong *)(param_1 + 0xf8b8)) &&
         (*(longlong *)(lVar14 + 0x900) = *(longlong *)(param_1 + 0xf8b8), uVar32 = uVar27,
         uVar36 == 0)) {
        lVar30 = 0x12;
        uVar32 = 1;
      }
      if (*(longlong *)(lVar14 + 0x908) != *(longlong *)(param_1 + 0xf8c0)) {
        *(longlong *)(lVar14 + 0x908) = *(longlong *)(param_1 + 0xf8c0);
        if (uVar32 == 0) {
          lVar30 = 0x13;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x14 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x910) != *(longlong *)(param_1 + 0xf8c8)) {
        *(longlong *)(lVar14 + 0x910) = *(longlong *)(param_1 + 0xf8c8);
        if (uVar32 == 0) {
          lVar30 = 0x14;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x15 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x918) != *(longlong *)(param_1 + 0xf8d0)) {
        *(longlong *)(lVar14 + 0x918) = *(longlong *)(param_1 + 0xf8d0);
        if (uVar32 == 0) {
          lVar30 = 0x15;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x16 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x920) != *(longlong *)(param_1 + 0xf8d8)) {
        *(longlong *)(lVar14 + 0x920) = *(longlong *)(param_1 + 0xf8d8);
        if (uVar32 == 0) {
          lVar30 = 0x16;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x17 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x928) != *(longlong *)(param_1 + 0xf8e0)) {
        *(longlong *)(lVar14 + 0x928) = *(longlong *)(param_1 + 0xf8e0);
        if (uVar32 == 0) {
          lVar30 = 0x17;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x18 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x930) != *(longlong *)(param_1 + 0xf8e8)) {
        *(longlong *)(lVar14 + 0x930) = *(longlong *)(param_1 + 0xf8e8);
        if (uVar32 == 0) {
          lVar30 = 0x18;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x19 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x938) != *(longlong *)(param_1 + 0xf8f0)) {
        *(longlong *)(lVar14 + 0x938) = *(longlong *)(param_1 + 0xf8f0);
        if (uVar32 == 0) {
          lVar30 = 0x19;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1a - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x940) != *(longlong *)(param_1 + 0xf8f8)) {
        *(longlong *)(lVar14 + 0x940) = *(longlong *)(param_1 + 0xf8f8);
        if (uVar32 == 0) {
          lVar30 = 0x1a;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1b - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x948) != *(longlong *)(param_1 + 0xf900)) {
        *(longlong *)(lVar14 + 0x948) = *(longlong *)(param_1 + 0xf900);
        if (uVar32 == 0) {
          lVar30 = 0x1b;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1c - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x950) != *(longlong *)(param_1 + 0xf908)) {
        *(longlong *)(lVar14 + 0x950) = *(longlong *)(param_1 + 0xf908);
        if (uVar32 == 0) {
          lVar30 = 0x1c;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1d - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x958) != *(longlong *)(param_1 + 0xf910)) {
        *(longlong *)(lVar14 + 0x958) = *(longlong *)(param_1 + 0xf910);
        if (uVar32 == 0) {
          lVar30 = 0x1d;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1e - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x960) != *(longlong *)(param_1 + 0xf918)) {
        *(longlong *)(lVar14 + 0x960) = *(longlong *)(param_1 + 0xf918);
        if (uVar32 == 0) {
          lVar30 = 0x1e;
          uVar32 = 1;
        }
        else {
          uVar32 = 0x1f - (int)lVar30;
        }
      }
      uVar27 = 0x20;
      if (*(longlong *)(lVar14 + 0x968) == *(longlong *)(param_1 + 0xf920)) {
LAB_1800368cb:
        if (uVar32 != 0) goto LAB_1800368d0;
      }
      else {
        *(longlong *)(lVar14 + 0x968) = *(longlong *)(param_1 + 0xf920);
        if (uVar32 != 0) {
          uVar32 = 0x20 - (int)lVar30;
          goto LAB_1800368cb;
        }
        lVar30 = 0x1f;
        uVar32 = 1;
LAB_1800368d0:
        (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar14 + 0x6b8),lVar30,uVar32,lVar14 + (lVar30 + 0x10e) * 8);
      }
      lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
      bVar39 = *(longlong *)(lVar14 + 0x970) != *(longlong *)(param_1 + 0xf928);
      if (bVar39) {
        *(longlong *)(lVar14 + 0x970) = *(longlong *)(param_1 + 0xf928);
      }
      param_3 = (float ****)(ulonglong)bVar39;
      if (*(longlong *)(lVar14 + 0x978) == *(longlong *)(param_1 + 0xf930)) {
LAB_180036948:
        uVar36 = 3;
      }
      else {
        *(longlong *)(lVar14 + 0x978) = *(longlong *)(param_1 + 0xf930);
        if (bVar39) {
          param_3 = (float ****)0x2;
          goto LAB_180036948;
        }
        uVar27 = 0x21;
        param_3 = (float ****)0x1;
        uVar36 = 2;
      }
      if (*(longlong *)(lVar14 + 0x980) != *(longlong *)(param_1 + 0xf938)) {
        *(longlong *)(lVar14 + 0x980) = *(longlong *)(param_1 + 0xf938);
        if ((int)param_3 == 0) {
          uVar27 = 0x22;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)uVar36;
        }
      }
      if (*(longlong *)(lVar14 + 0x988) != *(longlong *)(param_1 + 0xf940)) {
        *(longlong *)(lVar14 + 0x988) = *(longlong *)(param_1 + 0xf940);
        if ((int)param_3 == 0) {
          uVar27 = 0x23;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x24 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x990) != *(longlong *)(param_1 + 0xf948)) {
        *(longlong *)(lVar14 + 0x990) = *(longlong *)(param_1 + 0xf948);
        if ((int)param_3 == 0) {
          uVar27 = 0x24;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x25 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x998) != *(longlong *)(param_1 + 0xf950)) {
        *(longlong *)(lVar14 + 0x998) = *(longlong *)(param_1 + 0xf950);
        if ((int)param_3 == 0) {
          uVar27 = 0x25;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x26 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9a0) != *(longlong *)(param_1 + 0xf958)) {
        *(longlong *)(lVar14 + 0x9a0) = *(longlong *)(param_1 + 0xf958);
        if ((int)param_3 == 0) {
          uVar27 = 0x26;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x27 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9a8) != *(longlong *)(param_1 + 0xf960)) {
        *(longlong *)(lVar14 + 0x9a8) = *(longlong *)(param_1 + 0xf960);
        if ((int)param_3 == 0) {
          uVar27 = 0x27;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x28 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9b0) != *(longlong *)(param_1 + 0xf968)) {
        *(longlong *)(lVar14 + 0x9b0) = *(longlong *)(param_1 + 0xf968);
        if ((int)param_3 == 0) {
          uVar27 = 0x28;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x29 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9b8) != *(longlong *)(param_1 + 0xf970)) {
        *(longlong *)(lVar14 + 0x9b8) = *(longlong *)(param_1 + 0xf970);
        if ((int)param_3 == 0) {
          uVar27 = 0x29;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2a - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9c0) != *(longlong *)(param_1 + 0xf978)) {
        *(longlong *)(lVar14 + 0x9c0) = *(longlong *)(param_1 + 0xf978);
        if ((int)param_3 == 0) {
          param_3 = (float ****)0x1;
          uVar27 = 0x2a;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2b - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9c8) != *(longlong *)(param_1 + 0xf980)) {
        *(longlong *)(lVar14 + 0x9c8) = *(longlong *)(param_1 + 0xf980);
        if ((int)param_3 == 0) {
          uVar27 = 0x2b;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2c - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9d0) != *(longlong *)(param_1 + 0xf988)) {
        *(longlong *)(lVar14 + 0x9d0) = *(longlong *)(param_1 + 0xf988);
        if ((int)param_3 == 0) {
          uVar27 = 0x2c;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2d - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9d8) != *(longlong *)(param_1 + 0xf990)) {
        *(longlong *)(lVar14 + 0x9d8) = *(longlong *)(param_1 + 0xf990);
        if ((int)param_3 == 0) {
          uVar27 = 0x2d;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2e - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9e0) != *(longlong *)(param_1 + 0xf998)) {
        *(longlong *)(lVar14 + 0x9e0) = *(longlong *)(param_1 + 0xf998);
        if ((int)param_3 == 0) {
          uVar27 = 0x2e;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0x2f - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x9e8) != *(longlong *)(param_1 + 0xf9a0)) {
        *(longlong *)(lVar14 + 0x9e8) = *(longlong *)(param_1 + 0xf9a0);
        if ((int)param_3 == 0) {
          uVar27 = 0x2f;
          param_3 = (float ****)0x1;
          goto LAB_1800370f2;
        }
        iVar7 = 0x30;
LAB_1800370ea:
        param_3 = (float ****)(ulonglong)(iVar7 - uVar27);
      }
LAB_1800370ed:
      if ((int)param_3 != 0) goto LAB_1800370f2;
    }
    else {
      bVar39 = *(longlong *)(lVar14 + 0x8f0) != 0;
      if (bVar39) {
        *(undefined8 *)(lVar14 + 0x8f0) = 0;
      }
      uVar36 = (uint)bVar39;
      if (*(longlong *)(lVar14 + 0x8f8) == 0) {
LAB_180036c1d:
        uVar32 = 3;
        lVar30 = 0x10;
      }
      else {
        *(undefined8 *)(lVar14 + 0x8f8) = 0;
        if (bVar39) {
          uVar36 = 2;
          goto LAB_180036c1d;
        }
        lVar30 = 0x11;
        uVar36 = 1;
        uVar32 = 2;
      }
      uVar8 = uVar36;
      if ((*(longlong *)(lVar14 + 0x900) != 0) &&
         (*(undefined8 *)(lVar14 + 0x900) = 0, uVar8 = uVar32, uVar36 == 0)) {
        lVar30 = 0x12;
        uVar8 = 1;
      }
      if (*(longlong *)(lVar14 + 0x908) != 0) {
        *(undefined8 *)(lVar14 + 0x908) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x13;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x14 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x910) != 0) {
        *(undefined8 *)(lVar14 + 0x910) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x14;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x15 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x918) != 0) {
        *(undefined8 *)(lVar14 + 0x918) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x15;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x16 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x920) != 0) {
        *(undefined8 *)(lVar14 + 0x920) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x16;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x17 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x928) != 0) {
        *(undefined8 *)(lVar14 + 0x928) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x17;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x18 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x930) != 0) {
        *(undefined8 *)(lVar14 + 0x930) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x18;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x19 - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x938) != 0) {
        *(undefined8 *)(lVar14 + 0x938) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x19;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1a - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x940) != 0) {
        *(undefined8 *)(lVar14 + 0x940) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x1a;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1b - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x948) != 0) {
        *(undefined8 *)(lVar14 + 0x948) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x1b;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1c - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x950) != 0) {
        *(undefined8 *)(lVar14 + 0x950) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x1c;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1d - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x958) != 0) {
        *(undefined8 *)(lVar14 + 0x958) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x1d;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1e - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x960) != 0) {
        *(undefined8 *)(lVar14 + 0x960) = 0;
        if (uVar8 == 0) {
          lVar30 = 0x1e;
          uVar8 = 1;
        }
        else {
          uVar8 = 0x1f - (int)lVar30;
        }
      }
      if (*(longlong *)(lVar14 + 0x968) == 0) {
LAB_180036e36:
        if (uVar8 != 0) goto LAB_180036e3a;
      }
      else {
        *(undefined8 *)(lVar14 + 0x968) = 0;
        if (uVar8 != 0) {
          uVar8 = 0x20 - (int)lVar30;
          goto LAB_180036e36;
        }
        lVar30 = 0x1f;
        uVar8 = 1;
LAB_180036e3a:
        (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x40))
                  (*(longlong **)(lVar14 + 0x6b8),lVar30,uVar8,lVar14 + (lVar30 + 0x10e) * 8);
      }
      lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
      bVar39 = *(longlong *)(lVar14 + 0x870) != *(longlong *)(param_1 + 0xf9a8);
      if (bVar39) {
        *(longlong *)(lVar14 + 0x870) = *(longlong *)(param_1 + 0xf9a8);
      }
      pppppppfVar33 = (float *******)(ulonglong)bVar39;
      if (*(longlong *)(lVar14 + 0x878) == 0) {
LAB_180036ead:
        pppppppfVar15 = (float *******)0x3;
      }
      else {
        *(undefined8 *)(lVar14 + 0x878) = 0;
        if (bVar39) {
          pppppppfVar33 = (float *******)0x2;
          goto LAB_180036ead;
        }
        pppppppfVar33 = (float *******)0x1;
        pppppppfVar15 = (float *******)0x2;
        uVar27 = 1;
      }
      param_3 = (float ****)pppppppfVar33;
      if ((*(longlong *)(lVar14 + 0x880) != 0) &&
         (*(undefined8 *)(lVar14 + 0x880) = 0, param_3 = (float ****)pppppppfVar15,
         (int)pppppppfVar33 == 0)) {
        uVar27 = 2;
        param_3 = (float ****)(float *******)0x1;
      }
      if (*(longlong *)(lVar14 + 0x888) != 0) {
        *(undefined8 *)(lVar14 + 0x888) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 3;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(4 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x890) != 0) {
        *(undefined8 *)(lVar14 + 0x890) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 4;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(5 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x898) != 0) {
        *(undefined8 *)(lVar14 + 0x898) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 5;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(6 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8a0) != 0) {
        *(undefined8 *)(lVar14 + 0x8a0) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 6;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(7 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8a8) != 0) {
        *(undefined8 *)(lVar14 + 0x8a8) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 7;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(8 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8b0) != 0) {
        *(undefined8 *)(lVar14 + 0x8b0) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 8;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(9 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8b8) != 0) {
        *(undefined8 *)(lVar14 + 0x8b8) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 9;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(10 - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8c0) != 0) {
        *(undefined8 *)(lVar14 + 0x8c0) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 10;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xb - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8c8) != 0) {
        *(undefined8 *)(lVar14 + 0x8c8) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 0xb;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xc - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8d0) != 0) {
        *(undefined8 *)(lVar14 + 0x8d0) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 0xc;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xd - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8d8) != 0) {
        *(undefined8 *)(lVar14 + 0x8d8) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 0xd;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xe - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8e0) != 0) {
        *(undefined8 *)(lVar14 + 0x8e0) = 0;
        if ((int)param_3 == 0) {
          uVar27 = 0xe;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xf - uVar27);
        }
      }
      if (*(longlong *)(lVar14 + 0x8e8) == 0) goto LAB_1800370ed;
      *(undefined8 *)(lVar14 + 0x8e8) = 0;
      if ((int)param_3 != 0) {
        iVar7 = 0x10;
        goto LAB_1800370ea;
      }
      uVar27 = 0xf;
      param_3 = (float ****)0x1;
LAB_1800370f2:
      (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x40))
                (*(longlong **)(lVar14 + 0x6b8),uVar27,param_3,
                 lVar14 + ((ulonglong)uVar27 + 0x10e) * 8);
    }
    *(undefined1 *)(param_1 + 0xf689) = 0;
  }
  if (((*(char *)(param_1 + 0xf6c0) != '\0') || (bVar38 != false)) &&
     (*(char *)(param_1 + 0x7662) == '\0')) {
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    uVar13 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    bVar39 = *(longlong *)(uVar13 + 0x810 + lVar14) != *(longlong *)(param_1 + 0xfba0);
    if (bVar39) {
      *(longlong *)(uVar13 + 0x810 + lVar14) = *(longlong *)(param_1 + 0xfba0);
    }
    uVar36 = (uint)bVar39;
    if (*(longlong *)(uVar13 + 0x818 + lVar14) == *(longlong *)(param_1 + 0xfba8)) {
LAB_180037194:
      uVar27 = 3;
    }
    else {
      *(longlong *)(uVar13 + 0x818 + lVar14) = *(longlong *)(param_1 + 0xfba8);
      if (bVar39) {
        uVar36 = 2;
        goto LAB_180037194;
      }
      uVar28 = 1;
      uVar36 = 1;
      uVar27 = 2;
    }
    uVar32 = uVar36;
    if ((*(longlong *)(uVar13 + 0x820 + lVar14) != *(longlong *)(param_1 + 0xfbb0)) &&
       (*(longlong *)(uVar13 + 0x820 + lVar14) = *(longlong *)(param_1 + 0xfbb0), uVar32 = uVar27,
       uVar36 == 0)) {
      uVar28 = 2;
      uVar32 = 1;
    }
    if (*(longlong *)(uVar13 + 0x828 + lVar14) == *(longlong *)(param_1 + 0xfbb8)) {
LAB_1800371f8:
      if (uVar32 != 0) goto LAB_1800371fd;
    }
    else {
      *(longlong *)(uVar13 + 0x828 + lVar14) = *(longlong *)(param_1 + 0xfbb8);
      if (uVar32 != 0) {
        uVar32 = 4 - (int)uVar28;
        goto LAB_1800371f8;
      }
      uVar28 = 3;
      uVar32 = 1;
LAB_1800371fd:
      plVar35 = *(longlong **)(uVar13 + 0x6b8 + lVar14);
      (**(code **)(*plVar35 + 200))(plVar35,uVar28,uVar32,(uVar28 << 3 | uVar13) + 0x810 + lVar14);
    }
    lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
    bVar39 = *(longlong *)(lVar14 + 0x838) != *(longlong *)(param_1 + 0xfbc8);
    if (bVar39) {
      *(longlong *)(lVar14 + 0x838) = *(longlong *)(param_1 + 0xfbc8);
    }
    uVar36 = (uint)bVar39;
    if (*(longlong *)(lVar14 + 0x840) == *(longlong *)(param_1 + 0xfbd0)) {
LAB_180037283:
      uVar27 = 3;
      uVar32 = 5;
    }
    else {
      *(longlong *)(lVar14 + 0x840) = *(longlong *)(param_1 + 0xfbd0);
      if (bVar39) {
        uVar36 = 2;
        goto LAB_180037283;
      }
      uVar32 = 6;
      uVar36 = 1;
      uVar27 = 2;
    }
    uVar8 = uVar36;
    if ((*(longlong *)(lVar14 + 0x848) != *(longlong *)(param_1 + 0xfbd8)) &&
       (*(longlong *)(lVar14 + 0x848) = *(longlong *)(param_1 + 0xfbd8), uVar8 = uVar27, uVar36 == 0
       )) {
      uVar32 = 7;
      uVar8 = 1;
    }
    if (*(longlong *)(lVar14 + 0x850) == *(longlong *)(param_1 + 0xfbe0)) {
LAB_1800372e5:
      if (uVar8 != 0) goto LAB_1800372ea;
    }
    else {
      *(longlong *)(lVar14 + 0x850) = *(longlong *)(param_1 + 0xfbe0);
      if (uVar8 != 0) {
        uVar8 = 9 - uVar32;
        goto LAB_1800372e5;
      }
      uVar32 = 8;
      uVar8 = 1;
LAB_1800372ea:
      (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 200))
                (*(longlong **)(lVar14 + 0x6b8),uVar32,uVar8,
                 lVar14 + ((ulonglong)uVar32 + 0x102) * 8);
    }
    lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
    bVar39 = *(longlong *)(lVar14 + 0x860) != *(longlong *)(param_1 + 0xfbf0);
    if (bVar39) {
      *(longlong *)(lVar14 + 0x860) = *(longlong *)(param_1 + 0xfbf0);
    }
    param_3 = (float ****)(ulonglong)bVar39;
    if (*(longlong *)(lVar14 + 0x868) == *(longlong *)(param_1 + 0xfbf8)) {
LAB_180037367:
      uVar36 = 3;
      uVar27 = 10;
    }
    else {
      *(longlong *)(lVar14 + 0x868) = *(longlong *)(param_1 + 0xfbf8);
      if (bVar39) {
        param_3 = (float ****)0x2;
        goto LAB_180037367;
      }
      uVar27 = 0xb;
      param_3 = (float ****)0x1;
      uVar36 = 2;
    }
    if (*(longlong *)(lVar14 + 0x870) != *(longlong *)(param_1 + 0xfc00)) {
      *(longlong *)(lVar14 + 0x870) = *(longlong *)(param_1 + 0xfc00);
      if ((int)param_3 == 0) {
        uVar27 = 0xc;
        param_3 = (float ****)0x1;
      }
      else {
        param_3 = (float ****)(ulonglong)uVar36;
      }
    }
    if (*(longlong *)(lVar14 + 0x878) == *(longlong *)(param_1 + 0xfc08)) {
LAB_1800373c9:
      if ((int)param_3 != 0) goto LAB_1800373ce;
    }
    else {
      *(longlong *)(lVar14 + 0x878) = *(longlong *)(param_1 + 0xfc08);
      if ((int)param_3 != 0) {
        param_3 = (float ****)(ulonglong)(0xe - uVar27);
        goto LAB_1800373c9;
      }
      uVar27 = 0xd;
      param_3 = (float ****)0x1;
LAB_1800373ce:
      (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 200))
                (*(longlong **)(lVar14 + 0x6b8),uVar27,param_3,
                 lVar14 + ((ulonglong)uVar27 + 0x102) * 8);
    }
    *(undefined1 *)(param_1 + 0xf6c0) = 0;
  }
  if ((*(char *)(param_1 + 0xf68a) != '\0') || (bVar38 != false)) {
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    bVar39 = *(char *)(param_1 + 0x765d) == '\0';
    lVar30 = *(longlong *)(param_1 + 0xfcb0);
    lVar16 = 0xfc68;
    if (bVar39) {
      lVar16 = 0xfb00;
    }
    local_80 = *(float *******)(param_1 + lVar16);
    lVar16 = 0xfc70;
    if (bVar39) {
      lVar16 = 0xfb08;
    }
    lStack_78 = *(longlong *)(param_1 + lVar16);
    lVar16 = 0xfc78;
    if (bVar39) {
      lVar16 = 0xfb10;
    }
    local_70._0_8_ = *(longlong *)(param_1 + lVar16);
    lVar16 = 0xfc80;
    if (bVar39) {
      lVar16 = 0xfb18;
    }
    local_70._8_8_ = *(longlong *)(param_1 + lVar16);
    lVar16 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    cVar5 = *(float ********)(lVar16 + 0xbc0 + lVar14) != (float *******)local_80;
    if ((bool)cVar5) {
      *(float *******)(lVar16 + 0xbc0 + lVar14) = local_80;
    }
    if (*(longlong *)(lVar16 + 0xbc8 + lVar14) != lStack_78) {
      *(longlong *)(lVar16 + 0xbc8 + lVar14) = lStack_78;
      cVar5 = cVar5 + '\x01';
    }
    if (*(longlong *)(lVar16 + 0xbd0 + lVar14) != local_70._0_8_) {
      *(undefined8 *)(lVar16 + 0xbd0 + lVar14) = local_70._0_8_;
      cVar5 = cVar5 + '\x01';
    }
    if (*(longlong *)(lVar16 + 0xbd8 + lVar14) != local_70._8_8_) {
      *(undefined8 *)(lVar16 + 0xbd8 + lVar14) = local_70._8_8_;
      cVar5 = cVar5 + '\x01';
    }
    if ((cVar5 != '\0') ||
       (param_3 = (float ****)local_80, lVar30 != *(longlong *)(lVar16 + 0xbe0 + lVar14))) {
      plVar35 = *(longlong **)(lVar16 + 0x6b8 + lVar14);
      param_3 = (float ****)&local_80;
      (**(code **)(*plVar35 + 0x108))(plVar35,4,param_3,lVar30);
      *(longlong *)(lVar16 + 0xbe0 + lVar14) = lVar30;
    }
    *(undefined1 *)(param_1 + 0xf68a) = 0;
  }
  if ((*(char *)(param_1 + 0xf68b) != '\0') || (bVar38 != false)) {
    param_3 = (float ****)(param_1 + 0x10420);
    if (*(char *)(param_1 + 0x7662) == '\0') {
      if (*(char *)(param_1 + 0x766b) == '\0') {
        uVar9 = *(undefined4 *)(param_1 + 0x7e0);
        auVar40 = *(undefined1 (*) [16])(param_1 + 0x7c0);
        *param_3 = (float ***)*(float *******)(param_1 + 0x7b0);
        *(undefined8 *)(param_1 + 0x10428) = *(undefined8 *)(param_1 + 0x7b8);
        uVar10 = *(undefined8 *)(param_1 + 2000);
        uVar11 = *(undefined8 *)(param_1 + 0x7d8);
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 0xbb0);
        auVar40 = *(undefined1 (*) [16])(param_1 + 0xb90);
        *param_3 = (float ***)*(float *******)(param_1 + 0xb80);
        *(undefined8 *)(param_1 + 0x10428) = *(undefined8 *)(param_1 + 0xb88);
        uVar10 = *(undefined8 *)(param_1 + 0xba0);
        uVar11 = *(undefined8 *)(param_1 + 0xba8);
      }
      *(undefined1 (*) [16])(param_1 + 0x10430) = auVar40;
      *(undefined8 *)(param_1 + 0x10440) = uVar10;
      *(undefined8 *)(param_1 + 0x10448) = uVar11;
      *(undefined4 *)(param_1 + 0x10450) = uVar9;
      bVar6 = *(byte *)(param_1 + 0x75a0);
    }
    else {
      *param_3 = (float ***)*(float *******)(param_1 + 0xbb4);
      *(undefined8 *)(param_1 + 0x10428) = *(undefined8 *)(param_1 + 0xbbc);
      *(undefined1 (*) [16])(param_1 + 0x10430) = *(undefined1 (*) [16])(param_1 + 0xbc4);
      *(undefined8 *)(param_1 + 0x10440) = *(undefined8 *)(param_1 + 0xbd4);
      *(undefined8 *)(param_1 + 0x10448) = *(undefined8 *)(param_1 + 0xbdc);
      *(undefined4 *)(param_1 + 0x10450) = *(undefined4 *)(param_1 + 0xbe4);
      bVar6 = *(byte *)(param_1 + 0x75a1);
    }
    *(byte *)(param_1 + 0x10430) = *(byte *)(param_1 + 0x10430) & *(byte *)(param_1 + 0x75a2);
    *(byte *)(param_1 + 0x10431) = *(byte *)(param_1 + 0x10431) & *(byte *)(param_1 + 0x75a2);
    FUN_1800d9ff0(*(longlong *)(param_1 + 0xf6d0),(ulonglong)*(uint *)(param_1 + 0x18),
                  (int *)param_3,(uint)bVar6);
    *(undefined1 *)(param_1 + 0xf68b) = 0;
  }
  if ((*(char *)(param_1 + 0xf68c) != '\0') || (cVar5 = '\0', bVar38 != false)) {
    if (*(uint *)(param_1 + 0xe5c) < 2) {
      iVar7 = -1;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xe58);
    }
    lVar14 = 0;
    *(uint *)(param_1 + 0x10454) = (uint)(*(int *)(param_1 + 0xe9c) == 1);
    do {
      plVar35 = *(longlong **)(param_1 + 0xf9b0 + lVar14 * 8);
      if (plVar35 != (longlong *)0x0) {
        lVar30 = lVar14 * 0x20;
        if (*(char *)(param_1 + 0x766a) == '\0') {
          if (*(char *)(param_1 + 0x7662) == '\0') {
            cVar5 = (**(code **)(*plVar35 + 0x80))();
            lVar16 = 0xbe8;
            if (cVar5 == '\0') {
              lVar16 = 0xc68;
            }
            goto LAB_1800376ad;
          }
          puVar26 = (undefined4 *)(param_1 + 0xde8);
        }
        else if (*(char *)(param_1 + 0x7662) == '\0') {
          cVar5 = (**(code **)(*plVar35 + 0x80))();
          lVar16 = 0xce8;
          if (cVar5 == '\0') {
            lVar16 = 0xd68;
          }
LAB_1800376ad:
          puVar26 = (undefined4 *)(param_1 + lVar30 + lVar16);
        }
        else {
          puVar26 = (undefined4 *)(param_1 + 0xde8);
        }
        *(undefined4 *)(param_1 + 0x1045c + lVar30) = *puVar26;
        *(undefined4 *)(param_1 + 0x10460 + lVar30) = puVar26[1];
        *(undefined4 *)(param_1 + 0x10464 + lVar30) = puVar26[2];
        *(undefined4 *)(param_1 + 0x10468 + lVar30) = puVar26[3];
        *(undefined4 *)(param_1 + 0x1046c + lVar30) = puVar26[4];
        *(undefined4 *)(param_1 + 0x10470 + lVar30) = puVar26[5];
        *(undefined4 *)(param_1 + 0x10474 + lVar30) = puVar26[6];
        *(undefined1 *)(param_1 + 0x10478 + lVar30) = *(undefined1 *)(puVar26 + 7);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 4);
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    lVar16 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    lVar30 = FUN_1800da94c((longlong *)(lVar14 + 0xc38 + lVar16),(int *)(param_1 + 0x10454));
    pppppppfVar33 = (float *******)(param_1 + 0xe80);
    if (((lVar30 != *(longlong *)(lVar16 + 0x6e0 + lVar14)) ||
        (iVar7 != *(int *)(lVar16 + 0x6f4 + lVar14))) ||
       ((pppppppfVar33 != (float *******)0x0 &&
        ((((*(float *)pppppppfVar33 != *(float *)(lVar16 + 0x6f8 + lVar14) ||
           (*(int *)(param_1 + 0xe84) != *(int *)(lVar16 + 0x6fc + lVar14))) ||
          (*(int *)(param_1 + 0xe88) != *(int *)(lVar16 + 0x700 + lVar14))) ||
         (*(int *)(param_1 + 0xe8c) != *(int *)(lVar16 + 0x704 + lVar14))))))) {
      plVar35 = *(longlong **)(lVar16 + 0x6b8 + lVar14);
      param_3 = (float ****)pppppppfVar33;
      (**(code **)(*plVar35 + 0x118))(plVar35,lVar30,pppppppfVar33,iVar7);
      *(longlong *)(lVar16 + 0x6e0 + lVar14) = lVar30;
      *(int *)(lVar16 + 0x6f4 + lVar14) = iVar7;
      if (pppppppfVar33 != (float *******)0x0) {
        *(float *)(lVar16 + 0x6f8 + lVar14) = *(float *)pppppppfVar33;
        *(undefined4 *)(lVar16 + 0x6fc + lVar14) = *(undefined4 *)(param_1 + 0xe90);
        *(undefined4 *)(lVar16 + 0x700 + lVar14) = *(undefined4 *)(param_1 + 0xea0);
        *(undefined4 *)(lVar16 + 0x704 + lVar14) = *(undefined4 *)(param_1 + 0xeb0);
      }
    }
    *(undefined1 *)(param_1 + 0xf68c) = 0;
    cVar5 = (char)local_res8[0];
  }
  iVar7 = 0;
  if ((*(char *)(param_1 + 0xf68d) != '\0') || (cVar37 = '\0', cVar5 != '\0')) {
    *(undefined4 *)(param_1 + 0xe3c) = 0;
    *(undefined4 *)(param_1 + 0xe14) = 0;
    if (*(longlong *)(param_1 + 0xf9d0) != 0) {
      if (*(int *)(&DAT_1800fca90 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4
                  ) != 0x20) {
        iVar7 = (int)((float)((1 << ((byte)*(int *)(&DAT_1800fca90 +
                                                   (ulonglong)
                                                   *(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c)
                                                   * 4) & 0x1f)) + -1) * *(float *)(param_1 + 0xe90)
                     );
      }
      *(int *)(param_1 + 0xe3c) = iVar7;
      *(int *)(param_1 + 0xe14) = iVar7;
    }
    if (*(char *)(param_1 + 0x7662) == '\0') {
      lVar14 = 0xe30;
      if (*(char *)(param_1 + 0x7668) == '\0') {
        lVar14 = 0xe08;
      }
      puVar21 = (uint *)(param_1 + lVar14);
    }
    else {
      puVar21 = &DAT_18010d408;
    }
    lVar14 = *(longlong *)(param_1 + 0xf6d0);
    *(uint *)(param_1 + 0x1055c) = *puVar21;
    *(uint *)(param_1 + 0x10560) = puVar21[1];
    *(uint *)(param_1 + 0x10564) = puVar21[2];
    *(uint *)(param_1 + 0x10568) = puVar21[3];
    *(uint *)(param_1 + 0x1056c) = puVar21[4];
    *(uint *)(param_1 + 0x10570) = puVar21[5];
    *(uint *)(param_1 + 0x10574) = puVar21[6];
    *(uint *)(param_1 + 0x10578) = puVar21[7];
    *(uint *)(param_1 + 0x1057c) = puVar21[8];
    *(uint *)(param_1 + 0x10580) = puVar21[9];
    lVar16 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    lVar30 = FUN_1800db818((longlong *)(lVar14 + 0xc58 + lVar16),(uint *)(param_1 + 0x1055c));
    if (lVar30 != *(longlong *)(lVar16 + 0x708 + lVar14)) {
      (**(code **)(**(longlong **)(lVar16 + 0x6b8 + lVar14) + 0x158))();
      *(longlong *)(lVar16 + 0x708 + lVar14) = lVar30;
    }
    *(undefined1 *)(param_1 + 0xf68d) = 0;
    cVar37 = (char)local_res8[0];
  }
  if ((*(char *)(param_1 + 0xf68e) != '\0') || (cVar37 != '\0')) {
    if ((*(char *)(param_1 + 0x7662) == '\0') &&
       ((*(int *)(param_1 + 0x763c) != 0 || ((*(byte *)(param_1 + 0x7654) & 1) != 0)))) {
      puVar31 = (undefined8 *)(param_1 + 0xee0);
    }
    else {
      puVar31 = (undefined8 *)(param_1 + 0xef8);
    }
    param_3 = (float ****)(param_1 + 0xfd88);
    uVar10 = puVar31[1];
    *param_3 = (float ***)*puVar31;
    *(undefined8 *)(param_1 + 0xfd90) = uVar10;
    *(undefined8 *)(param_1 + 0xfd98) = puVar31[2];
    if (0xafff < *(int *)(param_1 + 0xf7e0)) {
      *(float *)param_3 = *(float *)(param_1 + 0xf10) + *(float *)param_3;
      *(float *)(param_1 + 0xfd8c) = *(float *)(param_1 + 0xfd8c) + *(float *)(param_1 + 0xf14);
    }
    if (*(int *)(param_1 + 0x763c) == 0) {
      *(undefined4 *)(param_1 + 0xfd98) = 0;
      *(undefined4 *)(param_1 + 0xfd9c) = 0x3f800000;
    }
    FUN_1800da1dc(*(longlong *)(param_1 + 0xf6d0),(ulonglong)*(uint *)(param_1 + 0x18),
                  (float *)param_3);
    *(undefined1 *)(param_1 + 0xf68e) = 0;
  }
  if ((*(char *)(param_1 + 0x10588) != '\0') || (cVar37 != '\0')) {
    param_3 = (float ****)(ulonglong)*(uint *)(param_1 + 0xfd80);
    FUN_1800da5c8(*(longlong *)(param_1 + 0xf6d0),(ulonglong)*(uint *)(param_1 + 0x18),
                  *(uint *)(param_1 + 0xfd80),*(longlong *)(param_1 + 0xfcb8),
                  *(longlong *)(param_1 + 0xfcc0),*(longlong *)(param_1 + 0xfcc8),
                  *(longlong *)(param_1 + 0xfcd0));
    *(undefined1 *)(param_1 + 0x10588) = 0;
  }
  uVar36 = *(uint *)(param_1 + 0xf684);
  if ((uVar36 != 0) || (cVar37 != '\0')) {
    if (*(char *)(param_1 + 0x7662) == '\0') {
      uVar27 = 0;
      if (uVar36 != 0) {
        for (; (uVar36 >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
        }
      }
      local_res18[0] = uVar36;
      if (uVar36 != 0) {
        pbVar2 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar27 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar27 & 7));
        do {
          uVar28 = (ulonglong)(uVar27 & 0xff);
          bVar6 = *(byte *)(param_1 + 0x733 + uVar28 * 8);
          uVar36 = *(uint *)(param_1 + 0x734 + uVar28 * 8);
          if (uVar36 < bVar6) {
            fVar41 = (float)bVar6;
          }
          else {
            fVar41 = (float)uVar36;
          }
          lVar14 = uVar28 * 0x34;
          *(float *)(param_1 + 0xdc + lVar14) = fVar41;
          bVar6 = *(byte *)(param_1 + 0x730 + uVar28 * 8);
          bVar19 = *(byte *)(param_1 + 0x731 + uVar28 * 8);
          bVar1 = *(byte *)(param_1 + 0x732 + uVar28 * 8);
          if (bVar6 != 2) {
            fVar41 = 3.4028235e+38;
          }
          *(float *)(param_1 + 0xe0 + lVar14) = fVar41;
          bVar23 = 0;
          if (bVar6 != 2) {
            bVar23 = bVar6;
          }
          if ((bVar19 == 2) || (bVar1 == 2)) {
            puVar31 = (undefined8 *)(param_1 + 0xb0 + lVar14);
            *(undefined4 *)(param_1 + 0x420 + lVar14) = *(undefined4 *)(param_1 + 0xe0 + lVar14);
            *(undefined4 *)puVar31 = 0x55;
            if ((bVar19 != 2) && (bVar1 != 2)) goto LAB_180037b9e;
            uVar9 = 0xd5;
          }
          else {
            puVar31 = (undefined8 *)(param_1 + 0xb0 + lVar14);
            *(undefined4 *)puVar31 =
                 *(undefined4 *)
                  (&DAT_1800fc280 +
                  (((ulonglong)bVar1 * 2 | (ulonglong)bVar19) * 2 | (ulonglong)bVar23) * 4);
            *(undefined4 *)(param_1 + 0x420 + lVar14) = *(undefined4 *)(param_1 + 0xe0 + lVar14);
LAB_180037b9e:
            uVar9 = *(undefined4 *)
                     (&DAT_1800fc260 +
                     (((ulonglong)bVar1 * 2 | (ulonglong)bVar19) * 2 | (ulonglong)bVar23) * 4);
          }
          *(undefined4 *)(param_1 + 0x3f0 + lVar14) = uVar9;
          if ((byte)(*(char *)(param_1 + 0x7550 + uVar28 * 4) - 5U) < 2) {
            puVar31 = (undefined8 *)(param_1 + 0x3f0 + lVar14);
          }
          uVar10 = puVar31[1];
          puVar21 = (uint *)(param_1 + 0xfda0 + lVar14);
          *(undefined8 *)puVar21 = *puVar31;
          *(undefined8 *)(puVar21 + 2) = uVar10;
          uVar10 = puVar31[3];
          *(undefined8 *)(puVar21 + 4) = puVar31[2];
          *(undefined8 *)(puVar21 + 6) = uVar10;
          uVar10 = puVar31[5];
          *(undefined8 *)(puVar21 + 8) = puVar31[4];
          *(undefined8 *)(puVar21 + 10) = uVar10;
          puVar21[0xc] = *(uint *)(puVar31 + 6);
          plVar17 = (longlong *)
                    FUN_1800dbaf0((longlong *)(*(longlong *)(param_1 + 0xf6d8) + 0x628),puVar21);
          plVar35 = *(longlong **)(param_1 + 0xfb20 + uVar28 * 8);
          if (plVar17 != plVar35) {
            if (plVar35 != (longlong *)0x0) {
              lVar14 = *(longlong *)(param_1 + 0xf6d8);
              (**(code **)(*plVar35 + 0x38))(plVar35,&local_80);
              lVar14 = FUN_1800dbd00((longlong *)(lVar14 + 0x628),(uint *)&local_80);
              if (lVar14 != 0) {
                uVar13 = 0;
                do {
                  if (*(longlong **)(lVar14 + 0x20 + uVar13 * 0x30) == plVar35) {
                    *(undefined1 *)(lVar14 + 0x28 + uVar13 * 0x30) = 0;
                    break;
                  }
                  uVar36 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar36;
                } while (uVar36 < 0x14);
              }
            }
            *(longlong **)(param_1 + 0xfb20 + uVar28 * 8) = plVar17;
          }
          pbVar2 = (byte *)(param_1 + 0xf684 + ((longlong)(int)(uVar27 & 0xff) >> 3));
          *pbVar2 = *pbVar2 & ~('\x01' << (uVar27 & 7));
          uVar27 = 0;
          if (local_res18[0] != 0) {
            for (; (local_res18[0] >> uVar27 & 1) == 0; uVar27 = uVar27 + 1) {
            }
          }
          if (local_res18[0] == 0) break;
          pbVar2 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar27 >> 3));
          *pbVar2 = *pbVar2 & ~('\x01' << (uVar27 & 7));
        } while( true );
      }
      lVar30 = 0;
      lVar14 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0 + *(longlong *)(param_1 + 0xf6d0);
      bVar38 = *(longlong *)(lVar14 + 0x790) != *(longlong *)(param_1 + 0xfb20);
      if (bVar38) {
        *(longlong *)(lVar14 + 0x790) = *(longlong *)(param_1 + 0xfb20);
      }
      param_3 = (float ****)(ulonglong)bVar38;
      if (*(longlong *)(lVar14 + 0x798) == *(longlong *)(param_1 + 0xfb28)) {
LAB_180037cf8:
        uVar36 = 3;
      }
      else {
        *(longlong *)(lVar14 + 0x798) = *(longlong *)(param_1 + 0xfb28);
        if (bVar38) {
          param_3 = (float ****)0x2;
          goto LAB_180037cf8;
        }
        lVar30 = 1;
        param_3 = (float ****)0x1;
        uVar36 = 2;
      }
      if (*(longlong *)(lVar14 + 0x7a0) != *(longlong *)(param_1 + 0xfb30)) {
        *(longlong *)(lVar14 + 0x7a0) = *(longlong *)(param_1 + 0xfb30);
        if ((int)param_3 == 0) {
          lVar30 = 2;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)uVar36;
        }
      }
      if (*(longlong *)(lVar14 + 0x7a8) != *(longlong *)(param_1 + 0xfb38)) {
        *(longlong *)(lVar14 + 0x7a8) = *(longlong *)(param_1 + 0xfb38);
        if ((int)param_3 == 0) {
          lVar30 = 3;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(4 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7b0) != *(longlong *)(param_1 + 0xfb40)) {
        *(longlong *)(lVar14 + 0x7b0) = *(longlong *)(param_1 + 0xfb40);
        if ((int)param_3 == 0) {
          lVar30 = 4;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(5 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7b8) != *(longlong *)(param_1 + 0xfb48)) {
        *(longlong *)(lVar14 + 0x7b8) = *(longlong *)(param_1 + 0xfb48);
        if ((int)param_3 == 0) {
          lVar30 = 5;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(6 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7c0) != *(longlong *)(param_1 + 0xfb50)) {
        *(longlong *)(lVar14 + 0x7c0) = *(longlong *)(param_1 + 0xfb50);
        if ((int)param_3 == 0) {
          lVar30 = 6;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(7 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7c8) != *(longlong *)(param_1 + 0xfb58)) {
        *(longlong *)(lVar14 + 0x7c8) = *(longlong *)(param_1 + 0xfb58);
        if ((int)param_3 == 0) {
          lVar30 = 7;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(8 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 2000) != *(longlong *)(param_1 + 0xfb60)) {
        *(longlong *)(lVar14 + 2000) = *(longlong *)(param_1 + 0xfb60);
        if ((int)param_3 == 0) {
          lVar30 = 8;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(9 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7d8) != *(longlong *)(param_1 + 0xfb68)) {
        *(longlong *)(lVar14 + 0x7d8) = *(longlong *)(param_1 + 0xfb68);
        if ((int)param_3 == 0) {
          lVar30 = 9;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(10 - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7e0) != *(longlong *)(param_1 + 0xfb70)) {
        *(longlong *)(lVar14 + 0x7e0) = *(longlong *)(param_1 + 0xfb70);
        if ((int)param_3 == 0) {
          lVar30 = 10;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xb - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7e8) != *(longlong *)(param_1 + 0xfb78)) {
        *(longlong *)(lVar14 + 0x7e8) = *(longlong *)(param_1 + 0xfb78);
        if ((int)param_3 == 0) {
          lVar30 = 0xb;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xc - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7f0) != *(longlong *)(param_1 + 0xfb80)) {
        *(longlong *)(lVar14 + 0x7f0) = *(longlong *)(param_1 + 0xfb80);
        if ((int)param_3 == 0) {
          lVar30 = 0xc;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xd - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x7f8) != *(longlong *)(param_1 + 0xfb88)) {
        *(longlong *)(lVar14 + 0x7f8) = *(longlong *)(param_1 + 0xfb88);
        if ((int)param_3 == 0) {
          lVar30 = 0xd;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xe - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x800) != *(longlong *)(param_1 + 0xfb90)) {
        *(longlong *)(lVar14 + 0x800) = *(longlong *)(param_1 + 0xfb90);
        if ((int)param_3 == 0) {
          lVar30 = 0xe;
          param_3 = (float ****)0x1;
        }
        else {
          param_3 = (float ****)(ulonglong)(0xf - (int)lVar30);
        }
      }
      if (*(longlong *)(lVar14 + 0x808) == *(longlong *)(param_1 + 0xfb98)) {
LAB_180037f8c:
        if ((int)param_3 == 0) goto LAB_180037ffd;
      }
      else {
        *(longlong *)(lVar14 + 0x808) = *(longlong *)(param_1 + 0xfb98);
        if ((int)param_3 != 0) {
          param_3 = (float ****)(ulonglong)(0x10 - (int)lVar30);
          goto LAB_180037f8c;
        }
        lVar30 = 0xf;
        param_3 = (float ****)0x1;
      }
      (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x50))
                (*(longlong **)(lVar14 + 0x6b8),lVar30,param_3,lVar14 + (lVar30 + 0xf2) * 8);
    }
    else if (*(longlong *)(param_1 + 0xf9a8) != 0) {
      lVar30 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
      lVar14 = *(longlong *)(param_1 + 0xf6d0);
      plVar35 = (longlong *)(lVar14 + 0x790 + lVar30);
      if (*plVar35 != *(longlong *)(param_1 + 0xf720)) {
        *plVar35 = *(longlong *)(param_1 + 0xf720);
        param_3 = (float ****)0x1;
        plVar35 = *(longlong **)(lVar30 + 0x6b8 + lVar14);
        (**(code **)(*plVar35 + 0x50))(plVar35,0);
      }
      *(uint *)(param_1 + 0xf684) = *(uint *)(param_1 + 0xf684) & 0xfffffffe;
    }
  }
LAB_180037ffd:
  cVar5 = (char)local_res8[0];
  if ((*(uint *)(param_1 + 0xf6bc) == 0) && ((char)local_res8[0] == '\0')) goto LAB_18003829a;
  local_res18[0] = *(uint *)(param_1 + 0xf6bc) & 0xf;
  uVar36 = 0;
  if (local_res18[0] != 0) {
    for (; (local_res18[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
    }
  }
  if (local_res18[0] != 0) {
    pbVar2 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar36 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
    do {
      uVar28 = (ulonglong)(uVar36 & 0xff);
      bVar6 = *(byte *)(param_1 + 0x81b + uVar28 * 8);
      uVar36 = *(uint *)(param_1 + 0x81c + uVar28 * 8);
      if (uVar36 < bVar6) {
        fVar41 = (float)bVar6;
      }
      else {
        fVar41 = (float)uVar36;
      }
      lVar14 = uVar28 * 0x34;
      *(float *)(param_1 + 0x86c + lVar14) = fVar41;
      bVar6 = *(byte *)(param_1 + 0x819 + uVar28 * 8);
      bVar19 = *(byte *)(param_1 + 0x818 + uVar28 * 8);
      bVar1 = *(byte *)(param_1 + 0x81a + uVar28 * 8);
      *(undefined4 *)(param_1 + 0x870 + lVar14) = 0x7f7fffff;
      if ((bVar6 == 2) || (bVar1 == 2)) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)
                 (&DAT_1800fc280 +
                 (((ulonglong)bVar1 * 2 | (ulonglong)bVar6) * 2 | (ulonglong)bVar19) * 4);
      }
      *(undefined4 *)(lVar14 + 0x840 + param_1) = uVar9;
      puVar31 = (undefined8 *)(lVar14 + 0x840 + param_1);
      uVar10 = puVar31[1];
      uVar36 = *(uint *)(lVar14 + 0x870 + param_1);
      puVar21 = (uint *)(param_1 + 0x100e0 + lVar14);
      puVar20 = (undefined8 *)(lVar14 + 0x850 + param_1);
      uVar11 = *puVar20;
      uVar3 = puVar20[1];
      *(undefined8 *)puVar21 = *puVar31;
      *(undefined8 *)(puVar21 + 2) = uVar10;
      puVar31 = (undefined8 *)(lVar14 + 0x860 + param_1);
      uVar10 = *puVar31;
      uVar4 = puVar31[1];
      *(undefined8 *)(puVar21 + 4) = uVar11;
      *(undefined8 *)(puVar21 + 6) = uVar3;
      *(undefined8 *)(puVar21 + 8) = uVar10;
      *(undefined8 *)(puVar21 + 10) = uVar4;
      puVar21[0xc] = uVar36;
      plVar17 = (longlong *)
                FUN_1800dbaf0((longlong *)(*(longlong *)(param_1 + 0xf6d8) + 0x628),puVar21);
      plVar35 = *(longlong **)(param_1 + 0xfc88 + uVar28 * 8);
      if (plVar17 != plVar35) {
        if (plVar35 != (longlong *)0x0) {
          lVar14 = *(longlong *)(param_1 + 0xf6d8);
          (**(code **)(*plVar35 + 0x38))(plVar35,&local_80);
          lVar14 = FUN_1800dbd00((longlong *)(lVar14 + 0x628),(uint *)&local_80);
          if (lVar14 != 0) {
            uVar13 = 0;
            do {
              if (*(longlong **)(lVar14 + 0x20 + uVar13 * 0x30) == plVar35) {
                *(undefined1 *)(lVar14 + 0x28 + uVar13 * 0x30) = 0;
                break;
              }
              uVar36 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar36;
            } while (uVar36 < 0x14);
          }
        }
        *(longlong **)(param_1 + 0xfc88 + uVar28 * 8) = plVar17;
      }
      uVar36 = 0;
      if (local_res18[0] != 0) {
        for (; (local_res18[0] >> uVar36 & 1) == 0; uVar36 = uVar36 + 1) {
        }
      }
      if (local_res18[0] == 0) goto LAB_180038189;
      pbVar2 = (byte *)((longlong)local_res18 + ((longlong)(int)uVar36 >> 3));
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar36 & 7));
    } while( true );
  }
LAB_18003818e:
  uVar36 = 0;
  lVar14 = *(longlong *)(param_1 + 0xf6d0);
  uVar28 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
  bVar38 = *(longlong *)(uVar28 + 0x710 + lVar14) != *(longlong *)(param_1 + 0xfc88);
  if (bVar38) {
    *(longlong *)(uVar28 + 0x710 + lVar14) = *(longlong *)(param_1 + 0xfc88);
  }
  param_3 = (float ****)(ulonglong)bVar38;
  if (*(longlong *)(uVar28 + 0x718 + lVar14) == *(longlong *)(param_1 + 0xfc90)) {
LAB_1800381f8:
    uVar27 = 3;
  }
  else {
    *(longlong *)(uVar28 + 0x718 + lVar14) = *(longlong *)(param_1 + 0xfc90);
    if (bVar38) {
      param_3 = (float ****)0x2;
      goto LAB_1800381f8;
    }
    uVar36 = 1;
    param_3 = (float ****)0x1;
    uVar27 = 2;
  }
  if (*(longlong *)(uVar28 + 0x720 + lVar14) != *(longlong *)(param_1 + 0xfc98)) {
    *(longlong *)(uVar28 + 0x720 + lVar14) = *(longlong *)(param_1 + 0xfc98);
    if ((int)param_3 == 0) {
      uVar36 = 2;
      param_3 = (float ****)0x1;
    }
    else {
      param_3 = (float ****)(ulonglong)uVar27;
    }
  }
  if (*(longlong *)(uVar28 + 0x728 + lVar14) == *(longlong *)(param_1 + 0xfca0)) {
LAB_18003825c:
    if ((int)param_3 != 0) goto LAB_180038261;
  }
  else {
    *(longlong *)(uVar28 + 0x728 + lVar14) = *(longlong *)(param_1 + 0xfca0);
    if ((int)param_3 != 0) {
      param_3 = (float ****)(ulonglong)(4 - uVar36);
      goto LAB_18003825c;
    }
    uVar36 = 3;
    param_3 = (float ****)0x1;
LAB_180038261:
    plVar35 = *(longlong **)(uVar28 + 0x6b8 + lVar14);
    (**(code **)(*plVar35 + 0xd0))
              (plVar35,uVar36,param_3,((ulonglong)uVar36 << 3 | uVar28) + 0x710 + lVar14);
  }
  *(undefined4 *)(param_1 + 0xf6bc) = 0;
LAB_18003829a:
  if ((*(char *)(param_1 + 0xf68f) != '\0') || (cVar5 != '\0')) {
    FUN_1800da460(*(longlong *)(param_1 + 0xf6d0),(ulonglong)*(uint *)(param_1 + 0x18),param_3,0x10,
                  param_1 + 0xfcd8,param_1 + 0xfe8,param_1 + 0x102c);
    *(undefined1 *)(param_1 + 0xf68f) = 0;
  }
  if ((*(char *)(param_1 + 0xf690) != '\0') || (cVar5 != '\0')) {
    lVar14 = *(longlong *)(param_1 + 0xfd58);
    if (lVar14 == *(longlong *)(param_1 + 0xf710)) {
      iVar7 = 0x2a;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xfd70);
    }
    lVar16 = (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
    lVar30 = *(longlong *)(param_1 + 0xf6d0);
    if (((lVar14 != *(longlong *)(lVar16 + 0xb70 + lVar30)) ||
        (iVar7 != *(int *)(lVar16 + 0xb78 + lVar30))) || (*(int *)(lVar16 + 0xb7c + lVar30) != 0)) {
      *(longlong *)(lVar16 + 0xb70 + lVar30) = lVar14;
      *(int *)(lVar16 + 0xb78 + lVar30) = iVar7;
      *(undefined4 *)(lVar16 + 0xb7c + lVar30) = 0;
      plVar35 = *(longlong **)(lVar16 + 0x6b8 + lVar30);
      (**(code **)(*plVar35 + 0x98))(plVar35,lVar14,iVar7,0);
    }
    *(undefined1 *)(param_1 + 0xf690) = 0;
  }
  plVar35 = *(longlong **)(param_1 + 0xf9b0);
  if (plVar35 != (longlong *)0x0) {
    local_98 = (undefined8 *)0x0;
    bVar19 = (byte)*(int *)(param_1 + 0xf9d8);
    bVar6 = bVar19 & 0x1f;
    uVar36 = *(uint *)((longlong)plVar35 + 0x24) >> bVar6;
    if (*(uint *)((longlong)plVar35 + 0x24) >> bVar6 == 0) {
      uVar36 = 1;
    }
    bVar19 = bVar19 & 0x1f;
    uVar27 = *(uint *)(plVar35 + 5) >> bVar19;
    if (*(uint *)(plVar35 + 5) >> bVar19 == 0) {
      uVar27 = 1;
    }
    local_90 = CONCAT44(uVar27,uVar36);
    (**(code **)(*plVar35 + 0x18))
              (plVar35,*(int *)(param_1 + 0xf9e8) * *(int *)((longlong)plVar35 + 0x3c) +
                       *(int *)(param_1 + 0xf9d8),&local_98);
  }
  plVar35 = *(longlong **)(param_1 + 0xf9b8);
  if (plVar35 != (longlong *)0x0) {
    local_98 = (undefined8 *)0x0;
    bVar19 = (byte)*(int *)(param_1 + 0xf9dc);
    bVar6 = bVar19 & 0x1f;
    uVar36 = *(uint *)((longlong)plVar35 + 0x24) >> bVar6;
    if (*(uint *)((longlong)plVar35 + 0x24) >> bVar6 == 0) {
      uVar36 = 1;
    }
    bVar19 = bVar19 & 0x1f;
    uVar27 = *(uint *)(plVar35 + 5) >> bVar19;
    if (*(uint *)(plVar35 + 5) >> bVar19 == 0) {
      uVar27 = 1;
    }
    local_90 = CONCAT44(uVar27,uVar36);
    (**(code **)(*plVar35 + 0x18))
              (plVar35,*(int *)(param_1 + 0xf9ec) * *(int *)((longlong)plVar35 + 0x3c) +
                       *(int *)(param_1 + 0xf9dc),&local_98);
  }
  plVar35 = *(longlong **)(param_1 + 0xf9c0);
  if (plVar35 != (longlong *)0x0) {
    local_98 = (undefined8 *)0x0;
    bVar19 = (byte)*(int *)(param_1 + 0xf9e0);
    bVar6 = bVar19 & 0x1f;
    uVar36 = *(uint *)((longlong)plVar35 + 0x24) >> bVar6;
    if (*(uint *)((longlong)plVar35 + 0x24) >> bVar6 == 0) {
      uVar36 = 1;
    }
    bVar19 = bVar19 & 0x1f;
    uVar27 = *(uint *)(plVar35 + 5) >> bVar19;
    if (*(uint *)(plVar35 + 5) >> bVar19 == 0) {
      uVar27 = 1;
    }
    local_90 = CONCAT44(uVar27,uVar36);
    (**(code **)(*plVar35 + 0x18))
              (plVar35,*(int *)(param_1 + 0xf9f0) * *(int *)((longlong)plVar35 + 0x3c) +
                       *(int *)(param_1 + 0xf9e0),&local_98);
  }
  plVar35 = *(longlong **)(param_1 + 0xf9c8);
  if (plVar35 != (longlong *)0x0) {
    local_98 = (undefined8 *)0x0;
    bVar19 = (byte)*(int *)(param_1 + 0xf9e4);
    bVar6 = bVar19 & 0x1f;
    uVar36 = *(uint *)((longlong)plVar35 + 0x24) >> bVar6;
    if (*(uint *)((longlong)plVar35 + 0x24) >> bVar6 == 0) {
      uVar36 = 1;
    }
    bVar19 = bVar19 & 0x1f;
    uVar27 = *(uint *)(plVar35 + 5) >> bVar19;
    if (*(uint *)(plVar35 + 5) >> bVar19 == 0) {
      uVar27 = 1;
    }
    local_90 = CONCAT44(uVar27,uVar36);
    (**(code **)(*plVar35 + 0x18))
              (plVar35,*(int *)(param_1 + 0xf9f4) * *(int *)((longlong)plVar35 + 0x3c) +
                       *(int *)(param_1 + 0xf9e4),&local_98);
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    piVar22 = (int *)(param_1 + 0x7b0);
    piVar18 = (int *)(param_1 + 0x7b4);
  }
  else {
    piVar22 = (int *)(param_1 + 0xbb4);
    piVar18 = (int *)(param_1 + 3000);
  }
  plVar35 = *(longlong **)(param_1 + 0xf9d0);
  if (((plVar35 != (longlong *)0x0) && (*piVar22 != 0)) && (*piVar18 != 0)) {
    local_98 = (undefined8 *)0x0;
    bVar19 = (byte)*(int *)(param_1 + 0xf9f8);
    bVar6 = bVar19 & 0x1f;
    uVar36 = *(uint *)((longlong)plVar35 + 0x24) >> bVar6;
    if (*(uint *)((longlong)plVar35 + 0x24) >> bVar6 == 0) {
      uVar36 = 1;
    }
    bVar19 = bVar19 & 0x1f;
    uVar27 = *(uint *)(plVar35 + 5) >> bVar19;
    if (*(uint *)(plVar35 + 5) >> bVar19 == 0) {
      uVar27 = 1;
    }
    local_90 = CONCAT44(uVar27,uVar36);
    (**(code **)(*plVar35 + 0x18))
              (plVar35,*(int *)((longlong)plVar35 + 0x3c) * *(int *)(param_1 + 0xf9fc) +
                       *(int *)(param_1 + 0xf9f8),&local_98);
  }
  return (undefined1)local_res10[0];
LAB_180038189:
  cVar5 = (char)local_res8[0];
  goto LAB_18003818e;
}

