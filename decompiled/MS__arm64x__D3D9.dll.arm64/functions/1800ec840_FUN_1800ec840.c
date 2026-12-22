/*
 * FUN_1800ec840 at 1800ec840
 * undefined FUN_1800ec840(void)
 * Address ranges: 1800ec840-1800ec8b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ec840(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (DAT_1802472f8 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1800ffaf8(0x58);
    if (puVar2 == (undefined8 *)0x0) {
      DAT_1802472f8 = (undefined8 *)0x0;
    }
    else {
      uVar3 = thunk_FUN_1800ffaf8(0xc00);
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = uVar3;
      puVar2[1] = 0x80;
      *(undefined1 *)(puVar2 + 10) = 1;
      pcVar1 = __imp_KERNEL32_dll_InitializeCriticalSection;
      puVar2[4] = 0;
      (*pcVar1)(puVar2 + 5);
      DAT_1802472f8 = puVar2;
    }
  }
  return;
}

