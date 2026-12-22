/*
 * FUN_10041b63 at 10041b63
 * undefined __fastcall FUN_10041b63(undefined4 * param_1)
 * Address ranges: 10041b63-10041c0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10041b63(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_1005a8cc;
  param_1[0x142] = &PTR_FUN_1005a9a8;
  param_1[0x143] = &PTR_FUN_1005a914;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1005fa80;
  if (DAT_1005fa80 != (undefined4 *)0x0) {
    FUN_1003f97f(DAT_1005fa80);
    FUN_100560e6(puVar1);
  }
  DAT_1005fa80 = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_1004896f((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_10041a68((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_10050c07(param_1 + 0x143);
  FUN_1004865b(param_1);
  return;
}

