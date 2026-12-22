/*
 * FUN_100f4530 at 100f4530
 * undefined FUN_100f4530(void)
 * Address ranges: 100f4530-100f4a03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f4530(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined8 param_7,undefined4 *param_8,int param_9,
                undefined4 param_10,uint param_11)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar14;
  int local_68 [3];
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  if ((param_11 & 0xff7fc7ff) != 0) {
    return -0x7789f794;
  }
  if (param_8 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_8 = 0;
  if (param_9 != 0) {
    return -0x7789f794;
  }
  iVar1 = param_1 + -0x66b4;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar7 = true;
    iVar9 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar9 == 0) {
      FUN_10007af0(0);
      bVar7 = true;
    }
  }
  iVar9 = FUN_10008b40(iVar1,param_2,param_3,param_4,param_5,param_6,0,param_11 | 2,param_4 == 0x46)
  ;
  if (iVar9 < 0) goto LAB_100f49b0;
  local_68[1] = 1;
  uStack_5c = 0;
  iVar9 = -0x7ff8fff2;
  local_68[0] = param_4;
  local_68[2] = param_11 | 2;
  local_58 = param_5;
  uStack_54 = param_6;
  local_50 = param_2;
  uStack_4c = param_3;
  uVar10 = FUN_10003050(param_4);
  iVar11 = FUN_100e44c0(iVar1,0,0,0,local_68,0,0,uVar10,param_4 == 0x46);
  if (iVar11 == 0) goto LAB_100f49b0;
  uVar12 = FUN_1001f330(iVar11,0);
  if ((uVar12 & 1) != 0) {
    piVar2 = (int *)(param_1 + -0x5890);
    puVar3 = (uint *)(param_1 + -0x5888);
    uVar14 = *puVar3;
    puVar4 = (uint *)(param_1 + -0x588c);
    if (*puVar4 == uVar14) {
      uVar6 = uVar14 << 1;
      if (uVar14 == 0) {
        uVar6 = 0x10;
      }
      iVar13 = uVar6 * 4;
      if (uVar6 >> 0x1e != 0) {
        iVar13 = -1;
      }
      iVar13 = FUN_10156250(iVar13);
      if (iVar13 != 0) {
        FUN_10156540(iVar13,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
        FUN_10156270(*piVar2);
        *piVar2 = iVar13;
        *puVar3 = uVar6;
        goto LAB_100f4740;
      }
    }
    else {
LAB_100f4740:
      *(int *)(*piVar2 + *puVar4 * 4) = iVar11;
      *puVar4 = *puVar4 + 1;
      iVar9 = FUN_10103260(iVar11 + 0x5c,&DAT_101834f0,param_8);
      if (-1 < iVar9) {
        (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46] =
             (&DAT_10196580)[*(int *)(param_1 + -0x58c4) * 0x46];
        goto LAB_100f49b0;
      }
      FUN_1000da40(iVar1,iVar11);
    }
    puVar5 = *(undefined4 **)(iVar11 + 4);
    iVar1 = puVar5[0x2f] + -1;
    puVar5[0x2f] = iVar1;
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar1 == 0) {
      uVar14 = 0;
      if (puVar5[0x16] != 0) {
        do {
          uVar10 = (*pcVar8)();
          (*extraout_w11)(uVar10);
          uVar14 = uVar14 + 1;
        } while (uVar14 < (uint)puVar5[0x16]);
      }
      FUN_10156270(puVar5[0x15]);
      puVar5[0x15] = 0;
      *(undefined8 *)(puVar5 + 0x16) = 0;
      if (((uint)puVar5[0xd] >> 3 & 1) == 0) {
        FUN_10040e90(puVar5,puVar5[0x2d],puVar5[4] * 0x40 + 0xfffU & 0xfffff000);
      }
      iVar1 = puVar5[0x24];
      if (iVar1 != 0) {
        (*(code *)PTR_FUN_10191018)(iVar1);
        puVar5[0x24] = 0;
        puVar5[0x29] = 0;
      }
      if (((puVar5[0x1b] == 0) && (puVar5[0x1c] == 0)) && (puVar5[0x14] != 0)) {
        uVar10 = (*pcVar8)();
        (*extraout_w11_00)(uVar10);
      }
      iVar1 = puVar5[0x2d];
      if (iVar1 - 1U < 0xfffffffe) {
        (*(code *)PTR_FUN_1019104c)(iVar1);
      }
      puVar5[0x2d] = -1;
      *puVar5 = &PTR_D3DPERF_GetStatus_native_1018387c;
      FUN_10156270(puVar5[0x15]);
      FUN_10156200(puVar5,0xc0);
    }
    *(int *)(iVar11 + 4) = 0;
    iVar1 = *(int *)(iVar11 + 0x24);
    if (iVar1 != 0) {
      FUN_101563e0(*(undefined4 *)(iVar1 + -4));
    }
    *(int *)(iVar11 + 0x24) = 0;
  }
  FUN_10102ca0(iVar11);
  FUN_10156200(iVar11,0x90);
LAB_100f49b0:
  if (bVar7) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar9;
}

