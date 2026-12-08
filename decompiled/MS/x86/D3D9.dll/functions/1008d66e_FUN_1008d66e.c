/*
 * FUN_1008d66e at 1008d66e
 * undefined __fastcall FUN_1008d66e(void * param_1)
 * Address ranges: 1008d66e-1008d6bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008d66e(void *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = 0;
  do {
    FUN_1008e4b4(param_1,uVar2,0);
    iVar4 = uVar2 * 0xc18;
    uVar2 = uVar2 + 1;
    puVar3 = (undefined4 *)((int)param_1 + 0x1c228);
    puVar5 = (undefined4 *)((int)param_1 + iVar4 + 0x100a8);
    for (iVar1 = 0x300; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  } while (uVar2 < 0x10);
  return;
}

