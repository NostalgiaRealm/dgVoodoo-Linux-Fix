/*
 * FUN_1004dc98 at 1004dc98
 * undefined FUN_1004dc98(void)
 * Address ranges: 1004dc98-1004de43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004dc98(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  code *extraout_w11;
  undefined4 uVar8;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar8 = 0x80070057;
  if ((((param_4 != (undefined4 *)0x0) && (*param_4 = 0, param_3 != (uint *)0x0)) &&
      (uVar8 = 0x88760064, (*param_3 & 0x3800401) == 0)) &&
     (uVar8 = 0x887601c2, *(char *)(param_1 + 8) == '\0')) {
    uVar4 = *(uint *)(param_1 + 0x110);
    uVar7 = (ulonglong)uVar4;
    uVar6 = 0;
    uVar3 = 0;
    if (((uVar4 != 0) && (uVar2 = FUN_10054698(uVar4 + 0x1b8,param_3), (uVar2 & 1) != 0)) &&
       ((*(uint *)(param_1 + 0x1bc) & 0xfe00) != 0x200)) {
      uVar6 = uVar7 & 0xffffffff;
      uVar3 = 1;
    }
    uVar4 = 0;
    do {
      iVar1 = (int)uVar3;
      uVar5 = (uint)uVar6;
      if (uVar5 != 0) break;
      uVar5 = *(uint *)(param_1 + uVar4 * 4 + 0x120);
      uVar7 = (ulonglong)uVar5;
      if (((uVar5 != 0) && (uVar2 = FUN_10054698(uVar5 + 0x1b8,param_3), (uVar2 & 1) != 0)) &&
         ((*(uint *)((int)uVar7 + 0x1bc) & 0xfe00) != 0x200)) {
        uVar6 = uVar7 & 0xffffffff;
        uVar3 = (ulonglong)((int)uVar3 + 1);
      }
      iVar1 = (int)uVar3;
      uVar5 = (uint)uVar6;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
    uVar4 = *(uint *)(param_1 + 0x118);
    uVar3 = (ulonglong)uVar4;
    uVar8 = 0x887600ff;
    if ((uVar4 == 0) || (uVar6 = FUN_10054698(uVar4 + 0x1b8,param_3), (uVar6 & 1) == 0)) {
      if (uVar5 == 0) goto LAB_1004de1c;
      uVar3 = (ulonglong)uVar5;
    }
    else {
      uVar3 = uVar3 & 0xffffffff;
      iVar1 = iVar1 + 1;
    }
    if (iVar1 == 1) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar1 = (*extraout_w11)(uVar3 & 0xffffffff,param_2,param_4,0);
      uVar8 = 0;
      if (iVar1 != 0) {
        uVar8 = 0x80004005;
      }
    }
  }
LAB_1004de1c:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar8;
}

