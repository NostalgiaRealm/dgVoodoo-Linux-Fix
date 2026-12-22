/*
 * FUN_1800415e0 at 1800415e0
 * undefined1 __fastcall FUN_1800415e0(longlong param_1)
 * Address ranges: 1800415e0-180041801
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x000180041794) */

undefined1 FUN_1800415e0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 uStack_a0;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  ulonglong uVar13;
  
  local_70 = 0x10000;
  local_68 = (ulonglong)((*(int *)(param_1 + 0x30) + 0xffU & 0xffffff00) << 10);
  local_78[0] = 1;
  local_60 = 1;
  local_5c = 0x10001;
  local_54 = 1;
  local_4c = 1;
  uStack_a0 = 0;
  local_98 = (longlong *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  bVar7 = FUN_180044bd0(*(longlong *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10),
                        &DAT_180062d98,0,local_78,0xac3,in_stack_ffffffffffffff38,
                        in_stack_ffffffffffffff40,&local_98);
  if (bVar7 == 0) {
    return 0;
  }
  uVar9 = (**(code **)(*local_98 + 0x58))();
  iVar8 = (**(code **)(*local_98 + 0x40))(local_98,0,0,&uStack_a0);
  if (iVar8 < 0) {
LAB_1800417e2:
    (**(code **)(*local_98 + 0x10))();
    uVar11 = 0;
  }
  else {
    iVar8 = *(int *)(param_1 + 100);
    if (*(int *)(param_1 + 0x60) == 0) {
      if (iVar8 == 0) {
        puVar10 = (undefined8 *)thunk_FUN_18005c314(0x300);
        if (puVar10 == (undefined8 *)0x0) goto LAB_1800417e2;
        FUN_18005dd90(puVar10,*(undefined8 **)(param_1 + 0x58),
                      (ulonglong)*(uint *)(param_1 + 100) * 0x30);
        FUN_18005c338(*(LPVOID *)(param_1 + 0x58));
        *(undefined8 **)(param_1 + 0x58) = puVar10;
        *(undefined4 *)(param_1 + 100) = 0x10;
      }
      uVar3 = *(uint *)(param_1 + 0x60);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0x60) == iVar8) {
        uVar3 = 0x10;
        if (iVar8 != 0) {
          uVar3 = iVar8 * 2;
        }
        puVar10 = (undefined8 *)thunk_FUN_18005c314((ulonglong)uVar3 * 0x30);
        if (puVar10 == (undefined8 *)0x0) goto LAB_1800417e2;
        FUN_18005dd90(puVar10,*(undefined8 **)(param_1 + 0x58),
                      (ulonglong)*(uint *)(param_1 + 100) * 0x30);
        FUN_18005c338(*(LPVOID *)(param_1 + 0x58));
        *(undefined8 **)(param_1 + 0x58) = puVar10;
        *(uint *)(param_1 + 100) = uVar3;
      }
      uVar12 = *(uint *)(param_1 + 0x60);
      uVar3 = iVar2 + 1;
      uVar5 = (ulonglong)uVar12;
      while (uVar3 < uVar12) {
        lVar4 = *(longlong *)(param_1 + 0x58);
        uVar12 = (int)uVar5 - 1;
        uVar13 = (ulonglong)uVar12;
        puVar10 = (undefined8 *)(lVar4 + uVar13 * 0x30);
        uVar6 = puVar10[1];
        puVar1 = (undefined8 *)(lVar4 + uVar5 * 0x30);
        *puVar1 = *puVar10;
        puVar1[1] = uVar6;
        puVar10 = (undefined8 *)(lVar4 + 0x10 + uVar13 * 0x30);
        uVar6 = puVar10[1];
        puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar5 * 0x30);
        *puVar1 = *puVar10;
        puVar1[1] = uVar6;
        puVar10 = (undefined8 *)(lVar4 + 0x20 + uVar13 * 0x30);
        uVar6 = puVar10[1];
        puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar5 * 0x30);
        *puVar1 = *puVar10;
        puVar1[1] = uVar6;
        uVar5 = uVar13;
      }
    }
    uVar5 = (ulonglong)uVar3;
    lVar4 = *(longlong *)(param_1 + 0x58);
    uVar11 = 1;
    puVar10 = (undefined8 *)(lVar4 + uVar5 * 0x30);
    *puVar10 = uVar9;
    puVar10[1] = uStack_a0;
    puVar10 = (undefined8 *)(lVar4 + 0x10 + uVar5 * 0x30);
    *puVar10 = local_98;
    puVar10[1] = uStack_90;
    puVar10 = (undefined8 *)(lVar4 + 0x20 + uVar5 * 0x30);
    *puVar10 = local_88;
    puVar10[1] = uStack_80;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
  return uVar11;
}

