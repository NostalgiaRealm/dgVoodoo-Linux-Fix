/*
 * FUN_1800933e0 at 1800933e0
 * undefined8 __fastcall FUN_1800933e0(longlong param_1, longlong param_2, int param_3, undefined8 * param_4)
 * Address ranges: 1800933e0-18009364f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800933e0(longlong param_1,longlong param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong *plVar11;
  BOOL BVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined4 extraout_var;
  undefined8 uVar17;
  undefined4 extraout_var_00;
  undefined8 *puVar18;
  longlong local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined2 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  LOCK();
  *(int *)(param_1 + 0x1d1bc) = *(int *)(param_1 + 0x1d1bc) + 1;
  UNLOCK();
  puVar14 = (undefined4 *)(param_2 + -0xe0);
  local_90 = 0;
  local_88 = 0;
  if (param_2 == 0) {
    puVar14 = (undefined4 *)&DAT_00000020;
  }
  local_80 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_a0 = *puVar14;
  puVar15 = (undefined8 *)(param_2 + 0x30);
  if (param_2 == 0) {
    puVar15 = (undefined8 *)&DAT_00000130;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_98 = *puVar15;
  local_5c = 0xffffffff;
  local_58 = 0xffffffff;
  local_a8 = param_1;
  plVar16 = FUN_1800de244(*(LARGE_INTEGER *)(param_1 + 0x1cf60),&local_a8);
  lVar10 = *(longlong *)(param_1 + 0x1cf68);
  uVar3 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined1 *)((longlong)param_4 + 0x24);
  uVar4 = *(undefined4 *)((longlong)param_4 + 0x1c);
  uVar5 = *(undefined4 *)(param_4 + 3);
  uVar6 = *(undefined4 *)((longlong)param_4 + 0x14);
  uVar7 = *(undefined4 *)(param_4 + 2);
  uVar8 = *(undefined4 *)((longlong)param_4 + 0xc);
  uVar9 = *(undefined4 *)(param_4 + 1);
  uVar17 = *param_4;
  piVar1 = (int *)(lVar10 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar10 + 0x1500) == '\0') {
LAB_1800935a3:
    plVar11 = *(longlong **)(lVar10 + 0x14e0);
    *plVar11 = param_1;
    plVar11[1] = param_2;
    *(int *)(plVar11 + 2) = param_3;
    *(undefined8 *)((longlong)plVar11 + 0x14) = uVar17;
    *(undefined4 *)((longlong)plVar11 + 0x1c) = uVar9;
    *(undefined4 *)(plVar11 + 4) = uVar8;
    *(undefined4 *)((longlong)plVar11 + 0x24) = uVar7;
    *(undefined4 *)(plVar11 + 5) = uVar6;
    *(undefined4 *)((longlong)plVar11 + 0x2c) = uVar5;
    *(undefined4 *)(plVar11 + 6) = uVar4;
    *(undefined4 *)((longlong)plVar11 + 0x34) = uVar3;
    *(undefined1 *)(plVar11 + 7) = uVar2;
    FUN_180093650(plVar11);
  }
  else {
    puVar15 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x40);
    if (puVar15 == (undefined8 *)0x0) {
      FUN_1800f8c60(piVar1);
      Sleep(100);
      FUN_1800f8b10(piVar1);
      goto LAB_1800935a3;
    }
    LOCK();
    *(int *)(lVar10 + 0x1300) = *(int *)(lVar10 + 0x1300) + 1;
    UNLOCK();
    puVar15[1] = 0x40;
    puVar18 = (undefined8 *)((longlong)puVar15 + 0x53U & 0xfffffffffffffff8);
    puVar15[2] = param_1;
    puVar15[3] = param_2;
    *(int *)(puVar15 + 4) = param_3;
    *(undefined8 *)((longlong)puVar15 + 0x24) = uVar17;
    *(undefined4 *)((longlong)puVar15 + 0x2c) = uVar9;
    *(undefined4 *)(puVar15 + 6) = uVar8;
    *(undefined4 *)((longlong)puVar15 + 0x34) = uVar7;
    *(undefined4 *)(puVar15 + 7) = uVar6;
    *(undefined4 *)((longlong)puVar15 + 0x3c) = uVar5;
    *(undefined4 *)(puVar15 + 8) = uVar4;
    *(undefined4 *)((longlong)puVar15 + 0x44) = uVar3;
    *(undefined1 *)(puVar15 + 9) = uVar2;
    *puVar18 = 0;
    *puVar15 = FUN_180093650;
    *(undefined8 **)(lVar10 + 0x1390 + (ulonglong)*(uint *)(lVar10 + 0x14fc) * 0x28) = puVar18;
    if (*(char *)(lVar10 + 0x1501) != '\0') {
      FUN_1800f8c60(piVar1);
      BVar12 = SetEvent(*(HANDLE *)(lVar10 + 0x1380));
      uVar17 = CONCAT44(extraout_var,BVar12);
      goto LAB_1800935fc;
    }
  }
  uVar17 = FUN_1800f8c60(piVar1);
LAB_1800935fc:
  if (param_3 != 0) {
    uVar17 = FUN_1800f91e0(*(longlong *)(param_1 + 0x1cf68) + 0x12c0);
  }
  if (plVar16 != (longlong *)0x0) {
    FUN_1800df3b0(*(longlong *)(param_1 + 0x1cf60),(longlong)plVar16);
    iVar13 = FUN_1800de968(*(longlong **)(param_1 + 0x1cf60),*plVar16,0);
    uVar17 = CONCAT44(extraout_var_00,iVar13);
  }
  return CONCAT71((int7)((ulonglong)uVar17 >> 8),1);
}

