/*
 * FUN_101256a0 at 101256a0
 * undefined FUN_101256a0(void)
 * Address ranges: 101256a0-1012573b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101256a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0x94;
  *param_1 = &PTR_FUN_10184ff4;
  FUN_10156270(*puVar1);
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10156270(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 100;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10156270(*puVar1);
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x34;
  iVar2 = 0x10;
  do {
    puVar1 = puVar1 + -3;
    iVar2 = iVar2 + -1;
    FUN_10156270(*puVar1);
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_10184f9c;
  return;
}

