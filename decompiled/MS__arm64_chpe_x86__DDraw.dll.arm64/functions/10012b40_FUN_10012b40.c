/*
 * FUN_10012b40 at 10012b40
 * undefined FUN_10012b40(void)
 * Address ranges: 10012b40-10012bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012b40(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x1c) < 0xe) {
    iVar2 = *(int *)(param_1 + 0xa8);
    iVar1 = iVar2 + *(uint *)(param_1 + 0x1c) * 4;
    *param_2 = *(undefined4 *)(iVar2 + *(char *)(iVar1 + 0x5c) * 4 + 0xd0fc);
    *param_3 = *(undefined4 *)(iVar2 + *(char *)(iVar1 + 0x5d) * 4 + 0xd0fc);
    *param_4 = *(undefined4 *)(iVar2 + *(char *)(iVar1 + 0x5e) * 4 + 0xd0fc);
    *param_5 = *(undefined4 *)(iVar2 + *(char *)(iVar1 + 0x5f) * 4 + 0xd0fc);
  }
  return;
}

