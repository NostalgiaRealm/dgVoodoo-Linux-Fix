/*
 * FUN_18020e610 at 18020e610
 * undefined FUN_18020e610(void)
 * Address ranges: 18020e610-18020e6cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020e610(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  lVar1 = *(longlong *)(param_1 + 0x1e58);
  if (lVar1 != 0) {
    FUN_1801ff710(lVar1);
    FUN_18021c0c0(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e50);
  *(undefined8 *)(param_1 + 0x1e58) = 0;
  if (lVar1 != 0) {
    FUN_180204698(lVar1);
    FUN_18021c0c0(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e48);
  *(undefined8 *)(param_1 + 0x1e50) = 0;
  if (lVar1 != 0) {
    FUN_1801ff710(lVar1);
    FUN_18021c0c0(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e40);
  *(undefined8 *)(param_1 + 0x1e48) = 0;
  if (lVar1 != 0) {
    FUN_180204698(lVar1);
    FUN_18021c0c0(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x2298);
  *(undefined8 *)(param_1 + 0x1e40) = 0;
  if (lVar1 != 0) {
    FUN_180215b88(lVar1);
    FUN_18021c0c0(lVar1,0x20);
    *(undefined8 *)(param_1 + 0x2298) = 0;
  }
  return;
}

