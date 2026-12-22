/*
 * FUN_1800fecf0 at 1800fecf0
 * undefined FUN_1800fecf0(void)
 * Address ranges: 1800fecf0-1800fed3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fecf0(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (*__imp_KERNEL32_dll_FindResourceW)();
  if (lVar1 != 0) {
    uVar2 = (*__imp_KERNEL32_dll_SizeofResource)(param_1,lVar1);
    return uVar2;
  }
  return 0;
}

