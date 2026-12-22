/*
 * FUN_180041bd8 at 180041bd8
 * undefined __cdecl FUN_180041bd8(undefined4 * param_1, int * param_2)
 * Address ranges: 180041bd8-180041c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041bd8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = *param_2;
  uVar2 = 5;
  if (iVar1 != 3) {
    uVar2 = 0;
  }
  if (iVar1 - 2U < 2) {
    puVar3 = &DAT_180064c60;
  }
  else if (iVar1 == 1) {
    puVar3 = &DAT_180064c64;
  }
  else {
    if (iVar1 != 4) {
      puVar3 = &DAT_180064c70;
      uVar4 = 3;
      goto LAB_180041c38;
    }
    puVar3 = &DAT_180064c68;
  }
  uVar4 = 1;
LAB_180041c38:
  *(undefined **)(param_1 + 2) = puVar3;
  *(bool *)(param_1 + 4) = iVar1 == 0;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  return;
}

