/*
 * FUN_1009c158 at 1009c158
 * undefined __fastcall FUN_1009c158(undefined4 * param_1)
 * Address ranges: 1009c158-1009c203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009c158(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  *param_1 = &PTR_LAB_100b65d0;
  param_1[0x142] = &PTR_FUN_100b66ac;
  param_1[0x143] = &PTR_FUN_100b6618;
  if (param_1[0x146] != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x145] + uVar2 * 4) + 4))(param_1 + 0x143);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x146]);
  }
  puVar1 = DAT_100bc70c;
  if (DAT_100bc70c != (undefined4 *)0x0) {
    FUN_1009f4b7(DAT_100bc70c);
    FUN_100ae36c(puVar1);
  }
  DAT_100bc70c = (undefined4 *)0x0;
  param_1[0x1a8] = 0;
  FUN_100955b8((int)param_1);
  iVar3 = 0x10;
  puVar1 = param_1 + 0x5db0;
  do {
    puVar1 = puVar1 + -0x5c0;
    FUN_1009c05d((int)puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_100a7b24(param_1 + 0x143);
  FUN_100952a4(param_1);
  return;
}

