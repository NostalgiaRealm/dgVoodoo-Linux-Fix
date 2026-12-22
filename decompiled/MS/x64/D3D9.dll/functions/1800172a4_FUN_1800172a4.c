/*
 * FUN_1800172a4 at 1800172a4
 * uint __fastcall FUN_1800172a4(longlong param_1, int * param_2)
 * Address ranges: 1800172a4-18001736b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800172a4(longlong param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 2;
  if (((*(int *)(DAT_18010fd20 + 0x87c) - 2U < 2) && ((*(uint *)(param_1 + 0x70) & 0x202) == 0)) &&
     (*(short *)(param_1 + 0x3c) == 1)) {
    uVar3 = 6;
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x7c);
  if ((((iVar4 == 0) || (uVar2 = uVar3, iVar4 == 1)) || (uVar3 = 1, uVar2 = 0, iVar4 != 2)) &&
     (uVar3 = uVar2, (uVar2 & 4) != 0)) {
    iVar4 = 0;
    uVar2 = *(uint *)(param_1 + 0x6c);
    if (*(uint *)(param_1 + 0x6c) <= *(uint *)(param_1 + 0x68)) {
      uVar2 = *(uint *)(param_1 + 0x68);
    }
    uVar1 = 1;
    if (uVar2 != 0) {
      uVar1 = uVar2;
    }
    for (; uVar1 != 0; uVar1 = uVar1 >> 1) {
      iVar4 = iVar4 + 1;
    }
    *param_2 = iVar4;
  }
  uVar2 = uVar3 | 4;
  if ((*(uint *)(param_1 + 0x70) & 0x400) == 0) {
    uVar2 = uVar3;
  }
  if (((*(int *)(param_1 + 0x74) == 0x36314644) || (*(int *)(param_1 + 0x74) == 0x34324644)) ||
     (*(int *)(param_1 + 0x74) == 0x5a544e49)) {
    uVar2 = uVar2 | 8;
  }
  return uVar2;
}

