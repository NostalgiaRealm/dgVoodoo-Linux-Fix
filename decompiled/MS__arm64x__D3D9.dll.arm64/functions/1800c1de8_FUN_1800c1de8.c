/*
 * FUN_1800c1de8 at 1800c1de8
 * undefined FUN_1800c1de8(void)
 * Address ranges: 1800c1de8-1800c1e9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800c1de8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                      undefined1 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_1800a4ff8(*(undefined8 *)(param_1 + 0x180),0,0,param_1 + -8,param_2,0,0,param_4,
                        param_5,0,0,*(undefined8 *)(param_1 + 0x80),0,0);
  if (lVar1 != 0) {
    if ((*(longlong *)(lVar1 + 8) == 0) || (uVar2 = FUN_18000d888(lVar1,param_3), (uVar2 & 1) == 0))
    {
      FUN_1800c0b00(lVar1);
      FUN_1800ffb38(lVar1,0xd8);
      lVar1 = 0;
    }
    else {
      *(int *)(*(longlong *)(lVar1 + 8) + 0x104) = *(int *)(*(longlong *)(lVar1 + 8) + 0x104) + 1;
      FUN_180001330(lVar1 + 0xac);
    }
  }
  return lVar1;
}

