/*
 * FUN_10065053 at 10065053
 * undefined __stdcall FUN_10065053(int * param_1, int param_2)
 * Address ranges: 10065053-100650c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065053(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (*(char *)(param_2 + 0x4d) != '\0') {
    FUN_100c5073(param_1);
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x60); uVar3 = uVar3 + 1) {
    FUN_100c5085(param_1);
  }
  if (1 < *(uint *)(param_2 + 0x528)) {
    if (*(char *)(param_2 + 0x52d) == '\0') {
      iVar1 = 6;
      puVar2 = (undefined4 *)(*(int *)(param_2 + 0x520) * 0x60 + 0x4d4 + param_2);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x520) * 6;
      puVar2 = (undefined4 *)(param_2 + 0x534);
    }
    FUN_100c50cd(param_1,puVar2,iVar1);
  }
  return;
}

