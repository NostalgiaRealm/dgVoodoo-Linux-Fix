/*
 * FUN_10091683 at 10091683
 * undefined1 __stdcall FUN_10091683(void)
 * Address ranges: 10091683-100916c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10091683(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined1 uVar4;
  undefined **local_8;
  
  uVar4 = 0;
  pWVar1 = FUN_100ccf11();
  if (pWVar1 != (WNDPROC)0x0) {
    local_8 = &PTR_PTR_100e0964;
    uVar2 = FUN_1000872d(pWVar1 + 0x54,(int *)&local_8);
    if (uVar2 == 0xffffffff) {
      uVar3 = FUN_10003e3f(this,&local_8);
      uVar4 = (undefined1)uVar3;
    }
    else {
      uVar4 = 1;
    }
    FUN_100ccf99((undefined4 *)pWVar1);
  }
  return uVar4;
}

