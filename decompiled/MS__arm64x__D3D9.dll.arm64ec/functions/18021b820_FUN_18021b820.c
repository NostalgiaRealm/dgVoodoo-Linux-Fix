/*
 * FUN_18021b820 at 18021b820
 * undefined FUN_18021b820(void)
 * Address ranges: 18021b820-18021b86b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18021b820(longlong param_1,undefined1 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1b900);
  thunk_FUN_1802239d8(lVar2 + 0x28);
  uVar1 = *(undefined1 *)(lVar2 + 0x50);
  *(undefined1 *)(lVar2 + 0x50) = param_2;
  thunk_FUN_1802239ec(lVar2 + 0x28);
  return uVar1;
}

