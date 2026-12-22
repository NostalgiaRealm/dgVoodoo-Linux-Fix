/*
 * FUN_1801d9ef8 at 1801d9ef8
 * undefined FUN_1801d9ef8(void)
 * Address ranges: 1801d9ef8-1801d9fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801d9ef8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                      undefined1 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_1801bb0d8(*(undefined8 *)(param_1 + 0x180),0,0,param_1 + -8,param_2,0,0,param_4,
                        param_5,0,0,*(undefined8 *)(param_1 + 0x80),0,0);
  if (lVar1 != 0) {
    if ((*(longlong *)(lVar1 + 8) == 0) || (uVar2 = FUN_180116528(lVar1,param_3), (uVar2 & 1) == 0))
    {
      FUN_1801d8b38(lVar1);
      FUN_18021c0c0(lVar1,0xd8);
      lVar1 = 0;
    }
    else {
      *(int *)(*(longlong *)(lVar1 + 8) + 0x104) = *(int *)(*(longlong *)(lVar1 + 8) + 0x104) + 1;
      FUN_1801012e0(lVar1 + 0xac);
    }
  }
  return lVar1;
}

