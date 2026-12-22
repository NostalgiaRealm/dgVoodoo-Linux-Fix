/*
 * FUN_1800d7e94 at 1800d7e94
 * undefined __fastcall FUN_1800d7e94(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 1800d7e94-1800d8047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800d7e94(longlong param_1,longlong param_2,uint param_3)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 local_98;
  undefined8 local_94;
  undefined8 local_8c;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  
  if (*(longlong **)(param_2 + 0xd88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0xd88) + 0x50))();
    if ((local_68 == *(uint *)(param_2 + 0x18) / *(uint *)(param_2 + 0x20)) &&
       (local_64 == *(uint *)(param_2 + 0x1c) / *(uint *)(param_2 + 0x24))) {
      if (param_3 <= *(uint *)(param_2 + 0x28)) {
        return;
      }
    }
    else {
      FUN_1800d8048(param_1,param_2);
    }
  }
  local_68 = *(uint *)(param_2 + 0x18) / *(uint *)(param_2 + 0x20);
  uVar3 = *(uint *)(param_2 + 0x28);
  local_64 = *(uint *)(param_2 + 0x1c) / *(uint *)(param_2 + 0x24);
  local_60 = 1;
  local_58 = *(undefined4 *)(&DAT_1800fd588 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_98 = *(undefined4 *)(&DAT_1800fd630 + (longlong)*(int *)(param_2 + 0x34) * 4);
  local_5c = 1;
  local_54 = 1;
  local_4c = 0;
  local_48 = 0x28;
  local_40 = 0;
  local_94 = 4;
  local_8c = 0;
  local_7c = 4;
  local_74 = 0xffffffff;
  local_70 = 0;
  if (uVar3 < param_3) {
    lVar5 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
    local_80 = local_98;
    do {
      plVar1 = *(longlong **)(lVar5 + 0x6b0 + param_1);
      uVar4 = (ulonglong)uVar3;
      iVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,&local_68,0,param_2 + 0xd88 + uVar4 * 8);
      if (iVar2 < 0) {
        return;
      }
      plVar1 = *(longlong **)(lVar5 + 0x6b0 + param_1);
      iVar2 = (**(code **)(*plVar1 + 0x48))
                        (plVar1,*(undefined8 *)(param_2 + 0xd88 + uVar4 * 8),&local_98,
                         param_2 + 0xd98 + uVar4 * 8);
      if (iVar2 < 0) {
LAB_1800d8028:
        (**(code **)(**(longlong **)(param_2 + 0xd88 + uVar4 * 8) + 0x10))();
        return;
      }
      plVar1 = *(longlong **)(lVar5 + 0x6b0 + param_1);
      iVar2 = (**(code **)(*plVar1 + 0x38))
                        (plVar1,*(undefined8 *)(param_2 + 0xd88 + uVar4 * 8),&local_80,
                         param_2 + 0xda8 + uVar4 * 8);
      if (iVar2 < 0) {
        (**(code **)(**(longlong **)(param_2 + 0xd98 + uVar4 * 8) + 0x10))();
        goto LAB_1800d8028;
      }
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3);
  }
  return;
}

