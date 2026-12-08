/*
 * FUN_100672a0 at 100672a0
 * undefined FUN_100672a0(void)
 * Address ranges: 100672a0-100672db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100672a0(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1 = (uint *)(param_1 + 0x130);
    uVar2 = *puVar1 + *(int *)(param_1 + 0x88) * param_2;
    *puVar1 = uVar2;
    if (*(uint *)(param_1 + 0x10) < uVar2) {
      *puVar1 = *(uint *)(param_1 + 0x10);
    }
  }
  return;
}

