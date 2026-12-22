/*
 * FUN_1800b0670 at 1800b0670
 * undefined FUN_1800b0670(void)
 * Address ranges: 1800b0670-1800b0c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800b0670(longlong param_1,undefined4 param_2,int param_3,int param_4,longlong param_5,
             longlong param_6,uint param_7)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  uint *puVar21;
  longlong *plVar22;
  longlong lVar23;
  uint *puVar24;
  uint in_stack_fffffffffffffbd8;
  undefined4 local_3f0;
  uint *local_3d8;
  longlong local_3d0;
  uint *local_3c8;
  longlong local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [608];
  
  local_3f0 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar8 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar8 = true;
    iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar10 == 0) {
      FUN_180003740();
      bVar8 = true;
    }
  }
  if (param_5 == 0 || 1 < param_7) goto LAB_1800b0bb8;
  local_3d0 = param_1 + -0x6838;
  uVar11 = FUN_1800b36d8();
  if ((uVar11 & 1) == 0) goto LAB_1800b0bb8;
  lVar19 = 0;
  if (*(longlong *)(param_1 + 0x5c58) != 0) {
    lVar19 = FUN_1800be218(param_1 + 0x80);
  }
  if (param_6 == 0) {
    uVar15 = *(uint *)(param_5 + -0x3c);
    uVar11 = (ulonglong)uVar15;
    if (uVar15 == 0) goto LAB_1800b0bb8;
    puVar21 = (uint *)(param_1 + -0x5ae4);
    uVar3 = *puVar21;
    plVar22 = (longlong *)(param_1 + -0x5af0);
    uVar14 = 0;
    if (uVar3 == 0) {
      uVar20 = 0;
LAB_1800b0800:
      puVar24 = (uint *)(param_1 + -0x5ae8);
      if (uVar3 == *puVar24) {
        uVar18 = CONCAT44(0,*puVar24 << 1);
        lVar17 = uVar18 * 0x260;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar18;
        if (SUB168(auVar5 * ZEXT816(0x260),8) != 0) {
          lVar17 = -1;
        }
        lVar17 = thunk_FUN_1800ffaf8(lVar17);
        if (lVar17 != 0) {
          if (*(int *)(param_1 + -0x5ae8) != 0) {
            uVar18 = 0;
            local_3d8 = puVar21;
            local_3c8 = puVar24;
            do {
              thunk_FUN_1800013f0(lVar17 + uVar18 * 0x260,*plVar22 + uVar18 * 0x260,0x260);
              uVar14 = (int)uVar18 + 1;
              uVar18 = (ulonglong)uVar14;
              puVar21 = local_3d8;
              puVar24 = local_3c8;
            } while (uVar14 < *(uint *)(param_1 + -0x5ae8));
          }
          thunk_FUN_1800ffb38(*plVar22);
          uVar14 = *puVar24;
          *plVar22 = lVar17;
          *puVar24 = uVar14 << 1;
        }
      }
      uVar14 = *puVar21;
      while (lVar17 = *plVar22, uVar20 < uVar14) {
        thunk_FUN_1800013f0(lVar17 + (ulonglong)uVar14 * 0x260,
                            lVar17 + (ulonglong)(uVar14 - 1) * 0x260,0x260);
        uVar14 = uVar14 - 1;
      }
      lVar23 = (ulonglong)uVar20 * 0x260;
      *(ulonglong *)(lVar17 + lVar23) = uVar11;
      *(uint *)(lVar23 + *plVar22 + 8) = uVar15;
      FUN_18007d570(uVar15,*(undefined1 *)(param_1 + -0x5ae0),auStack_2b0);
      thunk_FUN_1800013f0(lVar23 + *plVar22 + 0xc,auStack_2b0,0x254);
      *puVar21 = *puVar21 + 1;
    }
    else {
      uVar16 = uVar3;
      do {
        uVar20 = uVar16 + uVar14 >> 1;
        uVar18 = *(ulonglong *)(*plVar22 + (ulonglong)uVar20 * 0x260);
        uVar9 = uVar20;
        if (uVar18 <= uVar11) {
          if (uVar11 <= uVar18) break;
          uVar14 = uVar20 + 1;
          uVar20 = uVar14;
          uVar9 = uVar16;
        }
        uVar16 = uVar9;
      } while (uVar16 != uVar14);
      if ((uVar20 == uVar3) || (*(ulonglong *)(*plVar22 + (ulonglong)uVar20 * 0x260) != uVar11))
      goto LAB_1800b0800;
    }
    lVar17 = ((ulonglong)uVar20 * 0x260 | 0xc) + *plVar22;
  }
  else {
    if ((lVar19 == 0) || (*(char *)(*(longlong *)(lVar19 + 0x868) + 1) != '\x03')) {
      cVar4 = *(char *)(param_6 + 0x290);
    }
    else {
      cVar4 = *(char *)(param_6 + 0x291);
    }
    lVar17 = 0;
    if (cVar4 != '\0') {
      lVar17 = param_6 + 0x20;
    }
  }
  if (lVar17 == 0) goto LAB_1800b0bb8;
  local_3f0 = 0x8876086c;
  if ((lVar19 == 0) || (*(longlong *)(lVar19 + 0x870) == 0)) {
    bVar7 = false;
LAB_1800b095c:
    bVar6 = false;
  }
  else {
    bVar7 = true;
    if (*(byte *)(*(longlong *)(lVar19 + 0x868) + 1) < 3) goto LAB_1800b095c;
    bVar6 = true;
  }
  if ((((*(int *)(lVar17 + 4) != 4) &&
       ((uint)((param_3 + param_4) * *(int *)(lVar17 + 0xc)) <= *(uint *)(param_5 + -0x70))) &&
      (*(char *)(lVar17 + 0x15) == '\x04' || bVar6)) &&
     (lVar23 = *(longlong *)(param_1 + 0x5cb0),
     (*(uint *)(lVar23 + 0x10) & (*(uint *)(param_1 + -0x70) ^ 0xffffffff)) == 0)) {
    local_3d8 = (uint *)0x0;
    uStack_3b8 = 0;
    local_3c0 = 0;
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_398 = 0;
    local_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_378 = 0;
    local_380 = 0;
    uStack_368 = 0;
    uStack_370 = 0;
    uStack_358 = 0;
    local_360 = 0;
    uStack_348 = 0;
    uStack_350 = 0;
    uStack_338 = 0;
    local_340 = 0;
    uStack_328 = 0;
    uStack_330 = 0;
    uStack_318 = 0;
    local_320 = 0;
    uStack_308 = 0;
    uStack_310 = 0;
    uStack_2f8 = 0;
    local_300 = 0;
    uStack_2e8 = 0;
    uStack_2f0 = 0;
    uStack_2d8 = 0;
    local_2e0 = 0;
    uStack_2c8 = 0;
    uStack_2d0 = 0;
    uStack_2b8 = 0;
    local_2c0 = 0;
    iVar10 = FUN_180011f48(0,param_5 + -0x90,0,0,&local_3d8,param_7 & 0xfffffffe);
    lVar12 = local_3d0;
    if (-1 < iVar10) {
      iVar10 = *(int *)(param_1 + -0x61a0);
      if (bVar7) {
        lVar13 = *(longlong *)(lVar19 + 0x10);
        lVar12 = 0;
        do {
          if (((char *)(lVar13 + lVar12))[0x10] != '\0') {
            uVar11 = 0;
            if (*(uint *)(lVar23 + 8) != 0) {
              do {
                lVar2 = lVar23 + (ulonglong)*(byte *)(lVar23 + 0x214 + uVar11) * 8;
                if (*(char *)(lVar13 + lVar12) == *(char *)(lVar2 + 0x19)) {
                  lVar1 = param_1 + ((longlong)*(char *)(lVar2 + 0x14) & 0xffffffffU) * 4;
                  (&local_3c0)[lVar12 * 2] =
                       (ulonglong)*(byte *)(lVar2 + 0x17) * 4 + (ulonglong)*(uint *)(lVar1 + -0xb0)
                       + *(longlong *)
                          (*(longlong *)
                            (param_1 + ((longlong)*(char *)(lVar2 + 0x14) & 0xffffffffU) * 8 +
                            -0x170) + 8);
                  *(undefined1 *)((longlong)&uStack_3b8 + lVar12 * 0x10 + 4) =
                       *(undefined1 *)(lVar2 + 0x18);
                  *(undefined1 *)((longlong)&uStack_3b8 + lVar12 * 0x10 + 5) =
                       *(undefined1 *)(lVar2 + 0x15);
                  *(undefined4 *)(&uStack_3b8 + lVar12 * 2) = *(undefined4 *)(lVar1 + -0xf0);
                  break;
                }
                uVar15 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar15;
              } while (uVar15 < *(uint *)(lVar23 + 8));
            }
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0x10);
        lVar23 = 0;
        if (2 < *(byte *)(*(longlong *)(lVar19 + 0x868) + 1)) {
          lVar23 = lVar13 + 0x4850;
        }
        FUN_18000bed8(local_3d0,*(undefined8 *)(lVar19 + 0x870),*(undefined8 *)(lVar19 + 0x878),
                      lVar13,&local_3c0,param_1 + 0x748,lVar23,local_3d8,lVar17,param_3,param_4,
                      param_2,iVar10 != 0,0);
      }
      else {
        uVar11 = FUN_180008ac8(local_3d0,lVar23,&local_3c0);
        if ((uVar11 & 1) != 0) {
          uVar15 = 3;
          if (iVar10 == 0) {
            uVar15 = 1;
          }
          FUN_180017078(lVar12,&local_3c0,local_3d8,lVar17,
                        uVar15 | (uint)(*(int *)(param_1 + -0x619c) != 0) << 2,param_3,param_4,
                        param_2,param_7 == 1,in_stack_fffffffffffffbd8 & 0xffffff00);
        }
      }
      FUN_1800121e0(param_5 + -0x90);
      if (iVar10 != 0) {
        *(byte *)(param_5 + -4) =
             ~(byte)(*(uint *)(param_5 + -0x40) >> 5) & 1 | *(byte *)(param_5 + -4);
      }
      local_3f0 = 0;
    }
  }
LAB_1800b0bb8:
  if (bVar8) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return local_3f0;
}

