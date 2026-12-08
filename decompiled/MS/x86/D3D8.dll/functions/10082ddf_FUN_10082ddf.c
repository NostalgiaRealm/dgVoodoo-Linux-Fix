/*
 * FUN_10082ddf at 10082ddf
 * undefined __stdcall FUN_10082ddf(void)
 * Address ranges: 10082ddf-10082e31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10082ddf(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_100abe10();
  cVar2 = '\0';
  if (DAT_100bf01a == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_100ad7ac(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

