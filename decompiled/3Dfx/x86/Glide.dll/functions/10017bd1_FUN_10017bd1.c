/*
 * FUN_10017bd1 at 10017bd1
 * uint __fastcall FUN_10017bd1(int param_1)
 * Address ranges: 10017bd1-10017c49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10017bd1(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_128 [73];
  
  uVar2 = 1;
  puVar4 = local_128;
  puVar3 = (undefined4 *)(param_1 + 0x3580);
  while( true ) {
    for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(uint *)(param_1 + 0xcc) <= uVar2) break;
    puVar3 = (undefined4 *)(param_1 + 0x3580 + uVar2 * 0x120);
    puVar4 = (undefined4 *)(param_1 + 0x3460 + uVar2 * 0x120);
    uVar2 = uVar2 + 1;
  }
  puVar3 = local_128;
  puVar4 = (undefined4 *)(*(uint *)(param_1 + 0xcc) * 0x120 + 0x3460 + param_1);
  for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar2 = *(int *)(param_1 + 0x3560) + 1;
  *(uint *)(param_1 + 0x3560) = uVar2 % *(uint *)(param_1 + 0xcc);
  return uVar2 / *(uint *)(param_1 + 0xcc);
}

