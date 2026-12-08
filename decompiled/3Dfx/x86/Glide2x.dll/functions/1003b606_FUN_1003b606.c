/*
 * FUN_1003b606 at 1003b606
 * undefined __fastcall FUN_1003b606(undefined4 * param_1)
 * Address ranges: 1003b606-1003b6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003b606(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_10054208;
  param_1[0x142] = &PTR_FUN_100542e4;
  param_1[0x143] = &PTR_FUN_10054250;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1005975c;
  if (DAT_1005975c != (undefined4 *)0x0) {
    FUN_100393e9(DAT_1005975c);
    FUN_1004f8f6(puVar1);
  }
  DAT_1005975c = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100424bb((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_1003b50b((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1004a61f(param_1 + 0x143);
  FUN_100421a7(param_1);
  return;
}

