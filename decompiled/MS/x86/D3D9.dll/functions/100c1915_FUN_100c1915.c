/*
 * FUN_100c1915 at 100c1915
 * undefined4 * __stdcall FUN_100c1915(void)
 * Address ranges: 100c1915-100c196e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100c1915(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100e0ecc == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100d0a95(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100e0ecc = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_100d0ac9(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_100e0ecc = puVar1;
    }
  }
  return DAT_100e0ecc;
}

