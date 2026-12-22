/*
 * FUN_100369c6 at 100369c6
 * undefined __stdcall FUN_100369c6(void)
 * Address ranges: 100369c6-10036a18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100369c6(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_1005f910();
  cVar2 = '\0';
  if (DAT_10070936 == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_10061021(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

