/*
 * FUN_1005ec80 at 1005ec80
 * undefined FUN_1005ec80(void)
 * Address ranges: 1005ec80-1005ed2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ec80(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  FUN_10054900(iVar2,0,0,0);
  if (iVar3 == 0) {
    bVar4 = false;
    *(undefined4 *)(iVar2 + 0xda50) = 0;
    uVar6 = 0;
  }
  else {
    *(int *)(iVar2 + 0xda50) = iVar3;
    bVar4 = *(int *)(iVar3 + 0x48) == 0x104;
    uVar6 = (uint)bVar4;
  }
  *(undefined1 *)(iVar2 + 0xd978) = 1;
  iVar3 = *(int *)(iVar2 + 0x529c);
  *(uint *)(iVar2 + 0x529c) = uVar6;
  bVar5 = iVar3 == 0;
  bVar1 = !bVar5;
  if (bVar4) {
    bVar1 = bVar5;
  }
  *(byte *)(iVar2 + 0xd981) = *(byte *)(iVar2 + 0xd981) | bVar1;
  return;
}

