/*
 * FUN_10024690 at 10024690
 * undefined FUN_10024690(void)
 * Address ranges: 10024690-1002476b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10024690(uint param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_w9;
  uint uVar8;
  int iVar9;
  
  iVar9 = 0;
  uVar8 = 0;
  if (param_3 != 0) {
    uVar3 = FUN_100035e0(param_5);
    uVar4 = FUN_100037c0(param_5);
    FUN_10003710(param_5);
    uVar5 = FUN_10003380(param_5);
    do {
      uVar1 = param_1 >> (ulonglong)(uVar8 & 0x1f);
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      uVar2 = param_2 >> (ulonglong)(uVar8 & 0x1f);
      iVar6 = FUN_10040bf0(uVar1,uVar5,extraout_w9,uVar3,1);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      iVar7 = FUN_10040870(uVar2,uVar4,uVar3);
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + iVar7 * iVar6;
    } while (uVar8 < param_3);
  }
  return iVar9 * param_4;
}

