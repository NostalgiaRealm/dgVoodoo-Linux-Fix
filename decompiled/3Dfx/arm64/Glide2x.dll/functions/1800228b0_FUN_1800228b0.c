/*
 * FUN_1800228b0 at 1800228b0
 * undefined __cdecl FUN_1800228b0(longlong param_1, undefined8 param_2, int * param_3)
 * Address ranges: 1800228b0-1800229ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800228b0(longlong param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *extraout_x8;
  int extraout_w9;
  
  uVar3 = FUN_180022878(param_1,*(int *)(param_1 + 0x2984));
  iVar2 = *(int *)(param_1 + 0x2988);
  *extraout_x8 = (int)uVar3;
  uVar4 = FUN_180022878(uVar3,iVar2);
  *param_3 = (int)uVar4;
  if (extraout_w9 == -1) {
    lVar5 = 0;
  }
  else {
    lVar5 = (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x58))
                      (*(longlong **)(param_1 + 0x3180),extraout_w9);
  }
  if ((int)uVar4 == -1) {
    lVar6 = 0;
  }
  else {
    lVar6 = (**(code **)(**(longlong **)(param_1 + 0x3180) + 0x58))
                      (*(longlong **)(param_1 + 0x3180),uVar4 & 0xffffffff);
  }
  if (lVar5 != 0) {
    *(byte *)(lVar5 + 0x4a) = *(byte *)(lVar5 + 0x4a) | 2;
  }
  if (lVar6 != 0) {
    *(byte *)(lVar6 + 0x4a) = *(byte *)(lVar6 + 0x4a) | 2;
  }
  if (lVar5 == 0) {
    lVar5 = lVar6;
  }
  if (lVar5 != 0) {
    uVar1 = *(uint *)(lVar5 + 0x24);
    if ((*(float *)(param_1 + 0x2bf0) != (float)*(uint *)(lVar5 + 0x20)) ||
       (*(float *)(param_1 + 0x2bf4) != (float)uVar1)) {
      *(float *)(param_1 + 0x2bf0) = (float)*(uint *)(lVar5 + 0x20);
      *(float *)(param_1 + 0x2bf4) = (float)uVar1;
      *(undefined1 *)(param_1 + 0x3170) = 1;
    }
  }
  return;
}

