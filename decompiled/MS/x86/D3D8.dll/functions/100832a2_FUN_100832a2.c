/*
 * FUN_100832a2 at 100832a2
 * undefined __stdcall FUN_100832a2(void)
 * Address ranges: 100832a2-100832f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100832a2(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_100ac9c0();
  cVar2 = '\0';
  if (DAT_100c0f0e == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_100ae32c(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

