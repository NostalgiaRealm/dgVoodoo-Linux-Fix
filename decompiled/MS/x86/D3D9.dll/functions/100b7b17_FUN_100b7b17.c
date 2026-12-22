/*
 * FUN_100b7b17 at 100b7b17
 * undefined __fastcall FUN_100b7b17(int param_1)
 * Address ranges: 100b7b17-100b7b49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100b7b17(int param_1)

{
  HANDLE hThread;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 8;
  do {
    hThread = *(HANDLE *)(param_1 + 0x2dc + iVar2);
    if (hThread != (HANDLE)0x0) {
      TerminateThread(hThread,0);
    }
    iVar2 = iVar2 + 0x38;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_100ba563(param_1 + 8);
  return;
}

