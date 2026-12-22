/*
 * FUN_1006e2b0 at 1006e2b0
 * undefined FUN_1006e2b0(void)
 * Address ranges: 1006e2b0-1006e313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e2b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1009e2fc;
  FUN_1006ea40(param_1);
  iVar2 = 0x10;
  puVar1 = param_1 + 0x5584;
  do {
    puVar1 = puVar1 + -0x544;
    iVar2 = iVar2 + -1;
    FUN_1006b460(puVar1);
  } while (iVar2 != 0);
  FUN_1006e450(param_1);
  return;
}

