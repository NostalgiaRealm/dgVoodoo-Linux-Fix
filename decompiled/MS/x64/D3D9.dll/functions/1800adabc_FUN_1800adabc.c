/*
 * FUN_1800adabc at 1800adabc
 * undefined __fastcall FUN_1800adabc(void)
 * Address ranges: 1800adabc-1800adb63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800adabc(void)

{
  longlong lVar1;
  uint uVar2;
  
  for (; DAT_180112f0c != 0; DAT_180112f0c = DAT_180112f0c + -1) {
    if (DAT_180112f0c == 1) {
      lVar1 = *DAT_180112f10;
      FUN_18002fb14();
      uVar2 = 0;
      if (*(int *)(lVar1 + 0x70) != 0) {
        do {
          if ((longlong *)(&DAT_1801138e0)[(ulonglong)uVar2 * 0x4b] != (longlong *)0x0) {
            (**(code **)(*(longlong *)(&DAT_1801138e0)[(ulonglong)uVar2 * 0x4b] + 0x28))();
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(lVar1 + 0x70));
      }
      lVar1 = DAT_180112f20;
      if (DAT_180112f20 != 0) {
        FUN_1800f8a00(DAT_180112f20,'\0');
        TerminateThread(*(HANDLE *)(lVar1 + 0x378),0);
        FUN_1800f841c(lVar1);
      }
    }
  }
  DAT_180112f0c = 0;
  return;
}

