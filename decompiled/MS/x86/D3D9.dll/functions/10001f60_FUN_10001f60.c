/*
 * FUN_10001f60 at 10001f60
 * undefined4 __stdcall FUN_10001f60(void)
 * Address ranges: 10001f60-10001f95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10001f60(void)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (DAT_100e0a68 == 0) {
    if (DAT_100e0a60 != (HMODULE)0x0) {
      FreeLibrary(DAT_100e0a60);
      DAT_100e0a60 = (HMODULE)0x0;
    }
    FUN_100916ca();
    uVar1 = FUN_10029c34();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

