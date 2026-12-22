/*
 * FUN_1800fed6c at 1800fed6c
 * undefined FUN_1800fed6c(void)
 * Address ranges: 1800fed6c-1800fee0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fed6c(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = (*__imp_KERNEL32_dll_SizeofResource)();
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_1800ffaf8(iVar1);
    lVar3 = (*__imp_KERNEL32_dll_FindResourceW)();
    if (lVar3 != 0) {
      iVar1 = (*__imp_KERNEL32_dll_SizeofResource)();
      if (((iVar1 != 0) && (lVar3 = (*__imp_KERNEL32_dll_LoadResource)(), lVar3 != 0)) &&
         (lVar3 = (*__imp_KERNEL32_dll_LockResource)(), lVar3 != 0)) {
        thunk_FUN_1800013f0(uVar2,lVar3,iVar1);
        return uVar2;
      }
    }
    thunk_FUN_1800ffb38(uVar2);
  }
  return 0;
}

