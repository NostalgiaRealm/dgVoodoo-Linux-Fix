/*
 * FUN_10108bd0 at 10108bd0
 * undefined FUN_10108bd0(void)
 * Address ranges: 10108bd0-10108f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_10108bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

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
  undefined8 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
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
  
  puVar7 = (undefined4 *)FUN_1011e1a0(0x30);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar7 = &PTR_FUN_10149cb0;
  *(undefined8 *)(puVar7 + 1) = 0;
  *(undefined8 *)(puVar7 + 3) = 0;
  *(undefined8 *)(puVar7 + 5) = 0;
  *(undefined8 *)(puVar7 + 7) = 4;
  puVar7[9] = param_4;
  *(undefined8 *)(puVar7 + 10) = 0;
  iVar8 = (*(code *)PTR_FUN_10154050)(0,0,0,0);
  piVar1 = puVar7 + 0xb;
  *piVar1 = iVar8;
  if (iVar8 != 0) {
    puVar7[1] = param_1;
    puVar7[2] = param_2;
    puVar7[8] = param_5;
    puVar7[7] = param_3;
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
    iVar8 = (*extraout_w11_00)(uVar9,&local_78,&DAT_1014dd30,(int)&uStack_58 + 4);
    if (-1 < iVar8) {
      uVar9 = (*pcVar6)();
      puVar10 = (undefined8 *)(*extraout_w11_01)(uVar9,auStack_80);
      local_60 = *puVar10;
      uVar9 = (*pcVar6)();
      puVar11 = (undefined4 *)(*extraout_w11_02)(uVar9,auStack_88);
      puVar2 = puVar7 + 4;
      piVar3 = puVar7 + 3;
      puVar4 = puVar7 + 5;
      uStack_58 = CONCAT44(uStack_58._4_4_,*puVar11);
      if (*puVar2 == 0) {
        if (*puVar4 != 0) {
LAB_10108ef0:
          puVar10 = (undefined8 *)(*piVar3 + *puVar2 * 0x20);
          puVar10[1] = uStack_58;
          *puVar10 = local_60;
          puVar10[3] = uStack_48;
          puVar10[2] = local_50;
          *puVar2 = *puVar2 + 1;
          return puVar7;
        }
        iVar8 = FUN_1011e290(0x200);
        if (iVar8 != 0) {
          FUN_1011ec30(iVar8,*piVar3,((ulonglong)*puVar4 & 0x7ffffff) << 5);
          FUN_1011e2b0(*piVar3);
          *piVar3 = iVar8;
          *puVar4 = 0x10;
          goto LAB_10108ef0;
        }
      }
      else {
        iVar8 = puVar7[6];
        uVar12 = *puVar4;
        if (*puVar2 != uVar12) {
LAB_10108e50:
          for (uVar12 = *puVar2; iVar8 + 1U < uVar12; uVar12 = uVar12 - 1) {
            puVar10 = (undefined8 *)(*piVar3 + uVar12 * 0x20);
            puVar10[1] = puVar10[-3];
            *puVar10 = puVar10[-4];
            puVar10[3] = puVar10[-1];
            puVar10[2] = puVar10[-2];
          }
          puVar10 = (undefined8 *)(*piVar3 + (iVar8 + 1U) * 0x20);
          puVar10[1] = uStack_58;
          *puVar10 = local_60;
          puVar10[3] = uStack_48;
          puVar10[2] = local_50;
          *puVar2 = *puVar2 + 1;
          return puVar7;
        }
        uVar5 = uVar12 << 1;
        if (uVar12 == 0) {
          uVar5 = 0x10;
        }
        iVar13 = uVar5 * 0x20;
        if (uVar5 >> 0x1b != 0) {
          iVar13 = -1;
        }
        iVar13 = FUN_1011e290(iVar13);
        if (iVar13 != 0) {
          FUN_1011ec30(iVar13,*piVar3,((ulonglong)*puVar4 & 0x7ffffff) << 5);
          FUN_1011e2b0(*piVar3);
          *piVar3 = iVar13;
          *puVar4 = uVar5;
          goto LAB_10108e50;
        }
      }
      uVar9 = (*pcVar6)();
      (*extraout_w11_03)(uVar9);
    }
    (*(code *)PTR_FUN_10154048)(*piVar1);
    *piVar1 = 0;
  }
  FUN_1004c840(puVar7);
  return (undefined4 *)0x0;
}

