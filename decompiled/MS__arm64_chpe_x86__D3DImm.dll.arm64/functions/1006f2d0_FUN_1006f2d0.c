/*
 * FUN_1006f2d0 at 1006f2d0
 * undefined FUN_1006f2d0(void)
 * Address ranges: 1006f2d0-1006f3a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006f2d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar6 = 0;
  uVar2 = *(ushort *)(iVar1 + 8);
  if (uVar2 != 0) {
    do {
      iVar3 = FUN_100896b0(&DAT_100a44e0,iVar1 + 0xc + uVar6 * 0x1c,0x10);
      if (iVar3 == 0) {
        uVar5 = (ulonglong)(iVar1 + uVar6 * 0x1c + 0xc);
        goto LAB_1006f340;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  uVar5 = 0;
LAB_1006f340:
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar4 = (*extraout_w11)(uVar4,param_2,param_3,uVar5 & 0xffffffff);
  return uVar4;
}

