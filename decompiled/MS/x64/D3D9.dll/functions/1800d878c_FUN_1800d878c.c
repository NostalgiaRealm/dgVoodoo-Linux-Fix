/*
 * FUN_1800d878c at 1800d878c
 * undefined4 * __fastcall FUN_1800d878c(undefined4 * param_1, int * param_2)
 * Address ranges: 1800d878c-1800d87f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1800d878c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = *param_2;
  uVar4 = 3;
  uVar2 = 0;
  if (iVar1 == 3) {
    uVar2 = 5;
  }
  if (iVar1 == 1) {
    puVar3 = &DAT_18010703c;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    puVar3 = &DAT_180107038;
  }
  else {
    if (iVar1 != 4) {
      puVar3 = &DAT_180107048;
      goto LAB_1800d87e2;
    }
    puVar3 = &DAT_180107040;
  }
  uVar4 = 1;
LAB_1800d87e2:
  *(undefined **)(param_1 + 2) = puVar3;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  *(bool *)(param_1 + 4) = iVar1 == 0;
  return param_1;
}

