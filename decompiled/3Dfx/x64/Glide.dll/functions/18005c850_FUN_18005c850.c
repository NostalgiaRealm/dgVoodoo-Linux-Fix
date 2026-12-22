/*
 * FUN_18005c850 at 18005c850
 * undefined4 __fastcall FUN_18005c850(byte * param_1, byte * param_2)
 * Address ranges: 18005c850-18005c884
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18005c850(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_18005c87d;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar3 = 0xffffffff;
  }
  else {
LAB_18005c87d:
    uVar3 = 1;
    if (uVar2 == uVar1) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

