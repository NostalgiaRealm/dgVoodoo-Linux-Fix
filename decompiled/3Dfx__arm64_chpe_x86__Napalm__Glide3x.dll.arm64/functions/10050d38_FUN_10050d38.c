/*
 * FUN_10050d38 at 10050d38
 * undefined FUN_10050d38(void)
 * Address ranges: 10050d38-10050d93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10050d38(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = *param_1;
  iVar4 = 0;
  *param_2 = 0;
  if (0x2f < bVar1) {
    iVar3 = 0;
    do {
      bVar1 = *param_1;
      if (0x39 < bVar1) {
        return iVar4;
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 1;
      bVar2 = *param_1;
      iVar3 = (uint)bVar1 + iVar3 * 10 + -0x30;
      *param_2 = iVar3;
    } while (0x2f < bVar2);
  }
  return iVar4;
}

