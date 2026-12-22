/*
 * FUN_100b5ca0 at 100b5ca0
 * undefined FUN_100b5ca0(void)
 * Address ranges: 100b5ca0-100b5cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5ca0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[4];
  *(undefined4 *)(iVar2 + 0xc38) = param_1[3];
  *(undefined4 *)(iVar2 + 0xc3c) = uVar4;
  FUN_100f7750(uVar1,uVar3,0);
  return;
}

