/*
 * FUN_1007f7cb at 1007f7cb
 * int __stdcall FUN_1007f7cb(int param_1)
 * Address ranges: 1007f7cb-1007f832
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007f7cb(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_c;
  
  iVar1 = *(int *)(param_1 + -0x4db4) * 0x230;
  if ((*(uint *)(&DAT_100bc920 + iVar1) & 0x80000) == 0) {
    local_c = 0;
  }
  else {
    local_c = 0x100000;
  }
  uVar2 = *(uint *)(&DAT_100bc920 + iVar1) & 0xfff00000;
  iVar3 = uVar2 + local_c;
  if (*(int *)(&DAT_100bc924 + iVar1) + (uint)CARRY4(uVar2,local_c) != 0) {
    iVar3 = -1;
  }
  return iVar3;
}

