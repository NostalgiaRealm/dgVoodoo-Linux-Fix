/*
 * FUN_180036bb8 at 180036bb8
 * longlong __cdecl FUN_180036bb8(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 180036bb8-180036e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180036bb8(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  LPVOID pvVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong in_x6;
  undefined8 in_x7;
  SIZE_T SVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auVar15 [16];
  longlong local_a0;
  LPVOID local_98;
  LPVOID local_90;
  undefined8 local_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  FUN_1800392b8(param_1,&local_70,param_2,param_3);
  uVar5 = FUN_180032128((longlong *)(param_1 + 0x20),(uint *)&local_70);
  if (uVar5 < *(uint *)(param_1 + 0x40)) {
    uVar9 = 0;
    uVar12 = 0;
    plVar10 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar5 * 8);
    uVar1 = *(uint *)(plVar10 + 1);
    if (uVar1 != 0) {
      lVar14 = *plVar10;
      do {
        lVar13 = *(longlong *)(lVar14 + uVar9 * 8);
        iVar6 = FUN_1800607e8((byte *)(lVar13 + 8),(byte *)&local_70,0x20);
        if (iVar6 == 0) {
          return *(longlong *)(lVar13 + 0x28);
        }
        uVar12 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar12;
      } while (uVar12 < uVar1);
    }
    if (uVar12 != uVar1) {
      return 0;
    }
    goto LAB_180036cf8;
  }
  puVar7 = (undefined8 *)FUN_18005fc60(0x10);
  if (puVar7 == (undefined8 *)0x0) {
LAB_180036ca8:
    bVar3 = false;
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 0;
    iVar6 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x40) == iVar6) {
      uVar12 = iVar6 << 1;
      if (iVar6 == 0) {
        uVar12 = 0x10;
      }
      auVar15._8_8_ = 0;
      auVar15._0_8_ = CONCAT44(0,uVar12);
      SVar11 = CONCAT44(0,uVar12) << 3;
      if (SUB168(auVar15 * ZEXT816(8),8) != 0) {
        SVar11 = 0xffffffffffffffff;
      }
      puVar8 = (undefined8 *)thunk_FUN_18005fc60(SVar11);
      if (puVar8 == (undefined8 *)0x0) goto LAB_180036ca8;
      thunk_FUN_180001270(puVar8,*(undefined8 **)(param_1 + 0x38),
                          (ulonglong)*(uint *)(param_1 + 0x44) << 3);
      thunk_FUN_18005fca0(*(LPVOID *)(param_1 + 0x38));
      *(undefined8 **)(param_1 + 0x38) = puVar8;
      *(uint *)(param_1 + 0x44) = uVar12;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x40) * 8) =
         puVar7;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    bVar3 = true;
  }
  if (!bVar3) {
    return 0;
  }
LAB_180036cf8:
  lVar14 = *(longlong *)(param_1 + 8);
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  local_88 = 0x100;
  local_80 = 1;
  auVar15 = thunk_FUN_18005fc60(0x100);
  local_98 = auVar15._0_8_;
  local_90 = local_98;
  uVar9 = FUN_18003fe78(param_2,auVar15._8_8_,param_3,lVar14,
                        (ulonglong)*(uint *)((longlong)puVar7 + 0x1c),(longlong *)&local_98,in_x6,
                        in_x7);
  pvVar4 = local_98;
  if ((uVar9 & 1) != 0) {
    local_a0 = 0;
    plVar10 = (longlong *)*puVar7;
    iVar6 = (**(code **)(*plVar10 + 0x78))
                      (plVar10,local_98,(longlong)local_90 - (longlong)local_98,0,&local_a0);
    lVar14 = local_a0;
    if (-1 < iVar6) {
      thunk_FUN_18005fca0(pvVar4);
      if (lVar14 == 0) {
        return 0;
      }
      puVar7 = (undefined8 *)FUN_18005fc60(0x30);
      if (puVar7 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        puVar7[5] = 0;
        puVar7[2] = uStack_68;
        puVar7[1] = local_70;
        puVar7[4] = uStack_58;
        puVar7[3] = uStack_60;
        *puVar7 = &PTR_FUN_180064968;
      }
      plVar10 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar5 * 8);
      iVar6 = *(int *)((longlong)plVar10 + 0xc);
      if ((int)plVar10[1] == iVar6) {
        uVar5 = iVar6 << 1;
        if (iVar6 == 0) {
          uVar5 = 0x10;
        }
        auVar2._8_8_ = 0;
        auVar2._0_8_ = CONCAT44(0,uVar5);
        SVar11 = CONCAT44(0,uVar5) << 3;
        if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
          SVar11 = 0xffffffffffffffff;
        }
        puVar8 = (undefined8 *)thunk_FUN_18005fc60(SVar11);
        if (puVar8 == (undefined8 *)0x0) {
          return 0;
        }
        thunk_FUN_180001270(puVar8,(undefined8 *)*plVar10,
                            (ulonglong)*(uint *)((longlong)plVar10 + 0xc) << 3);
        thunk_FUN_18005fca0((LPVOID)*plVar10);
        *plVar10 = (longlong)puVar8;
        *(uint *)((longlong)plVar10 + 0xc) = uVar5;
      }
      *(undefined8 **)(*plVar10 + (ulonglong)*(uint *)(plVar10 + 1) * 8) = puVar7;
      *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
      puVar7[5] = lVar14;
      return lVar14;
    }
  }
  thunk_FUN_18005fca0(pvVar4);
  return 0;
}

