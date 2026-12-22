/*
 * FUN_180029228 at 180029228
 * undefined __cdecl FUN_180029228(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 180029228-1800294d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029228(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  char cVar10;
  longlong *plVar11;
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
  
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x3200) + 0x70))
                    (*(longlong **)(param_1 + 0x3200),local_90,0);
  if ((((-1 < iVar3) && (local_90[0] == 4)) &&
      (*(int *)(*(longlong *)(param_1 + 0x31c0) + 0x1300) == 0)) &&
     ((uVar4 = FUN_1800451f8(*(longlong **)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                             *(ulonglong *)(param_1 + 0x3200)), (uVar4 & 1) != 0 &&
      (*(longlong *)(param_1 + 0x3b88) == *(longlong *)(param_1 + 0x3ba8))))) {
    plVar9 = *(longlong **)(param_1 + 0x3200);
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = 0;
    uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
    iVar3 = (**(code **)(*plVar9 + 0x40))(plVar9,0,&local_a0,&local_b0);
    if (iVar3 < 0) {
      return;
    }
    plVar11 = *(longlong **)(uVar4 + 0xb18);
    cVar10 = '\x01';
    local_a8 = plVar9;
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar11 + 5));
    lVar5 = FUN_180045348(plVar11,(ulonglong *)&local_a8);
    if (lVar5 != 0) {
      uVar6 = FUN_1800442f0(lVar5,lVar5,0);
      cVar10 = (char)uVar6;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar11 + 5));
    if (cVar10 != '\0') {
      thunk_FUN_180001270((undefined8 *)((ulonglong)param_3 + local_b0),param_2,(ulonglong)param_4);
    }
    local_a0 = (ulonglong)param_3;
    uStack_98 = (ulonglong)(param_3 + param_4);
    (**(code **)(*plVar9 + 0x48))(plVar9,0,&local_a0);
    FUN_180049cc0(uVar4,(ulonglong)plVar9,0,1,0);
    return;
  }
  lStack_68 = 0;
  local_70 = (undefined8 *)0x0;
  lStack_58 = 0;
  lStack_60 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_50 = 0;
  uStack_4c = 0;
  if ((*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb10) != 0) &&
     (bVar2 = FUN_180058ae0((longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),param_4,
                            (longlong *)&local_70), bVar2)) {
    thunk_FUN_180001270(local_70,param_2,(ulonglong)param_4);
    uStack_4c = 0;
    uStack_48 = 0;
    local_50 = param_4;
  }
  if (lStack_68 == 0) {
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x40);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar5 + 0x1300));
      puVar7[1] = 0x40;
      puVar7[2] = param_1;
      puVar7[4] = lStack_68;
      puVar7[3] = local_70;
      puVar7[6] = lStack_58;
      puVar7[5] = lStack_60;
      puVar7[8] = CONCAT44(uStack_44,uStack_48);
      puVar7[7] = CONCAT44(uStack_4c,local_50);
      puVar8 = (undefined8 *)((longlong)puVar7 + 0x57U & 0xfffffffffffffff8);
      *(uint *)(puVar7 + 9) = param_3;
      *(uint *)((longlong)puVar7 + 0x4c) = param_4;
      *puVar8 = 0;
      *puVar7 = FUN_1800294d8;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_1800294b8;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar9 = *(longlong **)(lVar5 + 0x14e0);
  *plVar9 = param_1;
  plVar9[2] = lStack_68;
  plVar9[1] = (longlong)local_70;
  plVar9[4] = lStack_58;
  plVar9[3] = lStack_60;
  plVar9[6] = CONCAT44(uStack_44,uStack_48);
  plVar9[5] = CONCAT44(uStack_4c,local_50);
  *(uint *)(plVar9 + 7) = param_3;
  *(uint *)((longlong)plVar9 + 0x3c) = param_4;
  FUN_1800294d8(plVar9);
LAB_1800294b8:
  *puVar1 = 0;
  return;
}

