/*
 * FUN_180215f38 at 180215f38
 * undefined FUN_180215f38(void)
 * Address ranges: 180215f38-180215ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180215f38(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  lVar1 = *(longlong *)(param_1 + 0x1e58);
  if (lVar1 != 0) {
    FUN_180206e70(lVar1);
    FUN_180222cb8(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e50);
  *(undefined8 *)(param_1 + 0x1e58) = 0;
  if (lVar1 != 0) {
    FUN_18020c218(lVar1);
    FUN_180222cb8(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e48);
  *(undefined8 *)(param_1 + 0x1e50) = 0;
  if (lVar1 != 0) {
    FUN_180206e70(lVar1);
    FUN_180222cb8(lVar1,3000);
  }
  lVar1 = *(longlong *)(param_1 + 0x1e40);
  *(undefined8 *)(param_1 + 0x1e48) = 0;
  if (lVar1 != 0) {
    FUN_18020c218(lVar1);
    FUN_180222cb8(lVar1,0x40);
  }
  lVar1 = *(longlong *)(param_1 + 0x2298);
  *(undefined8 *)(param_1 + 0x1e40) = 0;
  if (lVar1 != 0) {
    FUN_18021cef0(lVar1);
    FUN_180222cb8(lVar1,0x20);
    *(undefined8 *)(param_1 + 0x2298) = 0;
  }
  return;
}

