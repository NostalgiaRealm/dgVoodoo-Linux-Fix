/*
 * FUN_180060c68 at 180060c68
 * undefined4 __fastcall FUN_180060c68(byte * param_1, byte * param_2)
 * Address ranges: 180060c68-180060c9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180060c68(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_180060c95;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    uVar3 = 0xffffffff;
  }
  else {
LAB_180060c95:
    uVar3 = 0;
    if (uVar2 != uVar1) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

