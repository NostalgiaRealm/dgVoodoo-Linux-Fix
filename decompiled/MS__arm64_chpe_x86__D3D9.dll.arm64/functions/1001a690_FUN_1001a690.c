/*
 * FUN_1001a690 at 1001a690
 * undefined FUN_1001a690(void)
 * Address ranges: 1001a690-1001a95b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a690(uint *param_1,int *param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 extraout_x1;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  ulonglong local_50;
  ulonglong local_48;
  
  FUN_1001bee0(param_1,param_2,0);
  puVar1 = param_1 + 0x79;
  *puVar1 = *puVar1 - 1;
  if ((param_4 & 1) != 0) {
    uVar8 = 1;
    uVar7 = 0xffffffff;
    auVar12 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
    uVar6 = auVar12._0_8_;
    local_48 = uVar6;
    uVar7 = FUN_10016b38(param_1,auVar12._8_8_,uVar7 & 0xffffffff,uVar8 & 0xffffffff);
    local_50 = uVar7;
    FUN_100024a0(param_2,0x890200000210,uVar6 & 0xffffffff,*param_1 | 0x80000000,
                 param_1[*puVar1 * 6 + 0x31] << 4 | 8,0);
    FUN_100024a0(param_2,0x890200000210,uVar7 & 0xffffffff,*param_1 | 0x80000000,0x44c0,0);
    FUN_100024a0(param_2,0x10200000210,*param_1 | ((uint)uVar7 & 0xff | 0xffc00200) << 8,
                 uVar6 & 0xffffffff,0x44ac,0);
    FUN_10016c48(param_1,param_2,&local_50);
    FUN_10016c48(param_1,param_2,&local_48);
  }
  FUN_100024a0(param_2,0x28810200012010,0x80000004,0xffffffff,0,1);
  piVar2 = param_2 + 1;
  iVar5 = param_1[*puVar1 * 6 + 0x33] - (*piVar2 - *param_2);
  uVar9 = iVar5 + 0x7e;
  if (uVar9 < 0x100) {
    iVar10 = 2;
  }
  else {
    iVar10 = 6;
  }
  uVar4 = 0x750100030000;
  if (0xff < uVar9) {
    uVar4 = 0x850100110000;
  }
  FUN_100024a0(param_2,uVar4,0xffffffff,0xffffffff,0,iVar5 - iVar10);
  uVar9 = *puVar1;
  if (param_1[uVar9 * 6 + 0x35] != 0) {
    uVar11 = 0;
    do {
      iVar5 = uVar11 * 4;
      uVar11 = uVar11 + 1;
      iVar5 = *(int *)(param_1[uVar9 * 6 + 0x34] + iVar5);
      *(int *)(iVar5 + *param_2 + -4) = (*piVar2 - iVar5) - *param_2;
      uVar9 = *puVar1;
    } while (uVar11 < param_1[uVar9 * 6 + 0x35]);
  }
  puVar3 = param_1 + uVar9 * 6 + 0x34;
  FUN_10156270(*puVar3);
  puVar3[0] = 0;
  puVar3[1] = 0;
  param_1[uVar9 * 6 + 0x36] = 0;
  if ((param_4 & 1) != 0) {
    FUN_100024a0(param_2,0x28810200012010,*param_1 | 0x80000000,0xffffffff,0x44c0,1);
  }
  FUN_100024a0(param_2,0x810200012010,4,0xffffffff,0,4);
  *(uint *)(param_1[*puVar1 * 6 + 0x32] + *param_2 + -4) =
       (*piVar2 - param_1[*puVar1 * 6 + 0x32]) - *param_2;
  return;
}

