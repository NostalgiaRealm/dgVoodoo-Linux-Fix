/*
 * FUN_10041514 at 10041514
 * undefined __fastcall FUN_10041514(undefined4 * param_1)
 * Address ranges: 10041514-100415b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10041514(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_1005a90c;
  param_1[0x142] = &PTR_FUN_1005a9e8;
  param_1[0x143] = &PTR_FUN_1005a954;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1005fa80;
  if (DAT_1005fa80 != (undefined4 *)0x0) {
    FUN_1003f2fc(DAT_1005fa80);
    FUN_10055966(puVar1);
  }
  DAT_1005fa80 = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100483cc((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_10041419((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_10050530(param_1 + 0x143);
  FUN_100480b8(param_1);
  return;
}

