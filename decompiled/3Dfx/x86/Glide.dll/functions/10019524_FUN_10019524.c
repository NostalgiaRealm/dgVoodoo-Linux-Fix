/*
 * FUN_10019524 at 10019524
 * uint __fastcall FUN_10019524(int param_1)
 * Address ranges: 10019524-1001959b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10019524(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_108 [65];
  
  uVar2 = 1;
  puVar4 = local_108;
  puVar3 = (undefined4 *)(param_1 + 0x33f4);
  while( true ) {
    for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(uint *)(param_1 + 0xcc) <= uVar2) break;
    puVar3 = (undefined4 *)(param_1 + 0x33f4 + uVar2 * 0x104);
    puVar4 = (undefined4 *)(param_1 + 0x32f0 + uVar2 * 0x104);
    uVar2 = uVar2 + 1;
  }
  puVar4 = local_108;
  puVar3 = (undefined4 *)(*(uint *)(param_1 + 0xcc) * 0x104 + 0x32f0 + param_1);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar2 = *(int *)(param_1 + 0x33d8) + 1;
  *(uint *)(param_1 + 0x33d8) = uVar2 % *(uint *)(param_1 + 0xcc);
  return uVar2 / *(uint *)(param_1 + 0xcc);
}

