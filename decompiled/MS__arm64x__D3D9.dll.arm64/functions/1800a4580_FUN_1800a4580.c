/*
 * FUN_1800a4580 at 1800a4580
 * undefined FUN_1800a4580(void)
 * Address ranges: 1800a4580-1800a461f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a4580(longlong param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  uVar1 = 0;
  puVar2 = (undefined8 *)func_0x0001801b8bc8();
  if ((puVar2 != (undefined8 *)0x0) &&
     (lVar3 = FUN_1800e2130(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)*puVar2),
     lVar3 == 0 || lVar3 == param_1)) {
    uVar1 = FUN_1800e2230(*(undefined8 *)(param_1 + 0x60),*puVar2,0,0);
    FUN_1800a2ec8(param_1,*(undefined4 *)((longlong)puVar2 + 0x1c),0);
    thunk_FUN_1800013f0(param_1 + (ulonglong)*(uint *)((longlong)puVar2 + 0x1c) * 0xc18 + 0x10108,
                        param_1 + 0x1c288,0xc00);
  }
  return uVar1;
}

