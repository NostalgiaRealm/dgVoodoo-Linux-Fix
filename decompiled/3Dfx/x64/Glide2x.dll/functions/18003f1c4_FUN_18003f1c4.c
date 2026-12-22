/*
 * FUN_18003f1c4 at 18003f1c4
 * undefined4 * __fastcall FUN_18003f1c4(undefined4 * param_1, int * param_2)
 * Address ranges: 18003f1c4-18003f230
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_18003f1c4(undefined4 *param_1,int *param_2)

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
    puVar3 = &DAT_180062c2c;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    puVar3 = &DAT_180062c28;
  }
  else {
    if (iVar1 != 4) {
      puVar3 = &DAT_180062c38;
      goto LAB_18003f21a;
    }
    puVar3 = &DAT_180062c30;
  }
  uVar4 = 1;
LAB_18003f21a:
  *(undefined **)(param_1 + 2) = puVar3;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  *(bool *)(param_1 + 4) = iVar1 == 0;
  return param_1;
}

