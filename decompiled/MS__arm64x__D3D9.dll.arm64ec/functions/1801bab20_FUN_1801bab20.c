/*
 * FUN_1801bab20 at 1801bab20
 * undefined FUN_1801bab20(void)
 * Address ranges: 1801bab20-1801babbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bab20(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_1801b9270();
  if ((puVar1 != (undefined8 *)0x0) &&
     (lVar2 = FUN_180203780(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)*puVar1),
     lVar2 == 0 || lVar2 == param_1)) {
    FUN_180203860(*(undefined8 *)(param_1 + 0x20),*puVar1,0,0);
    FUN_1801b92c0(param_1,*(undefined4 *)((longlong)puVar1 + 0x1c),0);
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(param_1 + (ulonglong)*(uint *)((longlong)puVar1 + 0x1c) * 0xc18 + 0x100c0,
                        param_1 + 0x1c240,0xc00);
  }
  return 0;
}

