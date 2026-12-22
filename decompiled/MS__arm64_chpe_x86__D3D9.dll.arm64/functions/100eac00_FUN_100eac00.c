/*
 * FUN_100eac00 at 100eac00
 * undefined FUN_100eac00(void)
 * Address ranges: 100eac00-100ead8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100eac00(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong extraout_x9;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    iVar4 = param_1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      iVar4 = FUN_10007af0(0);
    }
  }
  uVar1 = 0;
  if (param_4 != 0) {
    uVar1 = param_4 - 0x5c;
  }
  uVar6 = (ulonglong)uVar1;
  uVar3 = 0x8876086c;
  if (((((param_2 != 0) && (param_4 != 0 && param_2 != param_4)) && (*(int *)(param_2 + -0x28) == 2)
       ) && ((*(int *)(param_4 + -0x28) == 0 &&
             ((*(uint *)(*(int *)(param_2 + -0x58) + 0xb8) >> 0xb & 1) == 0)))) &&
     (((*(uint *)(*(int *)(param_4 + -0x58) + 0xb8) >> 0xb & 1) == 0 &&
      ((uVar5 = FUN_100e8770(iVar4,param_2 + -0x34), (uVar5 & 1) == 0 &&
       (uVar5 = FUN_100e8770(uVar5,param_4 + -0x34), (uVar5 & 1) == 0)))))) {
    uVar3 = FUN_1000a740(param_1 + -0x66b4,extraout_x9 & 0xffffffff,param_3,param_3 != 0,
                         uVar6 & 0xffffffff,param_5);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

