/*
 * _grSstWinOpenExt@32_native at 10008460
 * undefined _grSstWinOpenExt@32_native(void)
 * Address ranges: 10008460-1000855b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
_grSstWinOpenExt_32_native
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  iVar1 = FUN_1000d7b8();
  uVar4 = FUN_1000e220(iVar1);
  if (((uVar4 & 1) != 0) && (*(int *)(iVar1 + 0x30) == 0)) {
    if (param_6 - 4U < 0xb) {
      uVar2 = FUN_1000f900(iVar1);
      if (3 < uVar2) goto LAB_10008524;
    }
    else if (1 < param_6 - 1U && param_6 == 3) {
LAB_10008524:
      uVar3 = FUN_1000e2e0(iVar1,param_1,param_2,param_3,param_4,param_6,param_5,param_7,param_8);
      return uVar3;
    }
  }
  return 0;
}

