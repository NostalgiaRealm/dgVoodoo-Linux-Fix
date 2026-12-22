/*
 * FUN_10047152 at 10047152
 * undefined __fastcall FUN_10047152(undefined4 * param_1)
 * Address ranges: 10047152-10047186
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10047152(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_100666b8;
  FUN_10047920((int)param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    FUN_1004527b((int)puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1004760c(param_1);
  return;
}

