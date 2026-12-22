/*
 * FUN_100be5a0 at 100be5a0
 * undefined __fastcall FUN_100be5a0(undefined4 * param_1)
 * Address ranges: 100be5a0-100be64b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100be5a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_100da000;
  param_1[0x142] = &PTR_FUN_100da0dc;
  param_1[0x143] = &PTR_FUN_100da048;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_100e0ecc;
  if (DAT_100e0ecc != (undefined4 *)0x0) {
    FUN_100c18f6(DAT_100e0ecc);
    FUN_100d0aac(puVar1);
  }
  DAT_100e0ecc = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100b7a7c((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_100be4a5((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_100ca251(param_1 + 0x143);
  FUN_100b7768(param_1);
  return;
}

