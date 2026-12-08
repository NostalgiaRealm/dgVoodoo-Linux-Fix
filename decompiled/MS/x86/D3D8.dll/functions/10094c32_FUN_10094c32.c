/*
 * FUN_10094c32 at 10094c32
 * undefined __fastcall FUN_10094c32(int param_1)
 * Address ranges: 10094c32-10094c60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10094c32(int param_1)

{
  HANDLE hThread;
  uint uVar1;
  
  uVar1 = 0;
  do {
    hThread = *(HANDLE *)(param_1 + 0x2dc + uVar1 * 0x38);
    if (hThread != (HANDLE)0x0) {
      TerminateThread(hThread,0);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  FUN_1009753c(param_1 + 8);
  return;
}

