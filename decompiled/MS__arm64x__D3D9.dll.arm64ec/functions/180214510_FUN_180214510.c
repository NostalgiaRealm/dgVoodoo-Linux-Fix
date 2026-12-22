/*
 * FUN_180214510 at 180214510
 * undefined FUN_180214510(void)
 * Address ranges: 180214510-18021455b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180214510(longlong param_1,undefined1 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1b900);
  thunk_FUN_18021cdd8(lVar2 + 0x28);
  uVar1 = *(undefined1 *)(lVar2 + 0x50);
  *(undefined1 *)(lVar2 + 0x50) = param_2;
  thunk_FUN_18021cdec(lVar2 + 0x28);
  return uVar1;
}

