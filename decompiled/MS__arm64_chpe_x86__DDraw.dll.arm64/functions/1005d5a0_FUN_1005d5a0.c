/*
 * FUN_1005d5a0 at 1005d5a0
 * undefined FUN_1005d5a0(void)
 * Address ranges: 1005d5a0-1005d9cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d5a0(int param_1,undefined8 *param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar16;
  undefined8 uVar17;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  uint uStack_44;
  
  iVar13 = *(int *)(param_1 + 4);
  iVar10 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar10 == 0) {
    FUN_10001be0(0);
  }
  uVar14 = 0x80070057;
  iVar10 = FUN_1009efb0(param_2,&DAT_100d1aa0,0x10);
  if (((iVar10 == 0) || (param_3 == 0)) || (param_4 == 0)) goto LAB_1005d99c;
  puVar1 = (uint *)(iVar13 + 0x24);
  uVar6 = *puVar1;
  piVar2 = (int *)(iVar13 + 0x20);
  uVar16 = 0;
  if (uVar6 != 0) {
    iVar10 = *piVar2;
    do {
      iVar11 = FUN_1009efb0(iVar10 + uVar16 * 0x20,param_2,0x10);
      if (iVar11 == 0) break;
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar6);
  }
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (uVar16 != uVar6) {
    puVar5 = (undefined8 *)(*piVar2 + uVar16 * 0x20);
    if ((*(uint *)(puVar5 + 3) & 1) == 0) {
      FUN_1009ed30(*(undefined4 *)(puVar5 + 2));
    }
    else {
      uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar14);
    }
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined4 *)((int)puVar5 + 0x14) = 0;
    *(uint *)(puVar5 + 3) = 0;
    puVar5[1] = 0;
    *puVar5 = 0;
    *(undefined1 *)((int)puVar5 + 0x1c) = 0;
    uVar17 = *param_2;
    puVar5 = (undefined8 *)(*piVar2 + uVar16 * 0x20);
    puVar5[1] = param_2[1];
    *puVar5 = uVar17;
    *(uint *)(puVar5 + 3) = param_5 & 3;
    *(undefined1 *)((int)puVar5 + 0x1c) = 0;
    if ((param_5 & 1) == 0) {
      uVar14 = 0x8007000e;
      iVar13 = FUN_1009ed10(param_4);
      *(int *)(puVar5 + 2) = iVar13;
      if (iVar13 == 0) goto LAB_1005d99c;
      FUN_1009f000(iVar13,param_3,param_4);
      *(int *)((int)puVar5 + 0x14) = param_4;
    }
    else {
      *(int *)(puVar5 + 2) = param_3;
      *(undefined4 *)((int)puVar5 + 0x14) = 0;
      (*pcVar8)();
      (*extraout_w11_01)(param_3);
    }
    uVar14 = 0;
    goto LAB_1005d99c;
  }
  puVar3 = (uint *)(iVar13 + 0x28);
  uVar15 = *puVar3;
  local_50 = 0;
  uStack_48 = 0;
  uStack_44 = uStack_44 & 0xffffff00;
  uStack_58 = 0;
  local_60 = 0;
  if (uVar6 == uVar15) {
    uVar6 = uVar15 << 1;
    if (uVar15 == 0) {
      uVar6 = 0x10;
    }
    uVar15 = uVar6 * 0x20;
    if (uVar6 >> 0x1b != 0) {
      uVar15 = 0xffffffff;
    }
    iVar13 = uVar15 + 4;
    if (0xfffffffb < uVar15) {
      iVar13 = -1;
    }
    puVar12 = (uint *)FUN_1009ed10(iVar13);
    if (puVar12 != (uint *)0x0) {
      *puVar12 = uVar6;
      puVar12 = puVar12 + 1;
      puVar4 = puVar12;
      for (uVar15 = uVar6; uVar15 != 0; uVar15 = uVar15 - 1) {
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        *(undefined1 *)(puVar4 + 7) = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 8;
      }
      if (puVar12 != (uint *)0x0) {
        FUN_1009f000(puVar12,*piVar2,((ulonglong)*puVar3 & 0x7ffffff) << 5);
        iVar13 = *piVar2;
        if (iVar13 != 0) {
          piVar7 = (int *)(iVar13 + -4);
          iVar10 = *piVar7;
          iVar13 = iVar13 + iVar10 * 0x20;
          for (; iVar10 != 0; iVar10 = iVar10 + -1) {
            iVar13 = iVar13 + -0x20;
            FUN_1004cd70(iVar13);
          }
          FUN_1009ed40(piVar7,*piVar7 << 5 | 4);
        }
        *piVar2 = (int)puVar12;
        *puVar3 = uVar6;
        goto LAB_1005d798;
      }
    }
    uVar14 = 0x8007000e;
  }
  else {
LAB_1005d798:
    puVar5 = (undefined8 *)(*piVar2 + *puVar1 * 0x20);
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[3] = CONCAT44(uStack_44,uStack_48);
    puVar5[2] = local_50;
    *puVar1 = *puVar1 + 1;
    uVar17 = *param_2;
    puVar5 = (undefined8 *)(*piVar2 + uVar16 * 0x20);
    puVar5[1] = param_2[1];
    *puVar5 = uVar17;
    *(uint *)(puVar5 + 3) = param_5 & 3;
    *(undefined1 *)((int)puVar5 + 0x1c) = 0;
    if ((param_5 & 1) == 0) {
      iVar13 = FUN_1009ed10(param_4);
      *(int *)(puVar5 + 2) = iVar13;
      bVar9 = iVar13 != 0;
      if (iVar13 != 0) {
        FUN_1009f000(iVar13,param_3,param_4);
        *(int *)((int)puVar5 + 0x14) = param_4;
      }
    }
    else {
      *(int *)(puVar5 + 2) = param_3;
      *(undefined4 *)((int)puVar5 + 0x14) = 0;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_3);
      bVar9 = true;
    }
    uVar14 = 0x8007000e;
    if (bVar9) {
      uVar14 = 0;
    }
  }
  FUN_1004cd70(&local_60);
LAB_1005d99c:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar14;
}

