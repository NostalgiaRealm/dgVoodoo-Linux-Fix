/*
 * FUN_10023eda at 10023eda
 * undefined __stdcall FUN_10023eda(void)
 * Address ranges: 10023eda-10023f61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023eda(void)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  for (; DAT_1006c23c != 0; DAT_1006c23c = DAT_1006c23c + -1) {
    iVar1 = *(int *)(DAT_1006c24c + -4 + DAT_1006c23c * 4);
    if (DAT_1006c23c == 1) {
      FUN_10003225();
      FUN_100032b7();
      FUN_10029c80('\x01');
      FUN_10022888();
      piVar2 = *(int **)(iVar1 + 0x118);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
      pvVar3 = DAT_1006c210;
      if (DAT_1006c210 != (void *)0x0) {
        FUN_1005ded1(DAT_1006c210,'\0');
        TerminateThread(*(HANDLE *)((int)pvVar3 + 0x310),0);
        FUN_1005d3a7((int)pvVar3);
      }
    }
  }
  DAT_1006c23c = 0;
  return;
}

