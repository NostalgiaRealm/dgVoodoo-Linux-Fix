/*
 * FUN_1003bfe4 at 1003bfe4
 * undefined __fastcall FUN_1003bfe4(undefined4 * param_1)
 * Address ranges: 1003bfe4-1003c08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003bfe4(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_100551d8;
  param_1[0x142] = &PTR_FUN_100552b4;
  param_1[0x143] = &PTR_FUN_10055220;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_1005a75c;
  if (DAT_1005a75c != (undefined4 *)0x0) {
    FUN_10039dfb(DAT_1005a75c);
    FUN_100503f6(puVar1);
  }
  DAT_1005a75c = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_10042ded((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_1003bee9((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1004b082(param_1 + 0x143);
  FUN_10042ad9(param_1);
  return;
}

