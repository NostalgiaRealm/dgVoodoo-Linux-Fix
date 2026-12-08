/*
 * FUN_18000b510 at 18000b510
 * undefined FUN_18000b510(void)
 * Address ranges: 18000b510-18000b59b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000b510(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = *(longlong *)(lVar2 + -8);
    puVar1 = (undefined8 *)(lVar2 + lVar3 * 0x28);
    while (lVar3 != 0) {
      lVar3 = lVar3 + -1;
      if ((*(uint *)((longlong)puVar1 + -0xc) & 1) == 0) {
        thunk_FUN_1801033d0();
      }
      else {
        (**(code **)(*(longlong *)puVar1[-3] + 0x10))();
      }
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[-4] = 0;
      puVar1[-5] = 0;
      puVar1 = puVar1 + -5;
    }
    thunk_FUN_1801033d0(lVar2 + -8,*(longlong *)(lVar2 + -8) * 0x28 + 8);
  }
  return;
}

