/*
 * FUN_100a5121 at 100a5121
 * undefined __stdcall FUN_100a5121(void)
 * Address ranges: 100a5121-100a5173
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a5121(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_100ce7c0();
  cVar2 = '\0';
  if (DAT_100e4a3e == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_100d015c(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

