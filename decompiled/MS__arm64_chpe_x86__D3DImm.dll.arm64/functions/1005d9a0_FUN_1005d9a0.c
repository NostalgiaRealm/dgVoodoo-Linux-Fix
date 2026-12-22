/*
 * FUN_1005d9a0 at 1005d9a0
 * undefined FUN_1005d9a0(void)
 * Address ranges: 1005d9a0-1005da1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d9a0(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      piVar1 = (int *)(param_4 + uVar5 * 8);
      uVar4 = (uint)*(byte *)(uVar5 + param_2 + 0x9c);
      piVar2 = (int *)(param_3 + (uint)*(byte *)(uVar4 + 0x100a6710) * 8);
      iVar3 = *piVar2;
      if (uVar4 == 1) {
        iVar3 = iVar3 + (uint)*(byte *)(param_2 + 0x15) * 4;
      }
      *piVar1 = iVar3;
      uVar5 = uVar5 + 1;
      piVar1[1] = piVar2[1];
    } while (uVar5 < *(uint *)(param_2 + 8));
  }
  return;
}

