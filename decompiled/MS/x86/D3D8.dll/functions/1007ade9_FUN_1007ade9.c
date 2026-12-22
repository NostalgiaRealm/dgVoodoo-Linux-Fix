/*
 * FUN_1007ade9 at 1007ade9
 * undefined1 __stdcall FUN_1007ade9(void)
 * Address ranges: 1007ade9-1007ae2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007ade9(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined1 uVar4;
  undefined **local_8;
  
  uVar4 = 0;
  pWVar1 = FUN_100aa7e4();
  if (pWVar1 != (WNDPROC)0x0) {
    local_8 = &PTR_PTR_100bc094;
    uVar2 = FUN_10007b9a(pWVar1 + 0x54,(int *)&local_8);
    if (uVar2 == 0xffffffff) {
      uVar3 = FUN_100037f1(this,&local_8);
      uVar4 = (undefined1)uVar3;
    }
    else {
      uVar4 = 1;
    }
    FUN_100aa86c((undefined4 *)pWVar1);
  }
  return uVar4;
}

