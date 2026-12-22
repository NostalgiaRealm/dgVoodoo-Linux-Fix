/*
 * FUN_1801b0630 at 1801b0630
 * undefined FUN_1801b0630(void)
 * Address ranges: 1801b0630-1801b0963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b0630(longlong param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  code *extraout_x11;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  int local_110;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  
  local_90 = *(undefined8 *)(param_1 + 0x30);
  local_a0 = 0;
  local_98 = *(undefined4 *)(param_1 + -0xe0);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  uStack_88 = 0;
  local_60 = 0;
  local_58 = 0xffffffff00000000;
  lVar12 = *(longlong *)(param_1 + -0xb0) +
           (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_5c = 0;
  local_50 = 0xffffffff;
  local_b0 = FUN_1801fb220(*(longlong *)(param_1 + -0xb0),&local_a0);
  uVar13 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_110 = param_2[0xc];
  local_e0 = *(longlong *)(param_2 + 10);
  uVar17 = *(undefined8 *)(param_2 + 6);
  iVar16 = param_2[8];
  lVar1 = lVar12 + 0x1bc0;
  FUN_18021af30(lVar1);
  uVar15 = 0;
  uVar14 = 0;
  if (*(char *)(lVar12 + 0x1e00) != '\0') {
    iVar5 = param_2[1] * *param_2 * 4;
    if (*(longlong *)(param_2 + 10) != 0) {
      iVar5 = param_2[1] * *param_2 * 8;
    }
    uVar8 = FUN_18020a498(lVar12 + 0x2130,iVar5,&local_d8);
    uVar13 = local_d8;
    uVar15 = local_d0;
    uVar14 = local_c8;
    if ((uVar8 & 1) != 0) {
      lVar9 = FUN_180153d38(param_2[1],*param_2 << 2,uVar17,iVar16,local_d8,*param_2 << 2);
      iVar5 = *param_2;
      iVar16 = iVar5 << 2;
      uVar15 = local_d0;
      uVar17 = uVar13;
      uVar14 = local_c8;
      if (local_e0 != 0) {
        FUN_180153d38(param_2[1],iVar5 << 2,local_e0,local_110,lVar9,iVar5 << 2);
        local_110 = *param_2 << 2;
        uVar15 = local_d0;
        uVar14 = local_c8;
        local_e0 = lVar9;
      }
    }
  }
  iVar6 = param_2[4];
  iVar5 = param_2[2];
  iVar3 = param_2[3];
  iVar2 = *param_2;
  iVar4 = param_2[1];
  local_a8 = *(undefined8 *)(param_1 + 0x30);
  local_b8 = *(undefined8 *)(param_1 + -0xb0);
  if (*(char *)(lVar12 + 0x1e00) != '\0') {
    puVar10 = (undefined8 *)FUN_18021af80(lVar1,0x58);
    local_c0 = puVar10;
    if (puVar10 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar12 + 0x1c00);
      puVar10[1] = 0x58;
      puVar10[2] = local_b8;
      puVar10[3] = local_b0;
      puVar10[4] = local_a8;
      *(int *)(puVar10 + 5) = iVar2;
      *(int *)((longlong)puVar10 + 0x2c) = iVar4;
      *(int *)(puVar10 + 6) = iVar5;
      *(int *)((longlong)puVar10 + 0x34) = iVar3;
      *(int *)(puVar10 + 7) = iVar6;
      *(undefined8 *)((longlong)puVar10 + 0x3c) = uVar17;
      *(int *)((longlong)puVar10 + 0x44) = iVar16;
      puVar10[9] = local_e0;
      *(int *)(puVar10 + 10) = local_110;
      *(undefined8 *)((longlong)puVar10 + 0x54) = uVar13;
      *(undefined8 *)((longlong)puVar10 + 0x5c) = uVar15;
      puVar11 = (undefined8 *)((longlong)puVar10 + 0x6fU & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar10 + 100) = uVar14;
      DataMemoryBarrier(2,3);
      *puVar11 = 0;
      *puVar10 = FUN_1801b0968;
      *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x1dfc) * 0x28 + 0x1c90) = puVar11;
      if (*(char *)(lVar12 + 0x1e01) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar12 + 0x1c80));
        return;
      }
      goto LAB_1801b0944;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar10 = *(undefined8 **)(lVar12 + 0x1de0);
  *puVar10 = local_b8;
  puVar10[1] = local_b0;
  puVar10[2] = local_a8;
  *(int *)(puVar10 + 3) = iVar2;
  *(int *)((longlong)puVar10 + 0x1c) = iVar4;
  *(int *)(puVar10 + 4) = iVar5;
  *(int *)((longlong)puVar10 + 0x24) = iVar3;
  *(int *)(puVar10 + 5) = iVar6;
  *(undefined8 *)((longlong)puVar10 + 0x2c) = uVar17;
  *(int *)((longlong)puVar10 + 0x34) = iVar16;
  puVar10[7] = local_e0;
  *(int *)(puVar10 + 8) = local_110;
  *(undefined8 *)((longlong)puVar10 + 0x44) = uVar13;
  *(undefined8 *)((longlong)puVar10 + 0x4c) = uVar15;
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  *(undefined4 *)((longlong)puVar10 + 0x54) = uVar14;
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11)();
LAB_1801b0944:
  FUN_18021b280(lVar1);
  return;
}

