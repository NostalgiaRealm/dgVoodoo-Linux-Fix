/*
 * FUN_10043720 at 10043720
 * undefined FUN_10043720(void)
 * Address ranges: 10043720-100437bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043720(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  
  FUN_1003ec40(param_1,0,0,0);
  if (param_2 == 0) {
    bVar3 = false;
    *(undefined4 *)(param_1 + 0xda2c) = 0;
    uVar5 = 0;
  }
  else {
    *(int *)(param_1 + 0xda2c) = param_2;
    bVar3 = *(int *)(param_2 + 0x40) == 0x104;
    uVar5 = (uint)bVar3;
  }
  *(undefined1 *)(param_1 + 0xd978) = 1;
  iVar2 = *(int *)(param_1 + 0x529c);
  *(uint *)(param_1 + 0x529c) = uVar5;
  bVar4 = iVar2 == 0;
  bVar1 = !bVar4;
  if (bVar3) {
    bVar1 = bVar4;
  }
  *(byte *)(param_1 + 0xd981) = *(byte *)(param_1 + 0xd981) | bVar1;
  return;
}

