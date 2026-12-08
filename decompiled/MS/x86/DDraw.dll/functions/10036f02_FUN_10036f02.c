/*
 * FUN_10036f02 at 10036f02
 * undefined __stdcall FUN_10036f02(void)
 * Address ranges: 10036f02-10036f54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036f02(void)

{
  char cVar1;
  char cVar2;
  CHAR local_204 [512];
  
  cVar1 = FUN_1005f770();
  cVar2 = '\0';
  if (DAT_10070a26 == -0x559c) {
    cVar2 = cVar1;
  }
  if (cVar2 != '\0') {
    FUN_10060eb1(local_204,
                 "%s %s module type is native x86 so it is running through emulation. Consider using the ARM64 CHPE version instead for better performance and no additional JIT codegen cache overhead.\n"
                );
    OutputDebugStringA(local_204);
  }
  return;
}

