/*
 * FUN_10042f7d at 10042f7d
 * undefined __stdcall FUN_10042f7d(int param_1, int param_2, int param_3)
 * Address ranges: 10042f7d-10043008
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042f7d(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  iVar1 = param_2;
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_1 + 0x9c + local_8);
      uVar2 = (uint)(byte)(&DAT_10060490)[uVar3];
      if (uVar3 == 1) {
        param_2 = *(int *)(iVar1 + uVar2 * 8) + (uint)*(byte *)(param_1 + 0x15) * 4;
      }
      else {
        param_2 = *(int *)(iVar1 + uVar2 * 8);
      }
      *(int *)(param_3 + iVar4) = param_2;
      *(undefined4 *)(param_3 + 4 + iVar4) = *(undefined4 *)(iVar1 + 4 + uVar2 * 8);
      *(undefined1 *)(param_3 + 8 + iVar4) = *(undefined1 *)(param_1 + 0x18 + uVar3 * 8);
      local_8 = local_8 + 1;
      *(undefined1 *)(param_3 + 9 + iVar4) = *(undefined1 *)(param_1 + 0x15 + uVar3 * 8);
      iVar4 = iVar4 + 0xc;
    } while (local_8 < *(uint *)(param_1 + 8));
  }
  return;
}

