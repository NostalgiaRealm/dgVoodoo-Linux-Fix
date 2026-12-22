/*
 * FUN_1801ba518 at 1801ba518
 * undefined FUN_1801ba518(void)
 * Address ranges: 1801ba518-1801ba5b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801ba518(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_1801b8bc8();
  if ((puVar1 != (undefined8 *)0x0) &&
     (lVar2 = FUN_1801fc150(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)*puVar1),
     lVar2 == 0 || lVar2 == param_1)) {
    FUN_1801fc230(*(undefined8 *)(param_1 + 0x60),*puVar1,0,0);
    FUN_1801b8c18(param_1,*(undefined4 *)((longlong)puVar1 + 0x1c),0);
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_1 + (ulonglong)*(uint *)((longlong)puVar1 + 0x1c) * 0xc18 + 0x10108,
                        param_1 + 0x1c288,0xc00);
  }
  return 0;
}

