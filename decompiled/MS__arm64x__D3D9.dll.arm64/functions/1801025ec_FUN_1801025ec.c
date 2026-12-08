/*
 * FUN_1801025ec at 1801025ec
 * undefined FUN_1801025ec(void)
 * Address ranges: 1801025ec-18010268f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801025ec(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = (*__imp_KERNEL32_dll_SizeofResource)();
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_180103390(iVar1);
    lVar3 = (*__imp_KERNEL32_dll_FindResourceW)();
    if (lVar3 != 0) {
      iVar1 = (*__imp_KERNEL32_dll_SizeofResource)();
      if (((iVar1 != 0) && (lVar3 = (*__imp_KERNEL32_dll_LoadResource)(), lVar3 != 0)) &&
         (lVar3 = (*__imp_KERNEL32_dll_LockResource)(), lVar3 != 0)) {
        thunk_FUN_180001218(uVar2,lVar3,iVar1);
        return uVar2;
      }
    }
    thunk_FUN_1801033d0(uVar2);
  }
  return 0;
}

