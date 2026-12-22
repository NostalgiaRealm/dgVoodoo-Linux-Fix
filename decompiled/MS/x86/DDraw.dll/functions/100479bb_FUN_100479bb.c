/*
 * FUN_100479bb at 100479bb
 * undefined __fastcall FUN_100479bb(int param_1)
 * Address ranges: 100479bb-100479ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100479bb(int param_1)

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
  FUN_1004a42a(param_1 + 8);
  return;
}

