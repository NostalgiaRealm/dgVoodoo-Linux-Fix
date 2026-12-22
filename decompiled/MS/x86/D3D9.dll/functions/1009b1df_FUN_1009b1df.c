/*
 * FUN_1009b1df at 1009b1df
 * undefined4 __stdcall FUN_1009b1df(int param_1, uint param_2, uint param_3)
 * Address ranges: 1009b1df-1009b244
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b1df(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = param_3;
  param_3 = param_2;
  piVar3 = (int *)FUN_10008756((void *)(param_1 + -0x586c),&param_3);
  if (piVar3 == (int *)0x0) {
    iVar6 = param_1 + -0x585c;
  }
  else {
    iVar6 = *piVar3;
  }
  iVar4 = 0;
  iVar5 = 0x100;
  do {
    uVar1 = *(undefined4 *)(iVar6 + iVar4);
    *(char *)(uVar2 + iVar4) = (char)((uint)uVar1 >> 0x10);
    *(char *)(uVar2 + 2 + iVar4) = (char)uVar1;
    iVar4 = iVar4 + 4;
    *(char *)((uVar2 - 3) + iVar4) = (char)((uint)uVar1 >> 8);
    *(char *)((uVar2 - 1) + iVar4) = (char)((uint)uVar1 >> 0x18);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0;
}

