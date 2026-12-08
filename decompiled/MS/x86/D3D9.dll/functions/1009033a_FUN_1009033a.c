/*
 * FUN_1009033a at 1009033a
 * undefined __stdcall FUN_1009033a(void)
 * Address ranges: 1009033a-100903c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009033a(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  for (; DAT_100dfa68 != 0; DAT_100dfa68 = DAT_100dfa68 + -1) {
    iVar1 = *(int *)(DAT_100dfa6c + -4 + DAT_100dfa68 * 4);
    if (DAT_100dfa68 == 1) {
      FUN_1002b0d8();
      uVar3 = 0;
      if (*(int *)(iVar1 + 0x4c) != 0) {
        do {
          if ((int *)(&DAT_100e02e8)[uVar3 * 0x8a] != (int *)0x0) {
            (**(code **)(*(int *)(&DAT_100e02e8)[uVar3 * 0x8a] + 0x14))();
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar1 + 0x4c));
      }
      pvVar2 = DAT_100dfa74;
      if (DAT_100dfa74 != (void *)0x0) {
        FUN_100ccac7(DAT_100dfa74,'\0');
        TerminateThread(*(HANDLE *)((int)pvVar2 + 0x310),0);
        FUN_100cc418((int)pvVar2);
      }
    }
  }
  DAT_100dfa68 = 0;
  return;
}

