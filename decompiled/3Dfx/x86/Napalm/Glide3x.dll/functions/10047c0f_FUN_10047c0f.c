/*
 * FUN_10047c0f at 10047c0f
 * undefined __fastcall FUN_10047c0f(undefined4 * param_1)
 * Address ranges: 10047c0f-10047c43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10047c0f(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_1005b020;
  FUN_100483cc((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_10045d10((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_100480b8(param_1);
  return;
}

