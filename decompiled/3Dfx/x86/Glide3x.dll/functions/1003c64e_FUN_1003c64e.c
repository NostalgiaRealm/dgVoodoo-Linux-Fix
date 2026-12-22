/*
 * FUN_1003c64e at 1003c64e
 * undefined4 * __stdcall FUN_1003c64e(void)
 * Address ranges: 1003c64e-1003c6a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1003c64e(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1005b8a0 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10052d7f(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1005b8a0 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10052db3(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_1005b8a0 = puVar1;
    }
  }
  return DAT_1005b8a0;
}

