/*
 * FUN_180068fa8 at 180068fa8
 * undefined FUN_180068fa8(void)
 * Address ranges: 180068fa8-180069037
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180068fa8(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  param_4 = param_4 & 0xffffffff;
  lVar1 = param_2 + 0x298;
  lVar2 = param_4 * 4;
  if (*(int *)(lVar1 + lVar2) == 0) {
    uVar3 = FUN_1800eff78(param_2,4,1);
    *(undefined4 *)(lVar1 + lVar2) = uVar3;
    FUN_1800f1a98(0xe4,*(undefined1 *)(*(longlong *)(param_2 + 0x100) + (param_4 & 0xffffffff)));
    FUN_1800f1318(param_2,param_3,0x2036);
  }
  return *(undefined4 *)(lVar1 + lVar2);
}

