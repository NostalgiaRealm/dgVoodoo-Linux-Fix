/*
 * FUN_1800ab528 at 1800ab528
 * undefined1 __fastcall FUN_1800ab528(longlong param_1, longlong param_2)
 * Address ranges: 1800ab528-1800ab5be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800ab528(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  lVar2 = param_1;
  puVar1 = FUN_1800aa1fc(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = FUN_1800deab4(*(longlong *)(lVar2 + 0x60),*(longlong *)*puVar1);
    if ((lVar2 == 0) || (lVar2 == param_1)) {
      uVar3 = FUN_1800deb7c(*(LPCRITICAL_SECTION *)(param_1 + 0x60),(undefined8 *)*puVar1,0,0);
      uVar4 = (undefined1)uVar3;
      FUN_1800aa300(param_1,(ulonglong)*(uint *)((longlong)puVar1 + 0x1c),0);
      FUN_1800fa6b0((undefined8 *)
                    ((ulonglong)*(uint *)((longlong)puVar1 + 0x1c) * 0xc18 + 0x10108 + param_1),
                    (undefined8 *)(param_1 + 0x1c288),0xc00);
    }
  }
  return uVar4;
}

