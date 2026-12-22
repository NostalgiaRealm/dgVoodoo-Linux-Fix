/*
 * FUN_1001f850 at 1001f850
 * undefined FUN_1001f850(void)
 * Address ranges: 1001f850-1001f943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001f850(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_w9;
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  uVar9 = 0;
  if (param_4 != 0) {
    uVar4 = FUN_10003270(param_5);
    uVar5 = FUN_100033c0(param_5);
    FUN_10003330(param_5);
    uVar6 = FUN_100030c8(param_5);
    do {
      uVar1 = param_1 >> (ulonglong)(uVar9 & 0x1f);
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      uVar2 = param_2 >> (ulonglong)(uVar9 & 0x1f);
      uVar3 = param_3 >> (ulonglong)(uVar9 & 0x1f);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      iVar7 = FUN_10037610(uVar1,uVar6,extraout_w9,uVar4,1);
      iVar8 = FUN_10037200(uVar2,uVar5,uVar4);
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + iVar8 * iVar7 * uVar3;
    } while (uVar9 < param_4);
  }
  return iVar10;
}

