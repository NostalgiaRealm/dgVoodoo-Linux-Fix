/*
 * FUN_10042f2e at 10042f2e
 * undefined __stdcall FUN_10042f2e(int param_1, int param_2, int param_3)
 * Address ranges: 10042f2e-10042f7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042f2e(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      uVar2 = (uint)*(byte *)(param_1 + 0x9c + uVar4);
      bVar1 = (&DAT_10060490)[uVar2];
      iVar3 = *(int *)(param_2 + (uint)bVar1 * 8);
      if (uVar2 == 1) {
        iVar3 = iVar3 + (uint)*(byte *)(param_1 + 0x15) * 4;
      }
      *(int *)(param_3 + uVar4 * 8) = iVar3;
      *(undefined4 *)(param_3 + 4 + uVar4 * 8) = *(undefined4 *)(param_2 + 4 + (uint)bVar1 * 8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return;
}

