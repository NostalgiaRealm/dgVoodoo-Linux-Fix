/*
 * FUN_180069040 at 180069040
 * undefined FUN_180069040(void)
 * Address ranges: 180069040-1800690b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180069040(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar1 = param_2 + 0x298;
  lVar2 = (ulonglong)param_4 * 4;
  if (*(int *)(lVar1 + lVar2) == 0) {
    uVar3 = FUN_1800eff78(param_2,1,1);
    *(undefined4 *)(lVar1 + lVar2) = uVar3;
    FUN_1800f1318(param_2,param_3,0x36,uVar3,1,*(undefined4 *)(param_2 + 0x88),0xff,param_4 << 4);
  }
  return *(undefined4 *)(lVar1 + lVar2);
}

