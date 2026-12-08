/*
 * FUN_1007a96d at 1007a96d
 * undefined1 __stdcall FUN_1007a96d(void)
 * Address ranges: 1007a96d-1007a9b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007a96d(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined1 uVar4;
  undefined **local_8;
  
  uVar4 = 0;
  pWVar1 = FUN_100a9ca5();
  if (pWVar1 != (WNDPROC)0x0) {
    local_8 = &PTR_PTR_100ba094;
    uVar2 = FUN_10007c18(pWVar1 + 0x54,(int *)&local_8);
    if (uVar2 == 0xffffffff) {
      uVar3 = FUN_1000382a(this,&local_8);
      uVar4 = (undefined1)uVar3;
    }
    else {
      uVar4 = 1;
    }
    FUN_100a9d2a((undefined4 *)pWVar1);
  }
  return uVar4;
}

