/*
 * FUN_10077ef0 at 10077ef0
 * undefined FUN_10077ef0(void)
 * Address ranges: 10077ef0-10077f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077ef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_1009e3e4;
  FUN_10082e40(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10082e40(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10082e40(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10082e40(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_1009e38c;
  return;
}

