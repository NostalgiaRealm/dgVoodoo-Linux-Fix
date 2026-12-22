/*
 * FUN_1001e9f8 at 1001e9f8
 * undefined FUN_1001e9f8(void)
 * Address ranges: 1001e9f8-1001ed3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001e9f8(int *param_1,undefined8 *param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  uint uStack_44;
  
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x8876086c;
  }
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (param_4 == 0) {
    return 0x8876086c;
  }
  puVar1 = (uint *)(param_1 + 1);
  uVar5 = *puVar1;
  uVar12 = 0;
  if (uVar5 != 0) {
    iVar10 = *param_1;
    do {
      iVar8 = FUN_101564f0(iVar10 + uVar12 * 0x20,param_2,0x10);
      if (iVar8 == 0) break;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar5);
  }
  if (uVar12 != uVar5) {
    FUN_10002060(*param_1 + uVar12 * 0x20);
    uVar14 = *param_2;
    puVar4 = (undefined8 *)(*param_1 + uVar12 * 0x20);
    puVar4[1] = param_2[1];
    *puVar4 = uVar14;
    *(uint *)(puVar4 + 3) = param_5;
    if ((param_5 & 1) == 0) {
      iVar10 = FUN_10156250(param_4);
      *(int *)(puVar4 + 2) = iVar10;
      if (iVar10 == 0) {
        return 0x8007000e;
      }
      FUN_10156540(iVar10,param_3,param_4);
      *(int *)((int)puVar4 + 0x14) = param_4;
    }
    else {
      *(int *)(puVar4 + 2) = param_3;
      *(undefined4 *)((int)puVar4 + 0x14) = 0;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(param_3);
    }
    return 0;
  }
  puVar2 = (uint *)(param_1 + 2);
  uVar11 = *puVar2;
  local_50 = 0;
  uStack_48 = 0;
  uStack_44 = uStack_44 & 0xffffff00;
  uStack_58 = 0;
  local_60 = 0;
  if (uVar5 == uVar11) {
    uVar5 = uVar11 << 1;
    if (uVar11 == 0) {
      uVar5 = 0x10;
    }
    uVar11 = uVar5 * 0x20;
    if (uVar5 >> 0x1b != 0) {
      uVar11 = 0xffffffff;
    }
    iVar10 = uVar11 + 4;
    if (0xfffffffb < uVar11) {
      iVar10 = -1;
    }
    puVar9 = (uint *)FUN_10156250(iVar10);
    if (puVar9 != (uint *)0x0) {
      *puVar9 = uVar5;
      puVar9 = puVar9 + 1;
      puVar3 = puVar9;
      for (uVar11 = uVar5; uVar11 != 0; uVar11 = uVar11 - 1) {
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        *(undefined1 *)(puVar3 + 7) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[0] = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 8;
      }
      if (puVar9 != (uint *)0x0) {
        FUN_10156540(puVar9,*param_1,((ulonglong)*puVar2 & 0x7ffffff) << 5);
        iVar10 = *param_1;
        if (iVar10 != 0) {
          piVar6 = (int *)(iVar10 + -4);
          iVar8 = *piVar6;
          iVar10 = iVar10 + iVar8 * 0x20;
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            iVar10 = iVar10 + -0x20;
            FUN_10002060(iVar10);
          }
          FUN_10156280(piVar6,*piVar6 << 5 | 4);
        }
        *param_1 = (int)puVar9;
        *puVar2 = uVar5;
        goto LAB_1001eba8;
      }
    }
    uVar13 = 0x8007000e;
  }
  else {
LAB_1001eba8:
    puVar4 = (undefined8 *)(*param_1 + *puVar1 * 0x20);
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = CONCAT44(uStack_44,uStack_48);
    puVar4[2] = local_50;
    *puVar1 = *puVar1 + 1;
    uVar14 = *param_2;
    puVar4 = (undefined8 *)(*param_1 + uVar12 * 0x20);
    puVar4[1] = param_2[1];
    *puVar4 = uVar14;
    *(uint *)(puVar4 + 3) = param_5;
    if ((param_5 & 1) == 0) {
      iVar10 = FUN_10156250(param_4);
      *(int *)(puVar4 + 2) = iVar10;
      bVar7 = iVar10 != 0;
      if (iVar10 != 0) {
        FUN_10156540(iVar10,param_3,param_4);
        *(int *)((int)puVar4 + 0x14) = param_4;
      }
    }
    else {
      *(int *)(puVar4 + 2) = param_3;
      *(undefined4 *)((int)puVar4 + 0x14) = 0;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_3);
      bVar7 = true;
    }
    uVar13 = 0x8007000e;
    if (bVar7) {
      uVar13 = 0;
    }
  }
  FUN_10002060(&local_60);
  return uVar13;
}

