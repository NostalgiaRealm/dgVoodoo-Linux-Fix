/*
 * FUN_1004a548 at 1004a548
 * undefined FUN_1004a548(void)
 * Address ranges: 1004a548-1004a5c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004a548(undefined8 param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10 [4];
  
  iVar3 = 0;
  uVar4 = 0;
  do {
    local_10[0] = *(undefined4 *)(param_2 + 8);
    iVar2 = (int)uVar4 >> 3;
    uVar1 = uVar4 & 7;
    uVar4 = uVar4 + 1;
    if ((*(byte *)((int)local_10 + iVar2) >> (ulonglong)uVar1 & 1) != 0) {
      iVar3 = iVar3 + 1;
    }
  } while (uVar4 < 6);
  *param_3 = *(undefined1 *)(iVar3 + 0x100a6288);
  *param_4 = *(undefined1 *)(iVar3 + 0x100a6280);
  return iVar3;
}

