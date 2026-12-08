/*
 * FUN_1004e9c0 at 1004e9c0
 * undefined __stdcall FUN_1004e9c0(void)
 * Address ranges: 1004e9c0-1004ea12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e9c0(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_1005c500();
  cVar2 = '\0';
  if (DAT_1006cbde == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_1005c8ec(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

