/*
 * FUN_10039e1a at 10039e1a
 * undefined4 * __stdcall FUN_10039e1a(void)
 * Address ranges: 10039e1a-10039e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10039e1a(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1005a75c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_100503df(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1005a75c = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10050413(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_1005a75c = puVar1;
    }
  }
  return DAT_1005a75c;
}

