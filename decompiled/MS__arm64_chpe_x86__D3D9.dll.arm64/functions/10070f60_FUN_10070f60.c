/*
 * FUN_10070f60 at 10070f60
 * undefined FUN_10070f60(void)
 * Address ranges: 10070f60-1007100f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070f60(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_10065560(iVar2,0,0,0);
  if (iVar3 == 0) {
    bVar4 = false;
    *(undefined4 *)(iVar2 + 0xf750) = 0;
    uVar6 = 0;
  }
  else {
    *(int *)(iVar2 + 0xf750) = iVar3;
    bVar4 = *(int *)(iVar3 + 0x48) == 0x104;
    uVar6 = (uint)bVar4;
  }
  iVar3 = *(int *)(iVar2 + 0x6f0c);
  *(uint *)(iVar2 + 0x6f0c) = uVar6;
  *(undefined1 *)(iVar2 + 0xf668) = 1;
  *(undefined1 *)(iVar2 + 0xf6a2) = 1;
  bVar5 = iVar3 == 0;
  bVar1 = !bVar5;
  if (bVar4) {
    bVar1 = bVar5;
  }
  *(byte *)(iVar2 + 0xf671) = *(byte *)(iVar2 + 0xf671) | bVar1;
  return;
}

