/*
 * FUN_140025350 at 140025350
 * undefined4 __fastcall FUN_140025350(ushort * param_1, ushort * param_2)
 * Address ranges: 140025350-140025389
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_140025350(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  for (; uVar1 = (uint)*param_2, uVar2 = (uint)*param_1, uVar2 == uVar1; param_1 = param_1 + 1) {
    if (*param_2 == 0) goto LAB_14002537a;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar3 = 0xffffffff;
  }
  else {
LAB_14002537a:
    uVar3 = 0;
    if (uVar2 != uVar1) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

