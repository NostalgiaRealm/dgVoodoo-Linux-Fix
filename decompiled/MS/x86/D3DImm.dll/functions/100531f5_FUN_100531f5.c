/*
 * FUN_100531f5 at 100531f5
 * undefined __fastcall FUN_100531f5(undefined4 * param_1)
 * Address ranges: 100531f5-1005329a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100531f5(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_10060d34;
  param_1[0x142] = &PTR_FUN_10060e10;
  param_1[0x143] = &PTR_FUN_10060d7c;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1006cbd8;
  if (DAT_1006cbd8 != (undefined4 *)0x0) {
    FUN_100556e8(DAT_1006cbd8);
    FUN_1005c92c(puVar1);
  }
  DAT_1006cbd8 = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100510fb((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_100530fa((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_10059419(param_1 + 0x143);
  FUN_10050de7(param_1);
  return;
}

