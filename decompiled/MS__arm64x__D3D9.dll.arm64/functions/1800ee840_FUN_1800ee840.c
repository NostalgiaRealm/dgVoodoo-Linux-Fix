/*
 * FUN_1800ee840 at 1800ee840
 * undefined FUN_1800ee840(void)
 * Address ranges: 1800ee840-1800eeb77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800ee840(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong *param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  code *pcVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  lVar17 = *(longlong *)(param_1 + 0x18);
  if ((uint)(*(int *)(lVar17 + (ulonglong)*(uint *)(param_1 + 0x28) * 0x30 + 0x18) + param_2) <=
      *(uint *)(param_1 + 0x34)) goto LAB_1800eeaf4;
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar1 = *(uint *)(param_1 + 0x28) + 1;
  if (uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x1800ee8a8);
    (*pcVar9)();
  }
  uVar6 = 0;
  if (uVar4 != 0) {
    uVar6 = uVar1 / uVar4;
  }
  uVar1 = uVar1 - uVar6 * uVar4;
  uVar16 = (ulonglong)uVar1;
  uVar11 = (**(code **)(**(longlong **)(lVar17 + uVar16 * 0x30 + 0x20) + 0x40))();
  if (*(ulonglong *)(lVar17 + uVar16 * 0x30 + 0x28) <= uVar11) {
    *(uint *)(param_1 + 0x28) = uVar1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + uVar16 * 0x30 + 0x18) = 0;
    goto LAB_1800eeaf4;
  }
  local_88 = *(undefined4 *)(param_1 + 0x2c);
  local_80 = *(undefined4 *)(param_1 + 0x30);
  uStack_84 = *(undefined4 *)(param_1 + 0x34);
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = (longlong *)0x0;
  uStack_7c = 0;
  uStack_48 = 0;
  local_50 = 0;
  plVar12 = *(longlong **)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20)
  ;
  iVar10 = (**(code **)(*plVar12 + 0x70))(plVar12,&local_88,&DAT_180235000,&local_60);
  if (iVar10 < 0) goto LAB_1800eeabc;
  puVar13 = (undefined8 *)(**(code **)(*local_60 + 0x50))(local_60,auStack_90);
  local_70 = *puVar13;
  puVar13 = (undefined8 *)(**(code **)(*local_60 + 0x48))(local_60,auStack_90);
  uStack_68 = *puVar13;
  iVar10 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar10 == 0) {
    if (iVar10 == iVar3) {
      uVar1 = iVar3 << 1;
      if (iVar3 == 0) {
        uVar1 = 0x10;
      }
      lVar17 = CONCAT44(0,uVar1) * 0x30;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar8 * ZEXT816(0x30),8) != 0) {
        lVar17 = -1;
      }
      lVar17 = thunk_FUN_1800ffaf8(lVar17);
      if (lVar17 == 0) goto LAB_1800eeaac;
      thunk_FUN_1800013f0(lVar17,*(undefined8 *)(param_1 + 0x18),
                          (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x18));
      *(longlong *)(param_1 + 0x18) = lVar17;
      *(uint *)(param_1 + 0x24) = uVar1;
    }
    uVar1 = *(uint *)(param_1 + 0x20);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar10 == iVar3) {
      uVar1 = iVar3 << 1;
      if (iVar3 == 0) {
        uVar1 = 0x10;
      }
      lVar17 = CONCAT44(0,uVar1) * 0x30;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = CONCAT44(0,uVar1);
      if (SUB168(auVar7 * ZEXT816(0x30),8) != 0) {
        lVar17 = -1;
      }
      lVar17 = thunk_FUN_1800ffaf8(lVar17);
      if (lVar17 == 0) {
LAB_1800eeaac:
        (**(code **)(*local_60 + 0x10))();
LAB_1800eeabc:
        FUN_1800cd230(s__dgVoodoo__D3D12_Core__FATAL_ERR_180235040,
                      s_a_resource_descriptor_ring_buffe_180235700);
        (*__imp_KERNEL32_dll_DebugBreak)();
        return 0;
      }
      thunk_FUN_1800013f0(lVar17,*(undefined8 *)(param_1 + 0x18),
                          (ulonglong)*(uint *)(param_1 + 0x24) * 0x30);
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x18));
      *(longlong *)(param_1 + 0x18) = lVar17;
      *(uint *)(param_1 + 0x24) = uVar1;
    }
    uVar1 = iVar5 + 1;
    uVar11 = (ulonglong)*(uint *)(param_1 + 0x20);
    while (uVar1 < (uint)uVar11) {
      uVar16 = (ulonglong)((uint)uVar11 - 1);
      puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar11 * 0x30);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar16 * 0x30);
      uVar20 = *puVar2;
      uVar19 = puVar2[3];
      uVar18 = puVar2[2];
      puVar13[1] = puVar2[1];
      *puVar13 = uVar20;
      puVar13[3] = uVar19;
      puVar13[2] = uVar18;
      uVar18 = puVar2[4];
      puVar13[5] = puVar2[5];
      puVar13[4] = uVar18;
      uVar11 = uVar16;
    }
  }
  puVar13 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + (ulonglong)uVar1 * 0x30);
  puVar13[1] = uStack_68;
  *puVar13 = local_70;
  puVar13[3] = uStack_58;
  puVar13[2] = local_60;
  puVar13[5] = uStack_48;
  puVar13[4] = local_50;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
LAB_1800eeaf4:
  lVar15 = *(longlong *)(param_1 + 0x18);
  lVar14 = (ulonglong)*(uint *)(param_1 + 0x28) * 0x30;
  lVar17 = lVar14 + 0x18;
  plVar12 = (longlong *)(lVar14 + lVar15);
  *param_5 = *plVar12 + (ulonglong)(uint)(*(int *)(lVar17 + lVar15) * *(int *)(param_1 + 0x38));
  param_5[1] = plVar12[1] + (ulonglong)(uint)(*(int *)(lVar17 + lVar15) * *(int *)(param_1 + 0x38));
  param_5[2] = plVar12[2];
  *(undefined4 *)(param_5 + 3) = *(undefined4 *)(param_1 + 0x38);
  iVar10 = *(int *)(lVar17 + lVar15);
  plVar12[4] = param_3;
  plVar12[5] = param_4;
  *(int *)(lVar17 + lVar15) = iVar10 + param_2;
  return 1;
}

