/*
 * FUN_1800df668 at 1800df668
 * undefined FUN_1800df668(void)
 * Address ranges: 1800df668-1800df6f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800df668(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_18023b328;
  thunk_FUN_1801033d0(param_1[100]);
  lVar2 = 0x10;
  puVar1 = param_1 + 100;
  do {
    puVar1 = puVar1 + -2;
    lVar2 = lVar2 + -1;
    thunk_FUN_1801033d0(*puVar1);
  } while (lVar2 != 0);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x44;
  do {
    puVar1 = puVar1 + -2;
    lVar2 = lVar2 + -1;
    thunk_FUN_1801033d0(*puVar1);
  } while (lVar2 != 0);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x24;
  do {
    puVar1 = puVar1 + -2;
    lVar2 = lVar2 + -1;
    thunk_FUN_1801033d0(*puVar1);
  } while (lVar2 != 0);
  *param_1 = &PTR_FUN_18023b278;
  return;
}

