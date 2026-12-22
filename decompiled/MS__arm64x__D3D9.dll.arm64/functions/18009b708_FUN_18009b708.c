/*
 * FUN_18009b708 at 18009b708
 * undefined FUN_18009b708(void)
 * Address ranges: 18009b708-18009b9cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b708(longlong param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  longlong lVar19;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  
  local_b0 = 0;
  local_a0 = *(undefined8 *)(param_1 + 0x30);
  local_90 = 0;
  uStack_88 = 0;
  local_a8 = *(undefined4 *)(param_1 + -0xe0);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_98 = 0;
  local_6c = 0;
  local_68 = 0xffffffff00000000;
  local_60 = 0xffffffff;
  lVar12 = *(longlong *)(param_1 + -0xb0) +
           (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00;
  local_c0 = FUN_1800e1368(*(longlong *)(param_1 + -0xb0),&local_b0);
  uVar17 = *(undefined8 *)(param_2 + 6);
  iVar16 = param_2[8];
  local_e0 = 0;
  local_d8 = 0;
  lVar19 = *(longlong *)(param_2 + 10);
  local_d0 = 0;
  iVar18 = param_2[0xc];
  uVar13 = 0;
  FUN_1800fe1b0(lVar12 + 0x1bc0);
  uVar15 = 0;
  uVar14 = 0;
  if (*(char *)(lVar12 + 0x1e00) != '\0') {
    iVar5 = param_2[1] * *param_2 * 4;
    if (*(longlong *)(param_2 + 10) != 0) {
      iVar5 = param_2[1] * *param_2 * 8;
    }
    uVar8 = FUN_1800eee00(lVar12 + 0x2130,iVar5,&local_e0);
    uVar13 = local_e0;
    uVar15 = local_d8;
    uVar14 = local_d0;
    if ((uVar8 & 1) != 0) {
      lVar9 = FUN_1800475a0(param_2[1],*param_2 << 2,uVar17,iVar16,local_e0,*param_2 << 2);
      iVar5 = *param_2;
      iVar16 = iVar5 << 2;
      uVar15 = local_d8;
      uVar17 = uVar13;
      uVar14 = local_d0;
      if (lVar19 != 0) {
        FUN_1800475a0(param_2[1],iVar5 << 2,lVar19,iVar18,lVar9,iVar5 << 2);
        iVar18 = *param_2 << 2;
        uVar15 = local_d8;
        lVar19 = lVar9;
        uVar14 = local_d0;
      }
    }
  }
  iVar6 = param_2[4];
  iVar5 = param_2[2];
  iVar3 = param_2[3];
  iVar2 = *param_2;
  iVar4 = param_2[1];
  local_b8 = *(undefined8 *)(param_1 + 0x30);
  local_c8 = *(undefined8 *)(param_1 + -0xb0);
  puVar1 = (undefined4 *)(lVar12 + 0x1bc0);
  if (*(char *)(lVar12 + 0x1e00) != '\0') {
    puVar10 = (undefined8 *)FUN_1800fe070(puVar1,0x58);
    pcVar7 = __imp_KERNEL32_dll_Sleep;
    if (puVar10 != (undefined8 *)0x0) {
      FUN_180001330(lVar12 + 0x1c00);
      puVar10[1] = 0x58;
      puVar10[2] = local_c8;
      puVar10[3] = local_c0;
      puVar10[4] = local_b8;
      *(int *)(puVar10 + 5) = iVar2;
      *(int *)((longlong)puVar10 + 0x2c) = iVar4;
      *(int *)(puVar10 + 6) = iVar5;
      *(int *)((longlong)puVar10 + 0x34) = iVar3;
      *(int *)(puVar10 + 7) = iVar6;
      *(undefined8 *)((longlong)puVar10 + 0x3c) = uVar17;
      *(int *)((longlong)puVar10 + 0x44) = iVar16;
      puVar10[9] = lVar19;
      *(int *)(puVar10 + 10) = iVar18;
      *(undefined8 *)((longlong)puVar10 + 0x54) = uVar13;
      *(undefined8 *)((longlong)puVar10 + 0x5c) = uVar15;
      puVar11 = (undefined8 *)((longlong)puVar10 + 0x6fU & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar10 + 100) = uVar14;
      *puVar11 = 0;
      *puVar10 = FUN_18009b9d0;
      *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x1dfc) * 0x28 + 0x1c90) = puVar11;
      pcVar7 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar12 + 0x1e01) != '\0') {
        *puVar1 = 0;
        (*pcVar7)(*(undefined8 *)(lVar12 + 0x1c80));
        return;
      }
      goto LAB_18009b9b0;
    }
    *puVar1 = 0;
    (*pcVar7)(100);
    FUN_1800fe1b0(puVar1);
  }
  puVar10 = *(undefined8 **)(lVar12 + 0x1de0);
  *puVar10 = local_c8;
  puVar10[1] = local_c0;
  puVar10[2] = local_b8;
  *(int *)(puVar10 + 3) = iVar2;
  *(int *)((longlong)puVar10 + 0x1c) = iVar4;
  *(int *)(puVar10 + 4) = iVar5;
  *(int *)((longlong)puVar10 + 0x24) = iVar3;
  *(int *)(puVar10 + 5) = iVar6;
  *(undefined8 *)((longlong)puVar10 + 0x2c) = uVar17;
  *(int *)((longlong)puVar10 + 0x34) = iVar16;
  puVar10[7] = lVar19;
  *(int *)(puVar10 + 8) = iVar18;
  *(undefined8 *)((longlong)puVar10 + 0x44) = uVar13;
  *(undefined8 *)((longlong)puVar10 + 0x4c) = uVar15;
  *(undefined4 *)((longlong)puVar10 + 0x54) = uVar14;
  FUN_18009b9d0();
LAB_18009b9b0:
  *puVar1 = 0;
  return;
}

