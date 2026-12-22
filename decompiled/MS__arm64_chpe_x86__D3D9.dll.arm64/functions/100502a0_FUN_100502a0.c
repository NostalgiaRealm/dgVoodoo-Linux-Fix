/*
 * FUN_100502a0 at 100502a0
 * undefined FUN_100502a0(void)
 * Address ranges: 100502a0-10050343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100502a0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  
  FUN_1004a3c0(param_1,0,0,0);
  if (param_2 == 0) {
    bVar3 = false;
    *(undefined4 *)(param_1 + 0xf72c) = 0;
    uVar5 = 0;
  }
  else {
    *(int *)(param_1 + 0xf72c) = param_2;
    bVar3 = *(int *)(param_2 + 0x40) == 0x104;
    uVar5 = (uint)bVar3;
  }
  iVar2 = *(int *)(param_1 + 0x6f0c);
  *(uint *)(param_1 + 0x6f0c) = uVar5;
  *(undefined1 *)(param_1 + 0xf668) = 1;
  *(undefined1 *)(param_1 + 0xf6a2) = 1;
  bVar4 = iVar2 == 0;
  bVar1 = !bVar4;
  if (bVar3) {
    bVar1 = bVar4;
  }
  *(byte *)(param_1 + 0xf671) = *(byte *)(param_1 + 0xf671) | bVar1;
  return;
}

