/*
 * FUN_1004b379 at 1004b379
 * undefined __fastcall FUN_1004b379(undefined4 * param_1)
 * Address ranges: 1004b379-1004b424
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b379(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_10066844;
  param_1[0x142] = &PTR_FUN_10066920;
  param_1[0x143] = &PTR_FUN_1006688c;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1006c298;
  if (DAT_1006c298 != (undefined4 *)0x0) {
    FUN_1004fe75(DAT_1006c298);
    FUN_10061061(puVar1);
  }
  DAT_1006c298 = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_10047920((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_1004b27e((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_100592c7(param_1 + 0x143);
  FUN_1004760c(param_1);
  return;
}

