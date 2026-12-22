/*
 * FUN_10022ef0 at 10022ef0
 * undefined FUN_10022ef0(void)
 * Address ranges: 10022ef0-10022f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10022ef0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_2 * param_3;
  iVar2 = uVar1 * 0x20;
  if (uVar1 >> 0x1b != 0) {
    iVar2 = -1;
  }
  iVar2 = FUN_1009ed10(iVar2);
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    FUN_1009f030(iVar2,0,((ulonglong)uVar1 & 0x7ffffff) << 5);
  }
  return *(int *)(param_1 + 0x14) != 0;
}

