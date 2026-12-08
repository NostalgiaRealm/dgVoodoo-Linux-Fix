/*
 * FUN_1004fd8c at 1004fd8c
 * undefined4 * __stdcall FUN_1004fd8c(void)
 * Address ranges: 1004fd8c-1004fde5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004fd8c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_1006c298 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_10060eda(0x38);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_1006c298 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_10060f0e(0x800);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[1] = 0x80;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      *(undefined1 *)(puVar1 + 0xd) = 1;
      InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 7));
      DAT_1006c298 = puVar1;
    }
  }
  return DAT_1006c298;
}

