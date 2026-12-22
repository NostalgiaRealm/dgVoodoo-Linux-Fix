/*
 * FUN_100020d4 at 100020d4
 * undefined4 __stdcall FUN_100020d4(void)
 * Address ranges: 100020d4-10002106
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100020d4(void)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (DAT_100bc2a8 == 0) {
    if (DAT_100bc2a0 != (HMODULE)0x0) {
      FreeLibrary(DAT_100bc2a0);
      DAT_100bc2a0 = (HMODULE)0x0;
    }
    FUN_1007ae30();
    uVar1 = FUN_100223b3();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

