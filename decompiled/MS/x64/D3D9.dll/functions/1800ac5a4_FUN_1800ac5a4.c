/*
 * FUN_1800ac5a4 at 1800ac5a4
 * undefined1 __fastcall FUN_1800ac5a4(longlong param_1, longlong param_2)
 * Address ranges: 1800ac5a4-1800ac63a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800ac5a4(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  lVar2 = param_1;
  puVar1 = FUN_1800ab2a4(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = FUN_1800e0cd4(*(longlong *)(lVar2 + 0x20),*(longlong *)*puVar1);
    if ((lVar2 == 0) || (lVar2 == param_1)) {
      uVar3 = FUN_1800e0d9c(*(LPCRITICAL_SECTION *)(param_1 + 0x20),(undefined8 *)*puVar1,0,0);
      uVar4 = (undefined1)uVar3;
      FUN_1800ab3a8(param_1,(ulonglong)*(uint *)((longlong)puVar1 + 0x1c),0);
      FUN_1800fc5a0((undefined8 *)
                    ((ulonglong)*(uint *)((longlong)puVar1 + 0x1c) * 0xc18 + 0x100c0 + param_1),
                    (undefined8 *)(param_1 + 0x1c240),0xc00);
    }
  }
  return uVar4;
}

