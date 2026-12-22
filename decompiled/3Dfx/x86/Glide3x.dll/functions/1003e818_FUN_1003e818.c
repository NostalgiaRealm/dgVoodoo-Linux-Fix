/*
 * FUN_1003e818 at 1003e818
 * undefined __fastcall FUN_1003e818(undefined4 * param_1)
 * Address ranges: 1003e818-1003e8c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003e818(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_10057420;
  param_1[0x142] = &PTR_FUN_100574fc;
  param_1[0x143] = &PTR_FUN_10057468;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1005b8a0;
  if (DAT_1005b8a0 != (undefined4 *)0x0) {
    FUN_1003c62f(DAT_1005b8a0);
    FUN_10052d96(puVar1);
  }
  DAT_1005b8a0 = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_10045624((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_1003e71d((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1004d8b9(param_1 + 0x143);
  FUN_10045310(param_1);
  return;
}

