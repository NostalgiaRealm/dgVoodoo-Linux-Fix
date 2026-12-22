/*
 * FUN_10005bbe at 10005bbe
 * undefined __stdcall FUN_10005bbe(int param_1, int param_2, uint param_3)
 * Address ranges: 10005bbe-10005c20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005bbe(int param_1,int param_2,uint param_3)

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
            goto LAB_10005bf9;
          }
          *(short *)(param_2 + iVar3 * 4) = (short)uVar4;
          *(short *)(param_2 + 2 + iVar3 * 4) = (short)uVar2;
          iVar3 = iVar3 + 1;
        }
        uVar2 = uVar1 + 1;
        uVar4 = uVar1;
      }
LAB_10005bf9:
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

