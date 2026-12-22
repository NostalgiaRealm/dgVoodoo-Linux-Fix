/*
 * FUN_10047c01 at 10047c01
 * undefined __fastcall FUN_10047c01(int param_1)
 * Address ranges: 10047c01-10047cac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10047c01(int param_1)

{
  HANDLE hThread;
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2a4) != 0) {
    iVar2 = 0;
    iVar1 = 8;
    do {
      hThread = *(HANDLE *)(iVar2 + 0x2dc + param_1);
      if (hThread != (HANDLE)0x0) {
        SetThreadPriority(hThread,1);
        *(undefined1 *)(iVar2 + 0x311 + param_1) = 1;
        SignalObjectAndWait(*(HANDLE *)(iVar2 + 0x2ec + param_1),
                            *(HANDLE *)(iVar2 + 0x2dc + param_1),0xffffffff,0);
        CloseHandle(*(HANDLE *)(iVar2 + 0x2ec + param_1));
        *(undefined4 *)(iVar2 + 0x2ec + param_1) = 0;
        DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2f0 + iVar2));
        CloseHandle(*(HANDLE *)(iVar2 + 0x2dc + param_1));
        *(undefined4 *)(iVar2 + 0x2dc + param_1) = 0;
      }
      iVar2 = iVar2 + 0x38;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FreeLibrary(*(HMODULE *)(param_1 + 0x2a4));
    *(undefined4 *)(param_1 + 0x2a4) = 0;
  }
  return;
}

