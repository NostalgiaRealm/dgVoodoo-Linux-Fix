/*
 * FUN_1000b4f8 at 1000b4f8
 * uint __fastcall FUN_1000b4f8(int param_1)
 * Address ranges: 1000b4f8-1000b56d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000b4f8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_128 [73];
  
  uVar2 = 1;
  puVar4 = local_128;
  puVar3 = (undefined4 *)(param_1 + 0x3a80);
  while( true ) {
    for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(uint *)(param_1 + 0xcc) <= uVar2) break;
    puVar3 = (undefined4 *)(param_1 + 0x3a80 + uVar2 * 0x120);
    puVar4 = (undefined4 *)(param_1 + 0x3960 + uVar2 * 0x120);
    uVar2 = uVar2 + 1;
  }
  puVar3 = local_128;
  puVar4 = (undefined4 *)((*(uint *)(param_1 + 0xcc) + 0x33) * 0x120 + param_1);
  for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar2 = *(int *)(param_1 + 0x3a60) + 1;
  *(uint *)(param_1 + 0x3a60) = uVar2 % *(uint *)(param_1 + 0xcc);
  return uVar2 / *(uint *)(param_1 + 0xcc);
}

