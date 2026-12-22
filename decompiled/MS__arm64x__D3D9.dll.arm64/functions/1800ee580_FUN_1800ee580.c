/*
 * FUN_1800ee580 at 1800ee580
 * undefined FUN_1800ee580(void)
 * Address ranges: 1800ee580-1800ee83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800ee580(longlong param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
             )

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  longlong *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  puVar10 = (undefined8 *)FUN_1800ffaf8(0x48);
  if (puVar10 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar10 = &PTR_FUN_180235728;
  puVar10[1] = 0;
  *(undefined4 *)(puVar10 + 2) = 0;
  puVar10[5] = 0x400000000;
  pcVar7 = __imp_KERNEL32_dll_CreateEventW;
  puVar10[3] = 0;
  puVar10[4] = 0;
  *(undefined4 *)(puVar10 + 6) = 0;
  *(undefined4 *)((longlong)puVar10 + 0x34) = param_4;
  *(undefined4 *)(puVar10 + 7) = 0;
  puVar10[8] = 0;
  lVar11 = (*pcVar7)(0,0,0,0);
  puVar10[8] = lVar11;
  if (lVar11 == 0) goto LAB_1800ee818;
  puVar10[1] = param_1;
  *(uint *)(puVar10 + 2) = param_2;
  *(undefined4 *)((longlong)puVar10 + 0x2c) = param_3;
  *(undefined4 *)(puVar10 + 6) = param_5;
  plVar12 = *(longlong **)(param_1 + (ulonglong)param_2 * 0x20);
  uVar8 = (**(code **)(*plVar12 + 0x78))(plVar12,param_3);
  local_78 = *(undefined4 *)((longlong)puVar10 + 0x2c);
  local_70 = *(undefined4 *)(puVar10 + 6);
  uStack_74 = *(undefined4 *)((longlong)puVar10 + 0x34);
  *(undefined4 *)(puVar10 + 7) = uVar8;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_50 = (longlong *)0x0;
  uStack_6c = 0;
  uStack_38 = 0;
  local_40 = 0;
  plVar12 = *(longlong **)(puVar10[1] + (ulonglong)*(uint *)(puVar10 + 2) * 0x20);
  iVar9 = (**(code **)(*plVar12 + 0x70))(plVar12,&local_78,&DAT_180235000,&local_50);
  if (iVar9 < 0) {
LAB_1800ee804:
    (*__imp_KERNEL32_dll_CloseHandle)(puVar10[8]);
    puVar10[8] = 0;
LAB_1800ee818:
    FUN_18003b500(puVar10);
    return (undefined8 *)0x0;
  }
  puVar13 = (undefined8 *)(**(code **)(*local_50 + 0x50))(local_50,auStack_80);
  local_60 = *puVar13;
  puVar13 = (undefined8 *)(**(code **)(*local_50 + 0x48))(local_50,auStack_80);
  uStack_58 = *puVar13;
  iVar9 = *(int *)(puVar10 + 4);
  iVar2 = *(int *)((longlong)puVar10 + 0x24);
  if (iVar9 == 0) {
    if (iVar9 == iVar2) {
      uVar4 = iVar2 << 1;
      if (iVar2 == 0) {
        uVar4 = 0x10;
      }
      lVar11 = CONCAT44(0,uVar4) * 0x30;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = CONCAT44(0,uVar4);
      if (SUB168(auVar6 * ZEXT816(0x30),8) != 0) {
        lVar11 = -1;
      }
      lVar11 = thunk_FUN_1800ffaf8(lVar11);
      if (lVar11 == 0) goto LAB_1800ee7f4;
      thunk_FUN_1800013f0(lVar11,puVar10[3],(ulonglong)*(uint *)((longlong)puVar10 + 0x24) * 0x30);
      thunk_FUN_1800ffb38(puVar10[3]);
      puVar10[3] = lVar11;
      *(uint *)((longlong)puVar10 + 0x24) = uVar4;
    }
    uVar4 = *(uint *)(puVar10 + 4);
    goto LAB_1800ee768;
  }
  iVar3 = *(int *)(puVar10 + 5);
  if (iVar9 == iVar2) {
    uVar4 = iVar2 << 1;
    if (iVar2 == 0) {
      uVar4 = 0x10;
    }
    lVar11 = CONCAT44(0,uVar4) * 0x30;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = CONCAT44(0,uVar4);
    if (SUB168(auVar5 * ZEXT816(0x30),8) != 0) {
      lVar11 = -1;
    }
    lVar11 = thunk_FUN_1800ffaf8(lVar11);
    if (lVar11 == 0) {
LAB_1800ee7f4:
      (**(code **)(*local_50 + 0x10))();
      goto LAB_1800ee804;
    }
    thunk_FUN_1800013f0(lVar11,puVar10[3],(ulonglong)*(uint *)((longlong)puVar10 + 0x24) * 0x30);
    thunk_FUN_1800ffb38(puVar10[3]);
    puVar10[3] = lVar11;
    *(uint *)((longlong)puVar10 + 0x24) = uVar4;
  }
  uVar4 = iVar3 + 1;
  uVar14 = (ulonglong)*(uint *)(puVar10 + 4);
  while (uVar4 < (uint)uVar14) {
    uVar15 = (ulonglong)((uint)uVar14 - 1);
    puVar13 = (undefined8 *)(puVar10[3] + uVar14 * 0x30);
    puVar1 = (undefined8 *)(puVar10[3] + uVar15 * 0x30);
    uVar18 = *puVar1;
    uVar17 = puVar1[3];
    uVar16 = puVar1[2];
    puVar13[1] = puVar1[1];
    *puVar13 = uVar18;
    puVar13[3] = uVar17;
    puVar13[2] = uVar16;
    uVar16 = puVar1[4];
    puVar13[5] = puVar1[5];
    puVar13[4] = uVar16;
    uVar14 = uVar15;
  }
LAB_1800ee768:
  puVar13 = (undefined8 *)(puVar10[3] + (ulonglong)uVar4 * 0x30);
  puVar13[1] = uStack_58;
  *puVar13 = local_60;
  puVar13[3] = uStack_48;
  puVar13[2] = local_50;
  puVar13[5] = uStack_38;
  puVar13[4] = local_40;
  *(int *)(puVar10 + 4) = *(int *)(puVar10 + 4) + 1;
  return puVar10;
}

