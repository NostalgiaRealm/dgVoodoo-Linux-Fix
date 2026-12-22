/*
 * FUN_1007a25c at 1007a25c
 * undefined __stdcall FUN_1007a25c(void)
 * Address ranges: 1007a25c-1007a2e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a25c(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  for (; DAT_100bc2a8 != 0; DAT_100bc2a8 = DAT_100bc2a8 + -1) {
    iVar1 = *(int *)(DAT_100bc2ac + -4 + DAT_100bc2a8 * 4);
    if (DAT_100bc2a8 == 1) {
      FUN_10023806();
      for (uVar3 = 0; pvVar2 = DAT_100bc2b4, uVar3 < *(uint *)(iVar1 + 0x4c); uVar3 = uVar3 + 1) {
        if ((int *)(&DAT_100bc720)[uVar3 * 0x8c] != (int *)0x0) {
          (**(code **)(*(int *)(&DAT_100bc720)[uVar3 * 0x8c] + 0x14))();
        }
      }
      if (DAT_100bc2b4 != (void *)0x0) {
        FUN_100aac6c(DAT_100bc2b4,'\0');
        TerminateThread(*(HANDLE *)((int)pvVar2 + 0x310),0);
        FUN_100aa5aa((int)pvVar2);
      }
    }
  }
  DAT_100bc2a8 = 0;
  return;
}

