/*
 * FUN_1800c0b50 at 1800c0b50
 * undefined FUN_1800c0b50(void)
 * Address ranges: 1800c0b50-1800c0ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c0b50(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 local_90 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  iVar4 = FUN_180001320(param_1 + 0xac);
  if (iVar4 + *(int *)(param_1 + 0xa8) != 0) {
    return;
  }
  if (((*(uint *)(*(longlong *)(param_1 + 0xb8) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  if ((*(longlong *)(param_1 + 0xd0) != 0) || (*(longlong *)(param_1 + 200) != 0)) {
    lVar7 = *(longlong *)(param_1 + 0xb8);
    bVar2 = false;
    uVar6 = 0;
    uVar5 = *(undefined8 *)(lVar7 + 0x50);
    do {
      if (bVar2) break;
      local_90[uVar6] = *(undefined8 *)(lVar7 + 0x30 + uVar6 * 8);
      if (param_1 == *(longlong *)(lVar7 + 0xc460 + uVar6 * 8)) {
        bVar2 = true;
        *(undefined8 *)(lVar7 + 0xc460 + uVar6 * 8) = 0;
        local_90[uVar6] = 0;
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < 4);
    if (param_1 == *(longlong *)(lVar7 + 0xc480)) {
      *(undefined8 *)(lVar7 + 0xc480) = 0;
      uVar5 = 0;
    }
    else if (!bVar2) goto LAB_1800c0d68;
    if (*(longlong *)(lVar7 + 0xc460) == 0) {
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_90[0] = 0;
      local_90[1] = 0;
      (**(code **)(**(longlong **)(lVar7 + 0x28) + 0x88))
                (*(longlong **)(lVar7 + 0x28),4,1,&local_70,local_90);
    }
    else {
      FUN_1800145f0(lVar7,local_90,uVar5,0);
    }
    goto LAB_1800c0d68;
  }
  lVar7 = *(longlong *)(param_1 + 0xb8);
  bVar2 = false;
  uVar6 = 0;
  uVar5 = *(undefined8 *)(lVar7 + 0x50);
  do {
    if (bVar2) break;
    local_90[uVar6] = *(undefined8 *)(lVar7 + 0x30 + uVar6 * 8);
    if (param_1 == *(longlong *)(lVar7 + 0xc460 + uVar6 * 8)) {
      *(undefined8 *)(lVar7 + 0xc460 + uVar6 * 8) = 0;
      local_90[uVar6] = 0;
      bVar2 = true;
    }
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar1;
  } while (uVar1 < 4);
  if (param_1 == *(longlong *)(lVar7 + 0xc480)) {
    *(undefined8 *)(lVar7 + 0xc480) = 0;
    uVar5 = 0;
LAB_1800c0c4c:
    if (*(longlong *)(lVar7 + 0xc460) == 0) {
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_90[0] = 0;
      local_90[1] = 0;
      (**(code **)(**(longlong **)(lVar7 + 0x28) + 0x88))
                (*(longlong **)(lVar7 + 0x28),4,1,&local_70,local_90);
    }
    else {
      FUN_1800145f0(lVar7,local_90,uVar5,0);
    }
  }
  else if (bVar2) goto LAB_1800c0c4c;
  FUN_180007450(lVar7,param_1);
LAB_1800c0d68:
  puVar8 = *(undefined8 **)(param_1 + 8);
  iVar4 = *(int *)((longlong)puVar8 + 0x104) + -1;
  *(int *)((longlong)puVar8 + 0x104) = iVar4;
  if (iVar4 == 0) {
    uVar6 = 0;
    if (*(int *)(puVar8 + 0x10) != 0) {
      do {
        (**(code **)(**(longlong **)(puVar8[0xf] + uVar6 * 8) + 0x20))();
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(puVar8 + 0x10));
    }
    thunk_FUN_1800ffb38(puVar8[0xf]);
    puVar8[0xf] = 0;
    puVar8[0x10] = 0;
    if ((*(uint *)(puVar8 + 9) >> 3 & 1) == 0) {
      FUN_180027b00(puVar8,puVar8[0x1f],*(int *)(puVar8 + 3) * 0x40 + 0xfffU & 0xfffff000);
    }
    if (puVar8[0x17] != 0) {
      (*__imp_GDI32_dll_DeleteObject)();
      puVar8[0x17] = 0;
      puVar8[0x1c] = 0;
    }
    if (((*(int *)((longlong)puVar8 + 0x94) == 0) && (*(int *)(puVar8 + 0x13) == 0)) &&
       ((longlong *)puVar8[0xe] != (longlong *)0x0)) {
      (**(code **)(*(longlong *)puVar8[0xe] + 0x20))();
    }
    if (puVar8[0x1f] - 1 < 0xfffffffffffffffe) {
      (*__imp_KERNEL32_dll_CloseHandle)();
    }
    puVar8[0x1f] = 0xffffffffffffffff;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = &PTR_D3DPERF_GetStatus_1802238f0;
      thunk_FUN_1800ffb38(puVar8[0xf]);
      FUN_1800ffb38(puVar8,0x108);
    }
  }
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_1800ffc90(*(undefined8 *)(*(longlong *)(param_1 + 0x40) + -8));
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (param_1 != 0) {
    FUN_1800c0b00(param_1);
    FUN_1800ffb38(param_1,0xd8);
  }
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return;
}

