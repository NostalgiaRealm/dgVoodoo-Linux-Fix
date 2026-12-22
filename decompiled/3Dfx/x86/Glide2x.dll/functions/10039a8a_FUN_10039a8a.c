/*
 * FUN_10039a8a at 10039a8a
 * undefined4 * __stdcall FUN_10039a8a(void)
 * Address ranges: 10039a8a-10039ae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10039a8a(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1005975c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1005005f(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1005975c = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10050093(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[1] = 0x80;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_1005975c = puVar1;
    }
  }
  return DAT_1005975c;
}

