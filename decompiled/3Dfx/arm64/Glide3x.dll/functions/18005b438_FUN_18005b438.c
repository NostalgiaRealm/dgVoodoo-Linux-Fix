/*
 * FUN_18005b438 at 18005b438
 * ulonglong * __cdecl FUN_18005b438(longlong * param_1, uint param_2)
 * Address ranges: 18005b438-18005b7c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_18005b438(longlong *param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  ulonglong local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  uint uStack_a0;
  undefined8 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar7 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar7 < param_2 << 1) {
    uVar9 = *(uint *)(param_1 + 9);
    iVar5 = 2;
    if (param_2 <= uVar7 * 3) {
      iVar5 = 3;
    }
    uVar7 = iVar5 * param_2;
    if (((uVar9 != 0) && (uVar9 < *(int *)((longlong)param_1 + 0x4c) + uVar7)) &&
       (param_2 <= uVar9 - *(int *)((longlong)param_1 + 0x4c))) {
      uVar7 = param_2;
    }
  }
  uVar9 = *(uint *)(param_1 + 8);
  uVar7 = (uVar9 + uVar7) - 1 & -uVar9;
  uVar14 = (ulonglong)uVar7;
  if ((*(uint *)(param_1 + 9) != 0) &&
     (*(uint *)(param_1 + 9) < *(int *)((longlong)param_1 + 0x4c) + uVar7)) {
    return (ulonglong *)0x0;
  }
  local_e0 = uVar14;
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18005b4e0);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = uVar7 / uVar9;
  }
  lVar10 = -1L << ((ulonglong)uVar3 & 0x3f);
  if ((uVar3 & 0x3f) == 0) {
    lVar10 = 0;
  }
  uVar3 = uVar3 + 0x3f;
  uVar9 = uVar3 >> 6;
  uVar12 = (uVar3 & 0xffffffc0) >> 3;
  lVar11 = -1L << ((ulonglong)uVar9 & 0x3f);
  if ((uVar9 & 0x3f) == 0) {
    lVar11 = 0;
  }
  uVar2 = uVar9 + 0x3f >> 3 & 0x1ffffff8;
  local_d8 = (undefined1 *)thunk_FUN_1800631e0((ulonglong)uVar12);
  local_d0 = (undefined1 *)thunk_FUN_1800631e0((ulonglong)uVar2);
  local_c0 = 0;
  uStack_c8 = uVar12;
  uStack_c4 = uVar2;
  if ((local_d8 == (undefined1 *)0x0) || (local_d0 == (undefined1 *)0x0)) goto LAB_18005b7a0;
  FUN_180063db8(local_d8,0,(ulonglong)uVar12);
  FUN_180063db8(local_d0,0,(ulonglong)uVar2);
  *(longlong *)(local_d8 + (ulonglong)(uVar3 >> 6) * 8 + -8) = lVar10;
  *(longlong *)(local_d0 + (ulonglong)(uVar9 + 0x3f >> 6) * 8 + -8) = lVar11;
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  if (iVar5 == 0) {
    local_a8 = 5;
    if ((char)param_1[0x11] == '\0') {
      local_a8 = 2;
    }
  }
  else {
    local_a8 = 4;
  }
  local_a4 = 0;
  if (iVar5 != 0) {
    local_a4 = 3;
  }
  local_9c = 0;
  local_50 = 0;
  uStack_a0 = (uint)(iVar5 != 0);
  local_80[0] = 1;
  local_78 = 0x10000;
  local_68 = 0x1000100000001;
  uStack_60 = 0x100000000;
  local_58 = 0x100000000;
  plVar6 = *(longlong **)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  uVar8 = 0x400;
  if (iVar5 != 1) {
    uVar8 = 0xac3;
  }
  uStack_70 = uVar14;
  iVar5 = (**(code **)(*plVar6 + 0xd8))
                    (plVar6,&local_a8,0,local_80,uVar8,0,&DAT_180065958,&local_f0);
  if (iVar5 < 0) goto LAB_18005b7a0;
  local_90 = 0;
  uStack_88 = 0;
  iVar5 = (**(code **)(*local_f0 + 0x40))(local_f0,0,&local_90,&uStack_e8);
  if (-1 < iVar5) {
    local_b0 = (**(code **)(*local_f0 + 0x58))();
    uVar3 = *(uint *)(param_1 + 0xd);
    uVar9 = 0;
    uVar14 = 0;
    if (uVar3 == 0) {
LAB_18005b6f8:
      FUN_18005c490(param_1 + 0xb,(uint)uVar14,local_b0,&local_b0,&local_f0);
    }
    else {
      uVar12 = uVar3;
      do {
        uVar2 = uVar12 + uVar9 >> 1;
        uVar14 = (ulonglong)uVar2;
        uVar13 = *(ulonglong *)(param_1[0xc] + uVar14 * 0x48);
        if (uVar13 <= local_b0) {
          if (local_b0 <= uVar13) break;
          uVar9 = uVar2 + 1;
          uVar14 = (ulonglong)uVar9;
          uVar2 = uVar12;
        }
        uVar12 = uVar2;
      } while (uVar12 != uVar9);
      if (((uint)uVar14 == uVar3) ||
         (puVar1 = (ulonglong *)(param_1[0xc] + uVar14 * 0x48), *puVar1 != local_b0))
      goto LAB_18005b6f8;
      puVar1[3] = uStack_e8;
      puVar1[2] = (ulonglong)local_f0;
      puVar1[5] = (ulonglong)local_d8;
      puVar1[4] = local_e0;
      puVar1[7] = CONCAT44(uStack_c4,uStack_c8);
      puVar1[6] = (ulonglong)local_d0;
      puVar1[8] = CONCAT44(uStack_bc,local_c0);
    }
    uVar3 = *(uint *)(param_1 + 0xd);
    uVar9 = 0;
    if (uVar3 != 0) {
      uVar12 = uVar3;
      do {
        uVar2 = uVar12 + uVar9 >> 1;
        uVar14 = (ulonglong)uVar2;
        uVar13 = *(ulonglong *)(param_1[0xc] + uVar14 * 0x48);
        if (uVar13 <= local_b0) {
          if (local_b0 <= uVar13) break;
          uVar9 = uVar2 + 1;
          uVar14 = (ulonglong)uVar9;
          uVar2 = uVar12;
        }
        uVar12 = uVar2;
      } while (uVar12 != uVar9);
      if ((((uint)uVar14 != uVar3) &&
          (puVar1 = (ulonglong *)(param_1[0xc] + uVar14 * 0x48), *puVar1 == local_b0)) &&
         (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        *(uint *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + uVar7;
        return puVar1;
      }
    }
  }
  (**(code **)(*local_f0 + 0x10))();
LAB_18005b7a0:
  thunk_FUN_180063220(local_d8);
  thunk_FUN_180063220(local_d0);
  return (ulonglong *)0x0;
}

