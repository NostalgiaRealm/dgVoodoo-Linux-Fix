/*
 * FUN_1801f9948 at 1801f9948
 * undefined FUN_1801f9948(void)
 * Address ranges: 1801f9948-1801f99ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f9948(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_D3DPERF_GetStatus_native_180232060;
  FUN_1801f9af8();
  FUN_18021c0c0(param_1[0xd2]);
  FUN_18021c0c0(param_1[0xcb]);
  FUN_18021c0c0(param_1[0xc9]);
  lVar2 = 8;
  param_1 = param_1 + 0xc3;
  do {
    puVar1 = param_1 + -0xb;
    lVar2 = lVar2 + -1;
    param_1 = param_1 + -0xc;
    FUN_18021c0c0(*puVar1);
  } while (lVar2 != 0);
  return;
}

