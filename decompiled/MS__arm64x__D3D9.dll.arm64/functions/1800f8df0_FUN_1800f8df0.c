/*
 * FUN_1800f8df0 at 1800f8df0
 * undefined FUN_1800f8df0(void)
 * Address ranges: 1800f8df0-1800f8ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f8df0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  lVar1 = *(longlong *)(param_1 + 0x1e58);
  if (lVar1 != 0) {
    FUN_1800e80e0(lVar1);
    FUN_1801033d0(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e50);
  *(undefined8 *)(param_1 + 0x1e58) = 0;
  if (lVar1 != 0) {
    FUN_1800eee70(lVar1);
    FUN_1801033d0(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e48);
  *(undefined8 *)(param_1 + 0x1e50) = 0;
  if (lVar1 != 0) {
    FUN_1800e80e0(lVar1);
    FUN_1801033d0(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e40);
  *(undefined8 *)(param_1 + 0x1e48) = 0;
  if (lVar1 != 0) {
    FUN_1800eee70(lVar1);
    FUN_1801033d0(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x2298);
  *(undefined8 *)(param_1 + 0x1e40) = 0;
  if (lVar1 != 0) {
    (**(code **)(**(longlong **)(lVar1 + 0x10) + 0x10))();
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(undefined4 *)(lVar1 + 0x18) = 0;
    FUN_1801033d0(lVar1,0x20);
    *(undefined8 *)(param_1 + 0x2298) = 0;
  }
  return;
}

