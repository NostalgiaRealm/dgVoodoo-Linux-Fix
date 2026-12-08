/*
 * FUN_100106d0 at 100106d0
 * undefined FUN_100106d0(void)
 * Address ranges: 100106d0-1001075f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100106d0(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3660);
  FUN_10019648(iVar2);
  FUN_1000ece0(iVar2,iVar2 + 4,param_2);
  puVar1 = (uint *)(*(int *)(iVar2 + 0x1b0) + 0x3620);
  *puVar1 = *(uint *)(iVar2 + 0xe4) | *puVar1 & 0xffffc001;
  *(undefined1 *)(*(int *)(iVar2 + 0x1b0) + 0x3650) = 1;
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

