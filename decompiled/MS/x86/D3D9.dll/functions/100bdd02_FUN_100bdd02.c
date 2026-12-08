/*
 * FUN_100bdd02 at 100bdd02
 * undefined __fastcall FUN_100bdd02(undefined4 * param_1)
 * Address ranges: 100bdd02-100bdda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100bdd02(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_100d9b68;
  param_1[0x142] = &PTR_FUN_100d9c44;
  param_1[0x143] = &PTR_FUN_100d9bb0;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_100dfecc;
  if (DAT_100dfecc != (undefined4 *)0x0) {
    FUN_100c1065(DAT_100dfecc);
    FUN_100d019c(puVar1);
  }
  DAT_100dfecc = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100b72d1((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_100bdc07((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_100c9a30(param_1 + 0x143);
  FUN_100b6fbd(param_1);
  return;
}

