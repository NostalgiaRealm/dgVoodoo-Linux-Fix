/*
 * FUN_1801ed7f0 at 1801ed7f0
 * undefined FUN_1801ed7f0(void)
 * Address ranges: 1801ed7f0-1801ed88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801ed7f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + -8);
  lVar3 = param_1 + lVar2 * 0x18;
  while (lVar2 != 0) {
    lVar1 = *(longlong *)(lVar3 + -0x10);
    lVar2 = lVar2 + -1;
    lVar3 = lVar3 + -0x18;
    if (lVar1 != 0) {
      FUN_180102ef8(lVar1,0x28,*(undefined8 *)(lVar1 + -8),FUN_1801ece98);
      FUN_18021c0c0(lVar1 + -8,*(longlong *)(lVar1 + -8) * 0x28 + 8);
    }
  }
  FUN_18021c0c0(param_1 + -8,*(longlong *)(param_1 + -8) * 0x18 + 8);
  return param_1 + -8;
}

