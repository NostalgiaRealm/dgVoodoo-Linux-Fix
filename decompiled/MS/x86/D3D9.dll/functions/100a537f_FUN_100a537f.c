/*
 * FUN_100a537f at 100a537f
 * undefined __stdcall FUN_100a537f(void)
 * Address ranges: 100a537f-100a53d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a537f(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_100cf0f0();
  cVar2 = '\0';
  if (DAT_100e5932 == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_100d0a6c(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

