/*
 * FUN_1004d489 at 1004d489
 * undefined __fastcall FUN_1004d489(int param_1)
 * Address ranges: 1004d489-1004d505
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004d489(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined1 *)(param_1 + 0x81) = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x1c); uVar4 = uVar4 + 1) {
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 8 + uVar4 * 0x28);
    if (*(int *)(*piVar3 + 8) == 9) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1344);
      cVar2 = FUN_100c3520(*(void **)(param_1 + 0xc),
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x1340) + 0xc),
                           *(undefined4 *)(iVar1 + 0x938),*(undefined4 *)(iVar1 + 0x93c),piVar3 + 4)
      ;
      if (cVar2 != '\0') {
        FUN_100bcdbf(*(int *)(*(int *)(param_1 + 4) + 0x1344),piVar3[4],0,piVar3[6]);
      }
    }
  }
  return;
}

