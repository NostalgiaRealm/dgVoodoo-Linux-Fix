/*
 * FUN_18001cb00 at 18001cb00
 * undefined __cdecl FUN_18001cb00(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 18001cb00-18001ce03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001cb00(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  char cVar13;
  longlong *plVar14;
  longlong local_b0;
  longlong *local_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  int local_90 [8];
  undefined8 *local_70;
  longlong lStack_68;
  longlong lStack_60;
  longlong lStack_58;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar5 = (**(code **)(**(longlong **)(param_1 + 0x3380) + 0x70))
                    (*(longlong **)(param_1 + 0x3380),local_90,0);
  if ((((-1 < iVar5) && (local_90[0] == 4)) &&
      (*(int *)(*(longlong *)(param_1 + 0x3340) + 0x1300) == 0)) &&
     (uVar6 = FUN_180048828(*(longlong **)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                            *(ulonglong *)(param_1 + 0x3380)), (uVar6 & 1) != 0)) {
    bVar4 = *(longlong *)(param_1 + 0x44e8) != *(longlong *)(param_1 + 0x4508);
    if (*(longlong *)(param_1 + 0x44e8) == *(longlong *)(param_1 + 0x4508)) {
      uVar11 = 3;
      do {
        if (6 < uVar11) break;
        lVar7 = (**(code **)(**(longlong **)(param_1 + 0x3300) + 0x58))
                          (*(longlong **)(param_1 + 0x3300),uVar11);
        uVar11 = uVar11 + 1;
        uVar2 = *(uint *)(lVar7 + 0x18);
        if (*(uint *)(lVar7 + 0x18) <= param_3) {
          uVar2 = param_3;
        }
        uVar3 = param_3 + param_4;
        if (*(uint *)(lVar7 + 0x1c) < param_3 + param_4) {
          uVar3 = *(uint *)(lVar7 + 0x1c);
        }
        bVar4 = uVar2 < uVar3;
      } while (uVar3 <= uVar2);
    }
    if (!bVar4) {
      plVar12 = *(longlong **)(param_1 + 0x3380);
      local_a0 = 0;
      uStack_98 = 0;
      local_b0 = 0;
      uVar6 = *(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
      iVar5 = (**(code **)(*plVar12 + 0x40))(plVar12,0,&local_a0,&local_b0);
      if (iVar5 < 0) {
        return;
      }
      plVar14 = *(longlong **)(uVar6 + 0xb18);
      cVar13 = '\x01';
      local_a8 = plVar12;
      EnterCriticalSection((LPCRITICAL_SECTION)(plVar14 + 5));
      lVar7 = FUN_180048978(plVar14,(ulonglong *)&local_a8);
      if (lVar7 != 0) {
        uVar8 = FUN_180047920(lVar7,lVar7,0);
        cVar13 = (char)uVar8;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar14 + 5));
      if (cVar13 != '\0') {
        thunk_FUN_180001130((undefined8 *)((ulonglong)param_3 + local_b0),param_2,(ulonglong)param_4
                           );
      }
      local_a0 = (ulonglong)param_3;
      uStack_98 = (ulonglong)(param_3 + param_4);
      (**(code **)(*plVar12 + 0x48))(plVar12,0,&local_a0);
      FUN_18004d2f0(uVar6,(ulonglong)plVar12,0,1,0);
      return;
    }
  }
  lStack_68 = 0;
  local_70 = (undefined8 *)0x0;
  lStack_58 = 0;
  lStack_60 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_50 = 0;
  uStack_4c = 0;
  if ((*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb10) != 0) &&
     (bVar4 = FUN_18005bdf8((longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),param_4,
                            (longlong *)&local_70), bVar4)) {
    thunk_FUN_180001130(local_70,param_2,(ulonglong)param_4);
    uStack_4c = 0;
    uStack_48 = 0;
    local_50 = param_4;
  }
  if (lStack_68 == 0) {
    return;
  }
  lVar7 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar7 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar9 = (undefined8 *)FUN_180036320((longlong)puVar1,0x40);
    if (puVar9 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar7 + 0x1300));
      puVar9[1] = 0x40;
      puVar9[2] = param_1;
      puVar9[4] = lStack_68;
      puVar9[3] = local_70;
      puVar9[6] = lStack_58;
      puVar9[5] = lStack_60;
      puVar9[8] = CONCAT44(uStack_44,uStack_48);
      puVar9[7] = CONCAT44(uStack_4c,local_50);
      puVar10 = (undefined8 *)((longlong)puVar9 + 0x57U & 0xfffffffffffffff8);
      *(uint *)(puVar9 + 9) = param_3;
      *(uint *)((longlong)puVar9 + 0x4c) = param_4;
      *puVar10 = 0;
      *puVar9 = FUN_18001ce08;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar10;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_18001cde8;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar12 = *(longlong **)(lVar7 + 0x14e0);
  *plVar12 = param_1;
  plVar12[2] = lStack_68;
  plVar12[1] = (longlong)local_70;
  plVar12[4] = lStack_58;
  plVar12[3] = lStack_60;
  plVar12[6] = CONCAT44(uStack_44,uStack_48);
  plVar12[5] = CONCAT44(uStack_4c,local_50);
  *(uint *)(plVar12 + 7) = param_3;
  *(uint *)((longlong)plVar12 + 0x3c) = param_4;
  FUN_18001ce08(plVar12);
LAB_18001cde8:
  *puVar1 = 0;
  return;
}

