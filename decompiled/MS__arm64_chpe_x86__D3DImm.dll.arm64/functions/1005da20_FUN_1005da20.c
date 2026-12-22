/*
 * FUN_1005da20 at 1005da20
 * undefined FUN_1005da20(void)
 * Address ranges: 1005da20-1005dac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005da20(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(uint *)(param_2 + 8) != 0) {
    do {
      bVar3 = *(byte *)(uVar5 + param_2 + 0x9c);
      piVar1 = (int *)(param_4 + uVar5 * 0xc);
      piVar2 = (int *)(param_3 + (uint)*(byte *)(bVar3 + 0x100a6710) * 8);
      iVar4 = *piVar2;
      if (bVar3 == 1) {
        iVar4 = iVar4 + (uint)*(byte *)(param_2 + 0x15) * 4;
      }
      *piVar1 = iVar4;
      iVar4 = param_2 + (uint)bVar3 * 8;
      uVar5 = uVar5 + 1;
      piVar1[1] = piVar2[1];
      *(undefined1 *)(piVar1 + 2) = *(undefined1 *)(iVar4 + 0x18);
      *(undefined1 *)((int)piVar1 + 9) = *(undefined1 *)(iVar4 + 0x15);
    } while (uVar5 < *(uint *)(param_2 + 8));
  }
  return;
}

