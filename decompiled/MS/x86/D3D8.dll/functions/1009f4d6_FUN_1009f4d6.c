/*
 * FUN_1009f4d6 at 1009f4d6
 * undefined4 * __stdcall FUN_1009f4d6(void)
 * Address ranges: 1009f4d6-1009f52f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1009f4d6(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_100bc70c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100ae355(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_100bc70c = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_100ae389(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_100bc70c = puVar1;
    }
  }
  return DAT_100bc70c;
}

