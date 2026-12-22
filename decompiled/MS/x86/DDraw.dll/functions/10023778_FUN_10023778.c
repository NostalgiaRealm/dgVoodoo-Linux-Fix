/*
 * FUN_10023778 at 10023778
 * undefined __stdcall FUN_10023778(void)
 * Address ranges: 10023778-100237ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023778(void)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  for (; DAT_1006c23c != 0; DAT_1006c23c = DAT_1006c23c + -1) {
    iVar1 = *(int *)(DAT_1006c24c + -4 + DAT_1006c23c * 4);
    if (DAT_1006c23c == 1) {
      FUN_10003105();
      FUN_10003191();
      FUN_100297f7('\x01');
      FUN_1002229f();
      piVar2 = *(int **)(iVar1 + 0x118);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      pvVar3 = DAT_1006c210;
      if (DAT_1006c210 != (void *)0x0) {
        FUN_1005e01a(DAT_1006c210,'\0');
        TerminateThread(*(HANDLE *)((int)pvVar3 + 0x310),0);
        FUN_1005d4d1((int)pvVar3);
      }
    }
  }
  DAT_1006c23c = 0;
  return;
}

