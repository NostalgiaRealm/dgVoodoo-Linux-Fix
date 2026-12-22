/*
 * FUN_1014c5d0 at 1014c5d0
 * undefined FUN_1014c5d0(void)
 * Address ranges: 1014c5d0-1014c9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1014c5d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar10 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar10 = *(int *)(param_1 + 4) + 0x520;
  }
  puVar7 = (undefined4 *)FUN_10156160(0x30);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar7 = &PTR_FUN_101853b0;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined8 *)(puVar7 + 3) = 0;
  *(undefined8 *)(puVar7 + 5) = 0;
  *(undefined8 *)(puVar7 + 7) = 4;
  puVar7[9] = param_4;
  *(undefined8 *)(puVar7 + 10) = 0;
  iVar8 = (*(code *)PTR_FUN_10191054)(0,0,0,0);
  piVar1 = puVar7 + 0xb;
  *piVar1 = iVar8;
  if (iVar8 != 0) {
    puVar7[1] = iVar10;
    puVar7[2] = param_2;
    puVar7[7] = param_3;
    puVar7[8] = param_5;
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar9 = (*extraout_w11)(uVar9,param_3);
    local_78 = puVar7[7];
    puVar7[10] = uVar9;
    uStack_74 = puVar7[9];
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_50 = 0;
    local_70 = puVar7[8];
    uStack_6c = 0;
    uVar9 = (*pcVar6)();
    iVar10 = (*extraout_w11_00)(uVar9,&local_78,&DAT_1018ab50,(int)&uStack_58 + 4);
    if (-1 < iVar10) {
      uVar9 = (*pcVar6)();
      puVar11 = (undefined8 *)(*extraout_w11_01)(uVar9,auStack_80);
      local_60 = *puVar11;
      uVar9 = (*pcVar6)();
      puVar12 = (undefined4 *)(*extraout_w11_02)(uVar9,auStack_88);
      puVar2 = puVar7 + 4;
      piVar3 = puVar7 + 3;
      puVar4 = puVar7 + 5;
      uStack_58 = CONCAT44(uStack_58._4_4_,*puVar12);
      if (*puVar2 == 0) {
        if (*puVar4 != 0) {
LAB_1014c910:
          puVar11 = (undefined8 *)(*piVar3 + *puVar2 * 0x20);
          puVar11[1] = uStack_58;
          *puVar11 = local_60;
          puVar11[3] = uStack_48;
          puVar11[2] = local_50;
          *puVar2 = *puVar2 + 1;
          return puVar7;
        }
        iVar10 = FUN_10156250(0x200);
        if (iVar10 != 0) {
          FUN_10156540(iVar10,*piVar3,((ulonglong)*puVar4 & 0x7ffffff) << 5);
          FUN_10156270(*piVar3);
          *piVar3 = iVar10;
          *puVar4 = 0x10;
          goto LAB_1014c910;
        }
      }
      else {
        iVar10 = puVar7[6];
        uVar13 = *puVar4;
        if (*puVar2 != uVar13) {
LAB_1014c870:
          for (uVar13 = *puVar2; iVar10 + 1U < uVar13; uVar13 = uVar13 - 1) {
            puVar11 = (undefined8 *)(*piVar3 + uVar13 * 0x20);
            puVar11[1] = puVar11[-3];
            *puVar11 = puVar11[-4];
            puVar11[3] = puVar11[-1];
            puVar11[2] = puVar11[-2];
          }
          puVar11 = (undefined8 *)(*piVar3 + (iVar10 + 1U) * 0x20);
          puVar11[1] = uStack_58;
          *puVar11 = local_60;
          puVar11[3] = uStack_48;
          puVar11[2] = local_50;
          *puVar2 = *puVar2 + 1;
          return puVar7;
        }
        uVar5 = uVar13 << 1;
        if (uVar13 == 0) {
          uVar5 = 0x10;
        }
        iVar8 = uVar5 * 0x20;
        if (uVar5 >> 0x1b != 0) {
          iVar8 = -1;
        }
        iVar8 = FUN_10156250(iVar8);
        if (iVar8 != 0) {
          FUN_10156540(iVar8,*piVar3,((ulonglong)*puVar4 & 0x7ffffff) << 5);
          FUN_10156270(*piVar3);
          *piVar3 = iVar8;
          *puVar4 = uVar5;
          goto LAB_1014c870;
        }
      }
      uVar9 = (*pcVar6)();
      (*extraout_w11_03)(uVar9);
    }
    (*(code *)PTR_FUN_1019104c)(*piVar1);
    *piVar1 = 0;
  }
  FUN_1005c520(puVar7);
  return (undefined4 *)0x0;
}

