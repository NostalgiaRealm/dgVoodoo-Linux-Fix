/*
 * FUN_10068d30 at 10068d30
 * undefined FUN_10068d30(void)
 * Address ranges: 10068d30-10068dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068d30(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_1005e268(iVar1,0,0,0);
  if (iVar2 == 0) {
    uVar4 = 0;
    *(undefined4 *)(iVar1 + 0xf750) = 0;
  }
  else {
    *(int *)(iVar1 + 0xf750) = iVar2;
    uVar4 = (uint)(*(int *)(iVar2 + 0x48) == 0x104);
  }
  *(undefined1 *)(iVar1 + 0xf668) = 1;
  bVar3 = *(int *)(iVar1 + 0x6f0c) == 0;
  if (uVar4 == 0) {
    bVar3 = !bVar3;
  }
  *(byte *)(iVar1 + 0xf671) = *(byte *)(iVar1 + 0xf671) | bVar3;
  *(uint *)(iVar1 + 0x6f0c) = uVar4;
  *(undefined1 *)(iVar1 + 0xf6a2) = 1;
  return;
}

