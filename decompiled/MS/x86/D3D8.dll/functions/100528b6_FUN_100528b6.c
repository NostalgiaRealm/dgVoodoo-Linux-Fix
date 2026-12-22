/*
 * FUN_100528b6 at 100528b6
 * undefined __stdcall FUN_100528b6(int * param_1, int param_2)
 * Address ranges: 100528b6-10052934
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100528b6(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100a29c0(param_1);
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x60); uVar3 = uVar3 + 1) {
    FUN_100a22ad(param_1,4);
  }
  if (1 < *(uint *)(param_2 + 0x498)) {
    if (*(char *)(param_2 + 0x49d) == '\0') {
      iVar1 = 6;
      puVar2 = (undefined4 *)(*(int *)(param_2 + 0x490) * 0x60 + 0x444 + param_2);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x490) * 6;
      puVar2 = (undefined4 *)(param_2 + 0x4a4);
    }
    FUN_100a29d2(param_1,puVar2,iVar1);
  }
  return;
}

