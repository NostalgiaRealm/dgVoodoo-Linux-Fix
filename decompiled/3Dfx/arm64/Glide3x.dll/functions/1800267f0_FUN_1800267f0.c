/*
 * FUN_1800267f0 at 1800267f0
 * undefined __cdecl FUN_1800267f0(longlong param_1, uint param_2, uint param_3, longlong * param_4)
 * Address ranges: 1800267f0-180026fa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800267f0(longlong param_1,uint param_2,uint param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  longlong lVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  SIZE_T SVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  longlong local_b0 [6];
  uint local_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  
  local_b0[1] = 0x10000000100;
  local_b0[0] = 0x10000000100;
  uVar19 = 0;
  lVar18 = *(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3340);
  uVar12 = 0;
  uVar4 = *(uint *)(lVar18 + 0x5d4);
  if (uVar4 != 0) {
    uVar13 = uVar4;
    do {
      uVar5 = uVar13 + uVar12 >> 1;
      uVar19 = (ulonglong)uVar5;
      uVar17 = *(ulonglong *)(*(longlong *)(lVar18 + 0x5c8) + uVar19 * 0x20);
      if (uVar17 < 0x10000000101) {
        if (0x100000000ff < uVar17) break;
        uVar12 = uVar5 + 1;
        uVar19 = (ulonglong)uVar12;
        uVar5 = uVar13;
      }
      uVar13 = uVar5;
    } while (uVar13 != uVar12);
  }
  if (((uint)uVar19 == uVar4) ||
     (*(longlong *)(*(longlong *)(lVar18 + 0x5c8) + uVar19 * 0x20) != 0x10000000100)) {
    if (uVar4 == *(uint *)(lVar18 + 0x5d0)) {
      uVar17 = (ulonglong)*(uint *)(lVar18 + 0x5d0) & 0x7fffffff;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar17 << 1;
      SVar14 = uVar17 << 6;
      if (SUB168(auVar6 * ZEXT816(0x20),8) != 0) {
        SVar14 = 0xffffffffffffffff;
      }
      lVar10 = thunk_FUN_1800631e0(SVar14);
      if (lVar10 != 0) {
        uVar17 = 0;
        if (*(int *)(lVar18 + 0x5d0) != 0) {
          do {
            uVar12 = (int)uVar17 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(lVar18 + 0x5c8) + uVar17 * 0x20);
            puVar2 = (undefined8 *)(lVar10 + uVar17 * 0x20);
            uVar22 = *puVar1;
            uVar21 = puVar1[3];
            uVar20 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar22;
            puVar2[3] = uVar21;
            puVar2[2] = uVar20;
            uVar17 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(lVar18 + 0x5d0));
        }
        thunk_FUN_180063220(*(LPVOID *)(lVar18 + 0x5c8));
        *(longlong *)(lVar18 + 0x5c8) = lVar10;
        *(int *)(lVar18 + 0x5d0) = *(int *)(lVar18 + 0x5d0) << 1;
      }
    }
    uVar17 = (ulonglong)*(uint *)(lVar18 + 0x5d4);
    while ((uint)uVar19 < (uint)uVar17) {
      uVar16 = (ulonglong)((uint)uVar17 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(lVar18 + 0x5c8) + uVar17 * 0x20);
      puVar2 = (undefined8 *)(*(longlong *)(lVar18 + 0x5c8) + uVar16 * 0x20);
      uVar22 = *puVar2;
      uVar21 = puVar2[3];
      uVar20 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar22;
      puVar1[3] = uVar21;
      puVar1[2] = uVar20;
      uVar17 = uVar16;
    }
    param_4 = local_b0;
    FUN_180027428((longlong *)(lVar18 + 0x5c8),uVar19,0x10000000100,param_4);
    *(int *)(lVar18 + 0x5d4) = *(int *)(lVar18 + 0x5d4) + 1;
  }
  uVar19 = *(ulonglong *)(*(longlong *)(lVar18 + 0x5c8) + uVar19 * 0x20 + 0x18);
  if (uVar19 != 0) {
    uVar17 = 0;
    lVar18 = *(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3340);
    uVar12 = 0;
    uVar4 = *(uint *)(lVar18 + 0x5f4);
    if (uVar4 != 0) {
      uVar13 = uVar4;
      do {
        uVar5 = uVar13 + uVar12 >> 1;
        uVar17 = (ulonglong)uVar5;
        uVar16 = *(ulonglong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18);
        if (uVar16 <= uVar19) {
          if (uVar19 <= uVar16) break;
          uVar12 = uVar5 + 1;
          uVar17 = (ulonglong)uVar12;
          uVar5 = uVar13;
        }
        uVar13 = uVar5;
      } while (uVar13 != uVar12);
    }
    if (((uint)uVar17 == uVar4) ||
       (*(ulonglong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18) != uVar19)) {
      if (uVar4 == *(uint *)(lVar18 + 0x5f0)) {
        uVar16 = CONCAT44(0,*(uint *)(lVar18 + 0x5f0) << 1);
        SVar14 = uVar16 * 0x18;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar16;
        if (SUB168(auVar7 * ZEXT816(0x18),8) != 0) {
          SVar14 = 0xffffffffffffffff;
        }
        lVar10 = thunk_FUN_1800631e0(SVar14);
        if (lVar10 != 0) {
          uVar16 = 0;
          if (*(int *)(lVar18 + 0x5f0) != 0) {
            do {
              uVar12 = (int)uVar16 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(lVar18 + 0x5e8) + uVar16 * 0x18);
              puVar2 = (undefined8 *)(lVar10 + uVar16 * 0x18);
              uVar20 = *puVar1;
              puVar2[1] = puVar1[1];
              *puVar2 = uVar20;
              puVar2[2] = puVar1[2];
              uVar16 = (ulonglong)uVar12;
            } while (uVar12 < *(uint *)(lVar18 + 0x5f0));
          }
          thunk_FUN_180063220(*(LPVOID *)(lVar18 + 0x5e8));
          *(longlong *)(lVar18 + 0x5e8) = lVar10;
          *(int *)(lVar18 + 0x5f0) = *(int *)(lVar18 + 0x5f0) << 1;
        }
      }
      uVar16 = (ulonglong)*(uint *)(lVar18 + 0x5f4);
      while ((uint)uVar17 < (uint)uVar16) {
        uVar15 = (ulonglong)((uint)uVar16 - 1);
        puVar1 = (undefined8 *)(*(longlong *)(lVar18 + 0x5e8) + uVar16 * 0x18);
        puVar2 = (undefined8 *)(*(longlong *)(lVar18 + 0x5e8) + uVar15 * 0x18);
        uVar20 = *puVar2;
        puVar1[1] = puVar2[1];
        *puVar1 = uVar20;
        puVar1[2] = puVar2[2];
        uVar16 = uVar15;
      }
      local_b0[4] = 0;
      local_b0[0] = 0;
      param_4 = local_b0;
      *(ulonglong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18) = uVar19;
      *(ulonglong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18 + 8) = uVar19;
      local_b0[2] = 0x40000003d;
      local_b0[3] = 0xffffffff00000000;
      plVar11 = *(longlong **)
                 (*(longlong *)(lVar18 + 0x5f8) + (ulonglong)*(uint *)(lVar18 + 0x600) * 0x18c0 +
                 0x6b0);
      (**(code **)(*plVar11 + 0x38))(plVar11,uVar19,local_b0 + 2);
      *(longlong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18 + 0x10) = local_b0[0];
      *(int *)(lVar18 + 0x5f4) = *(int *)(lVar18 + 0x5f4) + 1;
    }
    lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0x5e8) + uVar17 * 0x18 + 0x10);
    local_b0[0] = lVar18;
    if (*(longlong *)(param_1 + 0x3120) != lVar18) {
      param_4 = (longlong *)0x1;
      FUN_180052f50(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x3338),
                    *(int *)(param_1 + 0x18) + 0x10,1,(longlong)local_b0);
      *(longlong *)(param_1 + 0x3120) = lVar18;
    }
    lVar18 = *(longlong *)(param_1 + 0x10);
    uVar17 = 0;
    uVar19 = 8;
    if (*(int *)(lVar18 + 0x40) != 1) {
      uVar19 = 0;
    }
    local_80 = *(uint *)((longlong)&DAT_180065930 +
                        (uVar19 | (ulonglong)(*(int *)(lVar18 + 0x3c) == 1) << 2));
    iStack_78 = 3;
    iStack_7c = iStack_78;
    if (*(int *)(lVar18 + 0x34) == 0) {
      iStack_7c = 1;
    }
    uStack_74 = 3;
    uStack_70 = 0;
    local_50 = 0x7f7fffff;
    local_64 = 0;
    uStack_60 = 0;
    bVar9 = *(int *)(lVar18 + 0x38) == 0;
    if (bVar9) {
      iStack_78 = 1;
    }
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_6c = 1;
    uStack_68 = 8;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3340);
    uVar19 = 0xe0d800;
    if (bVar9) {
      uVar19 = 0xe0c800;
    }
    uVar16 = 0x300;
    if (*(int *)(lVar18 + 0x34) == 0) {
      uVar16 = 0x100;
    }
    uVar4 = *(uint *)(lVar10 + 0x614);
    uVar19 = (uVar19 | uVar16 | (ulonglong)local_80) + 0x3f3ffffe8000000;
    uVar12 = 0;
    if (uVar4 != 0) {
      uVar13 = uVar4;
      do {
        uVar5 = uVar13 + uVar12 >> 1;
        uVar17 = (ulonglong)uVar5;
        uVar16 = *(ulonglong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48);
        if (uVar16 <= uVar19) {
          if (uVar19 <= uVar16) break;
          uVar12 = uVar5 + 1;
          uVar17 = (ulonglong)uVar12;
          uVar5 = uVar13;
        }
        uVar13 = uVar5;
      } while (uVar13 != uVar12);
    }
    if (((uint)uVar17 == uVar4) ||
       (puVar3 = (ulonglong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48), *puVar3 != uVar19)) {
      if (uVar4 == *(uint *)(lVar10 + 0x610)) {
        uVar16 = CONCAT44(0,*(uint *)(lVar10 + 0x610) << 1);
        SVar14 = uVar16 * 0x48;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar16;
        if (SUB168(auVar8 * ZEXT816(0x48),8) != 0) {
          SVar14 = 0xffffffffffffffff;
        }
        lVar18 = thunk_FUN_1800631e0(SVar14);
        if (lVar18 != 0) {
          uVar16 = 0;
          if (*(int *)(lVar10 + 0x610) != 0) {
            do {
              uVar12 = (int)uVar16 + 1;
              puVar1 = (undefined8 *)(*(longlong *)(lVar10 + 0x608) + uVar16 * 0x48);
              puVar2 = (undefined8 *)(lVar18 + uVar16 * 0x48);
              uVar22 = *puVar1;
              uVar21 = puVar1[3];
              uVar20 = puVar1[2];
              puVar2[1] = puVar1[1];
              *puVar2 = uVar22;
              puVar2[3] = uVar21;
              puVar2[2] = uVar20;
              uVar22 = puVar1[4];
              uVar21 = puVar1[7];
              uVar20 = puVar1[6];
              puVar2[5] = puVar1[5];
              puVar2[4] = uVar22;
              puVar2[7] = uVar21;
              puVar2[6] = uVar20;
              puVar2[8] = puVar1[8];
              uVar16 = (ulonglong)uVar12;
            } while (uVar12 < *(uint *)(lVar10 + 0x610));
          }
          thunk_FUN_180063220(*(LPVOID *)(lVar10 + 0x608));
          *(longlong *)(lVar10 + 0x608) = lVar18;
          *(int *)(lVar10 + 0x610) = *(int *)(lVar10 + 0x610) << 1;
        }
      }
      uVar16 = (ulonglong)*(uint *)(lVar10 + 0x614);
      while ((uint)uVar17 < (uint)uVar16) {
        uVar15 = (ulonglong)((uint)uVar16 - 1);
        puVar1 = (undefined8 *)(*(longlong *)(lVar10 + 0x608) + uVar16 * 0x48);
        puVar2 = (undefined8 *)(*(longlong *)(lVar10 + 0x608) + uVar15 * 0x48);
        uVar22 = *puVar2;
        uVar21 = puVar2[3];
        uVar20 = puVar2[2];
        puVar1[1] = puVar2[1];
        *puVar1 = uVar22;
        puVar1[3] = uVar21;
        puVar1[2] = uVar20;
        uVar22 = puVar2[4];
        uVar21 = puVar2[7];
        uVar20 = puVar2[6];
        puVar1[5] = puVar2[5];
        puVar1[4] = uVar22;
        puVar1[7] = uVar21;
        puVar1[6] = uVar20;
        puVar1[8] = puVar2[8];
        uVar16 = uVar15;
      }
      local_b0[0] = 0;
      *(ulonglong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48) = uVar19;
      lVar18 = *(longlong *)(lVar10 + 0x608) + uVar17 * 0x48;
      *(ulonglong *)(lVar18 + 0x10) = CONCAT44(uStack_74,iStack_78);
      *(ulonglong *)(lVar18 + 8) = CONCAT44(iStack_7c,local_80);
      *(ulonglong *)(lVar18 + 0x20) = CONCAT44(local_64,uStack_68);
      *(ulonglong *)(lVar18 + 0x18) = CONCAT44(local_6c,uStack_70);
      *(ulonglong *)(lVar18 + 0x30) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(lVar18 + 0x28) = CONCAT44(uStack_5c,uStack_60);
      *(undefined4 *)(lVar18 + 0x38) = local_50;
      plVar11 = *(longlong **)
                 (*(longlong *)(lVar10 + 0x618) + (ulonglong)*(uint *)(lVar10 + 0x620) * 0x18c0 +
                 0x6b0);
      (**(code **)(*plVar11 + 0xb8))(plVar11,&local_80,local_b0);
      *(longlong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48 + 0x40) = local_b0[0];
      *(int *)(lVar10 + 0x614) = *(int *)(lVar10 + 0x614) + 1;
    }
    else if (((((local_80 != (uint)puVar3[1]) || (iStack_7c != *(int *)((longlong)puVar3 + 0xc))) ||
              (iStack_78 != (int)puVar3[2])) ||
             (((*(int *)((longlong)puVar3 + 0x14) != 3 || (*(int *)((longlong)puVar3 + 0x1c) != 1))
              || (((int)puVar3[4] != 8 ||
                  (((int)puVar3[3] != 0 || (*(int *)((longlong)puVar3 + 0x24) != 0)))))))) ||
            (((int)puVar3[5] != 0 ||
             ((((*(int *)((longlong)puVar3 + 0x2c) != 0 || ((int)puVar3[6] != 0)) ||
               ((int)puVar3[7] != 0x7f7fffff)) || (*(int *)((longlong)puVar3 + 0x34) != 0)))))) {
      FUN_180052198(*(longlong *)(lVar10 + 0x618),*(uint *)(lVar10 + 0x620),(longlong *)puVar3[8]);
      local_b0[0] = 0;
      *(ulonglong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48) = uVar19;
      lVar18 = *(longlong *)(lVar10 + 0x608) + uVar17 * 0x48;
      *(ulonglong *)(lVar18 + 0x10) = CONCAT44(uStack_74,iStack_78);
      *(ulonglong *)(lVar18 + 8) = CONCAT44(iStack_7c,local_80);
      *(ulonglong *)(lVar18 + 0x20) = CONCAT44(local_64,uStack_68);
      *(ulonglong *)(lVar18 + 0x18) = CONCAT44(local_6c,uStack_70);
      *(ulonglong *)(lVar18 + 0x30) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(lVar18 + 0x28) = CONCAT44(uStack_5c,uStack_60);
      *(undefined4 *)(lVar18 + 0x38) = local_50;
      plVar11 = *(longlong **)
                 (*(longlong *)(lVar10 + 0x618) + (ulonglong)*(uint *)(lVar10 + 0x620) * 0x18c0 +
                 0x6b0);
      (**(code **)(*plVar11 + 0xb8))(plVar11,&local_80,local_b0);
      *(longlong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48 + 0x40) = local_b0[0];
    }
    lVar18 = *(longlong *)(*(longlong *)(lVar10 + 0x608) + uVar17 * 0x48 + 0x40);
    local_b0[0] = lVar18;
    if (*(longlong *)(param_1 + 0x3128) != lVar18) {
      FUN_180052f08(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330),
                    *(uint *)(*(longlong *)(param_1 + 0x3028) + 0x3338),
                    (ulonglong)*(uint *)(param_1 + 0x18),param_4,local_b0);
      *(longlong *)(param_1 + 0x3128) = lVar18;
    }
    lVar18 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + 0x30a8);
    if (*(longlong *)(param_1 + 0x3130) != lVar18) {
      *(longlong *)(param_1 + 0x3130) = lVar18;
      FUN_180052f50(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x3338),
                    *(int *)(param_1 + 0x18) + 0x14,1,param_1 + 0x3130);
    }
    lVar18 = *(longlong *)(param_1 + (ulonglong)param_3 * 8 + 0x30a8);
    if (*(longlong *)(param_1 + 0x3138) != lVar18) {
      *(longlong *)(param_1 + 0x3138) = lVar18;
      FUN_180052f50(*(longlong *)(*(longlong *)(param_1 + 0x3028) + 0x3330),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x3028) + 0x3338),
                    *(int *)(param_1 + 0x18) + 0x18,1,param_1 + 0x3138);
    }
  }
  return;
}

