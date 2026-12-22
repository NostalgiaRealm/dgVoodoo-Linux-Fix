/*
 * FUN_1800a28ec at 1800a28ec
 * bool __fastcall FUN_1800a28ec(longlong param_1)
 * Address ranges: 1800a28ec-1800a2ace
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800a28ec(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
  longlong local_res8 [4];
  undefined8 in_stack_ffffffffffffff20;
  int local_c8 [6];
  int local_b0 [2];
  undefined8 local_a8;
  ulonglong local_a0;
  undefined4 local_98;
  undefined2 local_94;
  undefined2 local_92;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  
  uVar10 = (ulonglong)*(uint *)(param_1 + 0x14);
  puVar5 = FUN_1800ab704((undefined8 *)local_c8,*(uint *)(param_1 + 0x14));
  uVar1 = *(undefined4 *)(&DAT_1800fc510 + uVar10 * 4);
  local_90 = *(undefined4 *)puVar5;
  uVar12 = *(undefined4 *)((longlong)puVar5 + 4);
  uVar4 = (uint)uVar10;
  if (uVar4 < 8) {
    if ((uVar4 != 7) && (uVar4 != 0)) {
      iVar9 = uVar4 - 1;
      goto LAB_1800a2944;
    }
  }
  else {
    iVar9 = uVar4 - 8;
LAB_1800a2944:
    if ((((iVar9 != 0) && (iVar9 != 1)) && (iVar9 != 2)) &&
       (((iVar9 != 3 && (iVar9 != 4)) && (iVar9 != 5)))) goto LAB_1800a296b;
  }
  local_90 = 0x1b;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  uVar12 = 0x1c;
LAB_1800a296b:
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf60);
  lVar11 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68) * 0x1b00;
  local_a0 = (ulonglong)*(uint *)(param_1 + 8);
  local_98 = *(undefined4 *)(param_1 + 0xc);
  local_94 = *(undefined2 *)(param_1 + 0x10);
  local_92 = *(undefined2 *)(param_1 + 0x18);
  local_c8[0] = 1;
  local_c8[1] = 0;
  local_8c = 1;
  local_c8[2] = 0;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_b0[0] = 4;
  local_a8 = 0;
  local_84 = 0;
  plVar6 = FUN_1800f1168(lVar11 + lVar3 + 0x21f8,local_c8,0,local_b0);
  *(longlong **)(param_1 + 0x40) = plVar6;
  if (plVar6 == (longlong *)0x0) {
    lVar7 = FUN_1800f1450(lVar3,(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68),local_c8,
                          0,local_b0,in_stack_ffffffffffffff20,0);
    *(longlong *)(param_1 + 0x40) = lVar7;
    if (lVar7 == 0) {
      return false;
    }
  }
  uVar4 = FUN_1800dfb00(*(longlong *)(lVar11 + 0x2270 + lVar3),2);
  *(uint *)(param_1 + 0x48) = uVar4;
  if (uVar4 == 0xffffffff) {
    FUN_1800f39d4((longlong *)(lVar11 + lVar3 + 0x21f8),*(undefined8 *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  else {
    local_64 = 0xffffffff;
    local_74 = 8;
    local_5c = 0;
    local_54 = 0;
    local_68 = 0;
    local_60 = 0;
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x38) + 0x68);
    local_78 = uVar12;
    local_70 = uVar1;
    plVar8 = FUN_1800e0100(*(longlong *)(lVar11 + 0x2270 + lVar3),local_res8,uVar4,0);
    plVar6 = *(longlong **)((ulonglong)uVar2 * 0x20 + 0x6d0 + lVar3);
    (**(code **)(*plVar6 + 0x90))(plVar6,*(undefined8 *)(param_1 + 0x40),&local_78,*plVar8);
  }
  return uVar4 != 0xffffffff;
}

