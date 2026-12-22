/*
 * FUN_1800a1fc4 at 1800a1fc4
 * undefined __fastcall FUN_1800a1fc4(longlong param_1, int * param_2)
 * Address ranges: 1800a1fc4-1800a22c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a1fc4(longlong param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *local_78;
  undefined8 *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  lVar13 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0x1b00 +
           *(longlong *)(param_1 + -0xb0);
  uVar10 = FUN_1800a1cc4(param_1 + -0x100);
  uVar18 = param_2[8];
  piVar1 = (int *)(lVar13 + 0x1bc0);
  puVar16 = *(undefined8 **)(param_2 + 10);
  uVar17 = param_2[0xc];
  local_78 = *(undefined8 **)(param_2 + 6);
  local_60 = (undefined8 *)0x0;
  uStack_58 = 0;
  local_50 = 0;
  FUN_1800f8b10(piVar1);
  puVar14 = local_60;
  if (*(char *)(lVar13 + 0x1e00) != '\0') {
    uVar12 = param_2[1] * *param_2 * 8;
    if (*(longlong *)(param_2 + 10) == 0) {
      uVar12 = param_2[1] * *param_2 * 4;
    }
    bVar9 = FUN_1800e9e78((LPCRITICAL_SECTION)(lVar13 + 0x2130),uVar12,(longlong *)&local_60);
    puVar14 = local_60;
    if (bVar9) {
      puVar11 = FUN_18004d5f4(param_2[1],*param_2 * 4,local_78,uVar18,local_60,*param_2 * 4);
      local_78 = puVar14;
      uVar18 = *param_2 * 4;
      if (puVar16 != (undefined8 *)0x0) {
        FUN_18004d5f4(param_2[1],uVar18,puVar16,uVar17,puVar11,uVar18);
        uVar17 = *param_2 << 2;
        puVar16 = puVar11;
      }
    }
  }
  iVar2 = param_2[4];
  iVar3 = param_2[3];
  iVar4 = param_2[2];
  iVar5 = param_2[1];
  iVar6 = *param_2;
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = *(undefined8 *)(param_1 + -0xb0);
  if (*(char *)(lVar13 + 0x1e00) != '\0') {
    puVar11 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x58);
    if (puVar11 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar13 + 0x1c00) = *(int *)(lVar13 + 0x1c00) + 1;
      UNLOCK();
      puVar11[1] = 0x58;
      puVar11[2] = uVar8;
      puVar11[3] = uVar10;
      puVar11[4] = uVar7;
      *(int *)(puVar11 + 5) = iVar6;
      *(int *)((longlong)puVar11 + 0x2c) = iVar5;
      *(int *)(puVar11 + 6) = iVar4;
      *(int *)((longlong)puVar11 + 0x34) = iVar3;
      *(int *)(puVar11 + 7) = iVar2;
      *(undefined8 **)((longlong)puVar11 + 0x3c) = local_78;
      *(uint *)((longlong)puVar11 + 0x44) = uVar18;
      puVar15 = (undefined8 *)((longlong)puVar11 + 0x6fU & 0xfffffffffffffff8);
      puVar11[9] = puVar16;
      *(uint *)(puVar11 + 10) = uVar17;
      *(undefined8 **)((longlong)puVar11 + 0x54) = puVar14;
      *(undefined8 *)((longlong)puVar11 + 0x5c) = uStack_58;
      *(undefined4 *)((longlong)puVar11 + 100) = local_50;
      *puVar15 = 0;
      *puVar11 = FUN_1800a22c4;
      *(undefined8 **)(lVar13 + 0x1c90 + (ulonglong)*(uint *)(lVar13 + 0x1dfc) * 0x28) = puVar15;
      if (*(char *)(lVar13 + 0x1e01) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar13 + 0x1c80));
        return;
      }
      goto LAB_1800a22a8;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  puVar11 = *(undefined8 **)(lVar13 + 0x1de0);
  *puVar11 = uVar8;
  puVar11[1] = uVar10;
  puVar11[2] = uVar7;
  *(int *)(puVar11 + 3) = iVar6;
  *(int *)((longlong)puVar11 + 0x1c) = iVar5;
  *(int *)(puVar11 + 4) = iVar4;
  *(int *)((longlong)puVar11 + 0x24) = iVar3;
  *(int *)(puVar11 + 5) = iVar2;
  *(undefined8 **)((longlong)puVar11 + 0x2c) = local_78;
  *(uint *)((longlong)puVar11 + 0x34) = uVar18;
  puVar11[7] = puVar16;
  *(uint *)(puVar11 + 8) = uVar17;
  *(undefined8 **)((longlong)puVar11 + 0x44) = puVar14;
  *(undefined8 *)((longlong)puVar11 + 0x4c) = uStack_58;
  *(undefined4 *)((longlong)puVar11 + 0x54) = local_50;
  FUN_1800a22c4(puVar11);
LAB_1800a22a8:
  FUN_1800f8c60(piVar1);
  return;
}

