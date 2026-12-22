/*
 * FUN_100904a7 at 100904a7
 * undefined __stdcall FUN_100904a7(void)
 * Address ranges: 100904a7-1009052f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100904a7(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  for (; DAT_100e0a68 != 0; DAT_100e0a68 = DAT_100e0a68 + -1) {
    iVar1 = *(int *)(DAT_100e0a6c + -4 + DAT_100e0a68 * 4);
    if (DAT_100e0a68 == 1) {
      FUN_1002b052();
      for (uVar3 = 0; pvVar2 = DAT_100e0a74, uVar3 < *(uint *)(iVar1 + 0x4c); uVar3 = uVar3 + 1) {
        if ((int *)(&DAT_100e12e8)[uVar3 * 0x8c] != (int *)0x0) {
          (**(code **)(*(int *)(&DAT_100e12e8)[uVar3 * 0x8c] + 0x14))();
        }
      }
      if (DAT_100e0a74 != (void *)0x0) {
        FUN_100cd399(DAT_100e0a74,'\0');
        TerminateThread(*(HANDLE *)((int)pvVar2 + 0x310),0);
        FUN_100cccd7((int)pvVar2);
      }
    }
  }
  DAT_100e0a68 = 0;
  return;
}

