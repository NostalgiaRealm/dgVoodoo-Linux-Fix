/*
 * FUN_18002ce00 at 18002ce00
 * undefined __cdecl FUN_18002ce00(longlong * param_1, undefined8 * param_2)
 * Address ranges: 18002ce00-18002d16f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ce00(longlong *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_340;
  undefined8 local_338;
  uint local_330;
  uint local_32c;
  uint local_328;
  undefined4 uStack_324;
  int local_320;
  int iStack_31c;
  undefined1 auStack_318 [88];
  longlong local_2c0;
  undefined1 auStack_2b8 [88];
  longlong local_260;
  undefined8 auStack_250 [66];
  
  FUN_180028880((longlong)(param_1 + 0x69d));
  local_328 = *(uint *)(param_1 + 0x17);
  uStack_324 = *(undefined4 *)((longlong)param_1 + 0xbc);
  local_330 = *(uint *)((longlong)param_2 + 0x37);
  local_32c = *(uint *)((longlong)param_2 + 0x3b);
  if ((local_330 < 0xfffffff8) ||
     ((local_330 != local_32c || local_330 == 0xfffffff9) && 0xff < local_32c)) {
    if (local_330 == 0) {
      local_330 = *(uint *)(param_1 + 0x15);
    }
    if (local_32c == 0) {
      local_32c = *(uint *)((longlong)param_1 + 0xac);
    }
  }
  else {
    if (*(int *)(param_2 + 1) == 0) {
      uVar7 = 0;
      lVar9 = *(longlong *)(param_1[0x630] + 0x10);
      lVar10 = *(longlong *)(*(longlong *)(param_1[0x630] + 8) + 0x2978);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar10 + 0x620));
      plVar5 = *(longlong **)(lVar9 + 8);
      local_340 = (longlong *)0x0;
      (**(code **)(*plVar5 + 0x78))(plVar5,&local_340);
      if (local_340 != (longlong *)0x0) {
        iVar4 = (**(code **)(*local_340 + 0x38))(local_340,auStack_318);
        uVar7 = 0;
        if (-1 < iVar4) {
          uVar2 = *(uint *)(lVar9 + 0x10);
          local_338 = (longlong *)0x0;
          uVar11 = 0;
          uVar7 = 0;
          do {
            plVar5 = *(longlong **)(lVar10 + (ulonglong)uVar2 * 0x28 + 0x18);
            iVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,uVar11,&local_338);
            if (iVar4 < 0) break;
            bVar3 = false;
            if (local_338 != (longlong *)0x0) {
              iVar4 = (**(code **)(*local_338 + 0x38))(local_338,auStack_2b8);
              if ((-1 < iVar4) && (local_260 == local_2c0)) {
                bVar3 = true;
                uVar7 = uVar11;
              }
              (**(code **)(*local_338 + 0x10))();
            }
            uVar11 = uVar11 + 1;
          } while (!bVar3);
        }
        (**(code **)(*local_340 + 0x10))();
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar10 + 0x620));
    }
    else {
      uVar7 = *(int *)(param_2 + 1) - 1;
    }
    FUN_18001fd48((longlong)param_1,(uint *)&local_340,uVar7,(longlong)param_2);
    FUN_18001ffd0((longlong)param_1,(uint *)&local_338,uVar7,(uint *)&local_340,(longlong)param_2);
    local_328 = (uint)local_338;
    uStack_324 = local_338._4_4_;
    local_330 = (uint)local_340;
    local_32c = local_340._4_4_;
  }
  if (((*(char *)((longlong)param_2 + 0x22) == '\0') ||
      (local_320 = *(int *)((longlong)param_2 + 0x43), local_320 == 0)) ||
     (iStack_31c = *(int *)((longlong)param_2 + 0x47), iStack_31c == 0)) {
    local_320 = (int)param_1[0x18];
    iStack_31c = 1;
  }
  if (((((*(uint *)(param_1 + 0x16) != local_330) ||
        (*(uint *)((longlong)param_1 + 0xb4) != local_32c)) ||
       ((*(int *)((longlong)param_1 + 0xc4) != local_320 ||
        (((int)param_1[0x19] != iStack_31c ||
         (lVar9 = param_1[1], *(int *)(lVar9 + 0x1c) != *(int *)((longlong)param_2 + 0x1c))))))) ||
      (*(int *)(lVar9 + 0x18) != *(int *)(param_2 + 3))) ||
     ((*(uint *)(lVar9 + 0xc2) & 4) != (*(uint *)((longlong)param_2 + 0xc2) & 4))) {
    FUN_180041e70(param_1[0x638] + 0x12c0);
    FUN_180025100(param_1,(longlong)param_2,(undefined8 *)&local_330);
    return;
  }
  thunk_FUN_180001270(auStack_250,param_2,0x20c);
  lVar9 = param_1[0x638];
  puVar1 = (uint *)(lVar9 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    puVar6 = (undefined8 *)FUN_180041560((longlong)puVar1,0x218);
    if (puVar6 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar9 + 0x1300));
      puVar6[1] = 0x218;
      puVar6[2] = param_1;
      thunk_FUN_180001270(puVar6 + 3,auStack_250,0x20c);
      puVar8 = (undefined8 *)((longlong)puVar6 + 0x22bU & 0xfffffffffffffff8);
      *puVar8 = 0;
      *puVar6 = FUN_18002d170;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar9 + 0x1380));
        return;
      }
      goto LAB_18002d12c;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  puVar6 = *(undefined8 **)(lVar9 + 0x14e0);
  *puVar6 = param_1;
  thunk_FUN_180001270(puVar6 + 1,auStack_250,0x20c);
  FUN_18002d170(puVar6);
LAB_18002d12c:
  *puVar1 = 0;
  return;
}

