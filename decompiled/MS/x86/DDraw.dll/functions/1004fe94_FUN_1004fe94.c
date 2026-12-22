/*
 * FUN_1004fe94 at 1004fe94
 * undefined4 * __stdcall FUN_1004fe94(void)
 * Address ranges: 1004fe94-1004feed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004fe94(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1006c298 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1006104a(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1006c298 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_1006107e(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_1006c298 = puVar1;
    }
  }
  return DAT_1006c298;
}

