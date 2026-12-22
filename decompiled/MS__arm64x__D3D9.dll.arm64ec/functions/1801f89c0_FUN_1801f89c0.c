/*
 * FUN_1801f89c0 at 1801f89c0
 * undefined FUN_1801f89c0(void)
 * Address ranges: 1801f89c0-1801f8a8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f89c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180231c78;
  FUN_1801f9af8();
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    lVar2 = lVar2 + -1;
    FUN_18021c0c0(puVar1[-0x253]);
    FUN_18021c0c0(puVar1[-599]);
    FUN_18021c0c0(puVar1[-0x25b]);
    FUN_18021c0c0(puVar1[-0x25f]);
    FUN_18021c0c0(puVar1[-0x263]);
    FUN_18021c0c0(puVar1[-0x267]);
    FUN_18021c0c0(puVar1[-0x26b]);
    FUN_18021c0c0(puVar1[-0x26f]);
    puVar1 = puVar1 + -0x318;
  } while (lVar2 != 0);
  FUN_1801f9948(param_1);
  return;
}

