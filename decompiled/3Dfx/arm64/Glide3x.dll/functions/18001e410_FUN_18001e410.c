/*
 * FUN_18001e410 at 18001e410
 * undefined8 * __cdecl FUN_18001e410(longlong param_1, uint param_2, undefined4 param_3, uint param_4, uint * param_5)
 * Address ranges: 18001e410-18001e8db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 *
FUN_18001e410(longlong param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 *puVar9;
  HANDLE hEvent;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  longlong extraout_x15;
  uint *puVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  uint *puVar22;
  uint local_a0;
  uint local_9c;
  longlong local_98;
  uint *local_90;
  code *local_88;
  uint *local_80;
  uint *puStack_78;
  ulonglong local_70;
  uint **local_68;
  undefined8 *local_60;
  
  local_a0 = param_4;
  local_90 = param_5;
  FUN_18001b8c8(param_1 + 0x3668);
  *(uint *)(param_1 + 0x4714) = param_2;
  iVar17 = 0;
  local_9c = param_2 & *(uint *)(param_1 + 0x4710);
  uVar7 = (local_9c & 0xaaaaaaaa) >> 1 | (local_9c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar18 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar18;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)&local_9c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_9c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      iVar17 = *(int *)(param_1 + 0x45c8 + lVar18 * 0x18) + iVar17;
      uVar7 = (local_9c & 0xaaaaaaaa) >> 1 | (local_9c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar18 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar18;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_9c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_9c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  iVar17 = iVar17 * local_a0;
  uVar7 = local_a0 * 8;
  local_98 = CONCAT44(local_98._4_4_,uVar7 + iVar17 * 4);
  lVar18 = *(longlong *)(param_1 + 0x3340);
  local_9c = uVar7;
  FUN_180036460((uint *)(lVar18 + 0x12c0));
  puVar22 = local_90;
  uVar4 = local_a0;
  cVar3 = *(char *)(lVar18 + 0x1500);
  if ((cVar3 == '\0') || (uVar7 = (uVar7 | 4) + iVar17 * 4, 0x3eff < uVar7)) {
    uVar21 = 0;
    local_80 = (uint *)0x0;
    puStack_78 = (uint *)0x0;
    puVar19 = (uint *)0x0;
    local_70 = local_70 & 0xffffffff00000000;
    uVar20 = 0;
    if (cVar3 != '\0') {
      bVar6 = FUN_1800582f8((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3340) + 0x1830),
                            (int)local_98 + 0x24,(longlong *)&local_80);
      puVar19 = local_80;
      if (bVar6) {
        uVar11 = 0;
        puVar9 = (undefined8 *)((longlong)local_80 + (ulonglong)local_9c);
        if (local_a0 != 0) {
          lVar18 = 0x42a0;
          do {
            iVar17 = (int)uVar11;
            *(undefined8 **)(puVar19 + uVar11 * 2) = puVar9;
            uVar7 = FUN_18001dba8(param_1 + lVar18,*(longlong *)(local_90 + uVar11 * 2),puVar9);
            uVar11 = (ulonglong)(iVar17 + 1U);
            puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)uVar7 * 4);
          } while (iVar17 + 1U < local_a0);
        }
        uVar21 = 1;
        puVar22 = puVar19;
      }
      uVar20 = (undefined4)local_70;
    }
    puVar5 = puStack_78;
    uVar7 = local_a0;
    lVar18 = *(longlong *)(param_1 + 0x3340);
    local_88 = FUN_18001e978;
    puVar2 = (uint *)(lVar18 + 0x12c0);
    local_98 = lVar18;
    if (*(char *)(lVar18 + 0x1500) != '\0') {
      local_60 = (undefined8 *)FUN_180036320((longlong)puVar2,0x38);
      if (local_60 != (undefined8 *)0x0) {
        FUN_180063ef0((uint *)(local_98 + 0x1300));
        local_60[1] = 0x38;
        local_60[2] = param_1;
        *(undefined4 *)(local_60 + 3) = param_3;
        *(uint *)((longlong)local_60 + 0x1c) = uVar7;
        puVar9 = (undefined8 *)((longlong)local_60 + 0x4bU & 0xfffffffffffffff8);
        local_60[4] = puVar22;
        *(undefined1 *)(local_60 + 5) = uVar21;
        *(uint *)((longlong)local_60 + 0x2c) = param_2;
        local_60[6] = puVar19;
        local_60[7] = puVar5;
        *(undefined4 *)(local_60 + 8) = uVar20;
        *puVar9 = 0;
        *local_60 = local_88;
        *(undefined8 **)(local_98 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar9;
        if (*(char *)(lVar18 + 0x1501) != '\0') {
          *puVar2 = 0;
          hEvent = *(HANDLE *)(local_98 + 0x1380);
          goto LAB_18001e650;
        }
        goto LAB_18001e8bc;
      }
      *puVar2 = 0;
      Sleep(100);
      FUN_180036460(puVar2);
    }
    plVar10 = *(longlong **)(local_98 + 0x14e0);
    *plVar10 = param_1;
    *(undefined4 *)(plVar10 + 1) = param_3;
    *(uint *)((longlong)plVar10 + 0xc) = uVar7;
    plVar10[2] = (longlong)puVar22;
    *(undefined1 *)(plVar10 + 3) = uVar21;
    *(uint *)((longlong)plVar10 + 0x1c) = param_2;
    plVar10[4] = (longlong)puVar19;
    plVar10[5] = (longlong)puVar5;
    *(undefined4 *)(plVar10 + 6) = uVar20;
    local_60 = (undefined8 *)(*local_88)();
LAB_18001e8bc:
    *puVar2 = 0;
    return local_60;
  }
  lVar18 = *(longlong *)(param_1 + 0x3340);
  puVar22 = (uint *)(lVar18 + 0x12c0);
  if (*(char *)(lVar18 + 0x1500) != '\0') {
    if (uVar7 == 0) {
      uVar16 = 0x18;
    }
    else {
      uVar16 = ((int)local_98 + 0xbU & 0xfffffff8) + 0x20;
    }
    pcVar8 = (code *)FUN_180036320((longlong)puVar22,uVar16);
    local_88 = pcVar8;
    if (pcVar8 != (code *)0x0) {
      puVar9 = (undefined8 *)FUN_180063ef0((uint *)(lVar18 + 0x1300));
      *(ulonglong *)(pcVar8 + 8) = (ulonglong)uVar16;
      lVar15 = 2;
      if (uVar7 != 0) {
        lVar15 = 3;
      }
      pcVar1 = pcVar8 + lVar15 * 8;
      *(longlong *)pcVar1 = param_1;
      *(undefined4 *)(pcVar1 + 8) = param_3;
      *(uint *)(pcVar1 + 0xc) = uVar4;
      *(uint *)(pcVar1 + 0x10) = param_2;
      puVar13 = (undefined8 *)((ulonglong)(pcVar1 + 0x1b) & 0xfffffffffffffff8);
      if (uVar7 != 0) {
        *(undefined8 **)(pcVar8 + 0x10) = puVar13;
        uVar11 = 0;
        puVar14 = (undefined8 *)((longlong)puVar13 + (ulonglong)local_9c);
        if (local_a0 != 0) {
          lVar15 = 0x42a0;
          do {
            iVar17 = (int)uVar11;
            puVar13[uVar11] = puVar14;
            uVar7 = FUN_18001dba8(param_1 + lVar15,*(longlong *)(local_90 + uVar11 * 2),puVar14);
            puVar9 = (undefined8 *)(ulonglong)uVar7;
            uVar11 = (ulonglong)(iVar17 + 1U);
            puVar14 = (undefined8 *)((longlong)puVar14 + (longlong)puVar9 * 4);
          } while (iVar17 + 1U < local_a0);
        }
        puVar13 = (undefined8 *)
                  (((ulonglong)((int)local_98 + 0xb) & 0xfffffff8) + (longlong)puVar13);
      }
      *puVar13 = 0;
      *(code **)local_88 = FUN_18001e8e0;
      *(undefined8 **)(lVar18 + (ulonglong)*(uint *)(lVar18 + 0x14fc) * 0x28 + 0x1390) = puVar13;
      if (*(char *)(lVar18 + 0x1501) != '\0') {
        *puVar22 = 0;
        hEvent = *(HANDLE *)(lVar18 + 0x1380);
LAB_18001e650:
        uVar7 = SetEvent(hEvent);
        return (undefined8 *)(ulonglong)uVar7;
      }
      goto LAB_18001e724;
    }
    *puVar22 = 0;
    Sleep(100);
    FUN_180036460(puVar22);
  }
  local_80 = &local_9c;
  plVar12 = *(longlong **)(lVar18 + 0x14e0);
  puStack_78 = &local_a0;
  local_68 = &local_90;
  plVar10 = plVar12 + (uVar7 != 0);
  *plVar10 = param_1;
  *(undefined4 *)(plVar10 + 1) = param_3;
  *(uint *)((longlong)plVar10 + 0xc) = uVar4;
  *(uint *)(plVar10 + 2) = param_2;
  local_70 = param_1;
  if (uVar7 != 0) {
    lVar18 = (longlong)plVar10 + 0x14;
    *plVar12 = lVar18;
    uVar11 = 0;
    puVar9 = (undefined8 *)
             ((longlong)plVar12 + (ulonglong)local_9c + ((ulonglong)(uVar7 != 0) << 3 | 0x14));
    if (local_a0 != 0) {
      lVar15 = 0x42a0;
      do {
        iVar17 = (int)uVar11;
        *(undefined8 **)(lVar18 + uVar11 * 8) = puVar9;
        uVar7 = FUN_18001dba8(param_1 + lVar15,*(longlong *)(local_90 + uVar11 * 2),puVar9);
        uVar11 = (ulonglong)(iVar17 + 1U);
        puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)uVar7 * 4);
        lVar15 = extraout_x15;
      } while (iVar17 + 1U < local_a0);
    }
  }
  puVar9 = (undefined8 *)FUN_18001e8e0(plVar12);
LAB_18001e724:
  *puVar22 = 0;
  return puVar9;
}

