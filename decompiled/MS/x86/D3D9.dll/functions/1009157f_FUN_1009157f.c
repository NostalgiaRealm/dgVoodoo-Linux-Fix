/*
 * FUN_1009157f at 1009157f
 * undefined1 __stdcall FUN_1009157f(void)
 * Address ranges: 1009157f-100915c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1009157f(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined1 uVar4;
  undefined **local_8;
  
  uVar4 = 0;
  pWVar1 = FUN_100cc658();
  if (pWVar1 != (WNDPROC)0x0) {
    local_8 = &PTR_PTR_100df964;
    uVar2 = FUN_100087bc(pWVar1 + 0x54,(int *)&local_8);
    if (uVar2 == 0xffffffff) {
      uVar3 = FUN_10003e83(this,&local_8);
      uVar4 = (undefined1)uVar3;
    }
    else {
      uVar4 = 1;
    }
    FUN_100cc6dd((undefined4 *)pWVar1);
  }
  return uVar4;
}

