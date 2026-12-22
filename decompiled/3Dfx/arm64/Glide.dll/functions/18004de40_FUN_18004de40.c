/*
 * FUN_18004de40 at 18004de40
 * undefined __cdecl FUN_18004de40(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 18004de40-18004e03b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004de40(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined8 local_78;
  uint local_70;
  uint local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  
  plVar2 = (longlong *)(param_2 + 0xd88);
  plVar7 = (longlong *)*plVar2;
  lVar3 = param_1 + 0x6b0;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x50))(plVar7,&local_70);
    uVar8 = *(uint *)(param_2 + 0x20);
    if (uVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18004de94);
      (*pcVar5)();
    }
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = *(uint *)(param_2 + 0x18) / uVar8;
    }
    if (local_70 == uVar4) {
      uVar8 = *(uint *)(param_2 + 0x24);
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18004deb4);
        (*pcVar5)();
      }
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = *(uint *)(param_2 + 0x1c) / uVar8;
      }
      if (local_6c == uVar4) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return;
        }
        goto LAB_18004dee0;
      }
    }
    FUN_18004e040(param_1,param_2);
  }
LAB_18004dee0:
  uVar8 = *(uint *)(param_2 + 0x20);
  if (uVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18004def0);
    (*pcVar5)();
  }
  local_70 = 0;
  if (uVar8 != 0) {
    local_70 = *(uint *)(param_2 + 0x18) / uVar8;
  }
  uVar8 = *(uint *)(param_2 + 0x24);
  if (uVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x18004df08);
    (*pcVar5)();
  }
  local_6c = 0;
  if (uVar8 != 0) {
    local_6c = *(uint *)(param_2 + 0x1c) / uVar8;
  }
  local_4c = 0;
  local_68 = 0x100000001;
  uVar8 = *(uint *)(param_2 + 0x28);
  local_94 = 0;
  local_78 = 0;
  lVar9 = (longlong)*(int *)(param_2 + 0x34) * 4;
  local_60 = *(undefined4 *)(&DAT_1800641d8 + lVar9);
  local_a0 = *(undefined4 *)(&DAT_1800641c8 + lVar9);
  local_5c = 1;
  local_54 = 0x2800000000;
  local_9c = 4;
  local_84 = 4;
  local_7c = 0xffffffff;
  if (uVar8 < param_3) {
    lVar9 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
    local_88 = local_a0;
    do {
      lVar1 = param_2 + (ulonglong)uVar8 * 8;
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar9) + 0x28))
                        (*(longlong **)(lVar3 + lVar9),&local_70,0,lVar1 + 0xd88);
      if (iVar6 < 0) {
        return;
      }
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar9) + 0x48))
                        (*(longlong **)(lVar3 + lVar9),plVar2[uVar8],&local_a0,lVar1 + 0xd98);
      if (iVar6 < 0) {
LAB_18004e014:
        (**(code **)(**(longlong **)(lVar1 + 0xd88) + 0x10))();
        return;
      }
      iVar6 = (**(code **)(**(longlong **)(lVar3 + lVar9) + 0x38))
                        (*(longlong **)(lVar3 + lVar9),plVar2[uVar8],&local_88,lVar1 + 0xda8);
      if (iVar6 < 0) {
        (**(code **)(**(longlong **)(lVar1 + 0xd98) + 0x10))();
        goto LAB_18004e014;
      }
      uVar8 = uVar8 + 1;
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    } while (uVar8 < param_3);
  }
  return;
}

