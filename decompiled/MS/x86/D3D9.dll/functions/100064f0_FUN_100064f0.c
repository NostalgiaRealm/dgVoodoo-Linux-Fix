/*
 * FUN_100064f0 at 100064f0
 * undefined __stdcall FUN_100064f0(int param_1, int param_2, uint param_3)
 * Address ranges: 100064f0-10006552
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100064f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = 0;
  iVar3 = 0;
  uVar4 = 0;
  uVar2 = 0;
  iVar5 = 0;
  if (param_3 != 0) {
    do {
      if (*(char *)(uVar1 + param_1) != '\0') {
        if (uVar4 != uVar2) {
          if (uVar2 == uVar1) {
            uVar2 = uVar2 + 1;
            goto LAB_1000652b;
          }
          *(short *)(param_2 + iVar3 * 4) = (short)uVar4;
          *(short *)(param_2 + 2 + iVar3 * 4) = (short)uVar2;
          iVar3 = iVar3 + 1;
        }
        uVar2 = uVar1 + 1;
        uVar4 = uVar1;
      }
LAB_1000652b:
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
    iVar5 = iVar3;
    if (uVar4 != uVar2) {
      *(short *)(param_2 + iVar3 * 4) = (short)uVar4;
      iVar5 = iVar3 + 1;
      *(short *)(param_2 + 2 + iVar3 * 4) = (short)uVar2;
    }
  }
  *(undefined2 *)(param_2 + iVar5 * 4) = 0xffff;
  return;
}

